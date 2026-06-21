def fifo_page_replacement():
    print("=== FIFO Page Replacement Simulator ===\n")
    
    # 1. Get User Input
    try:
        num_frames = int(input("Enter the number of memory frames: "))
        if num_frames <= 0:
            print("Number of frames must be greater than 0.")
            return
            
        ref_string_input = input("Enter the reference string (space or comma separated): ")
        # Normalize input to split by commas or spaces
        ref_string = [int(x) for x in ref_string_input.replace(',', ' ').split()]
    except ValueError:
        print("Invalid input! Please enter integers only.")
        return

    # 2. Initialize simulation variables
    frames = []
    page_faults = 0
    
    print("\nSimulation Steps:")
    print(f"{'Incoming':<10} | {'Current Frames':<20} | {'Status'}")
    print("-" * 50)
    
    # 3. Run FIFO Simulation
    for page in ref_string:
        status = ""
        
        # Check if page is already in memory (Page Hit)
        if page in frames:
            status = "Hit"
        else:
            # Page Fault occurs
            status = "Fault"
            page_faults += 1
            
            # If memory is full, remove the oldest page (index 0)
            if len(frames) == num_frames:
                frames.pop(0)
                
            # Bring the new page into memory
            frames.append(page)
            
        # Display current state
        frames_display = str(frames)
        print(f"{page:<10} | {frames_display:<20} | {status}")
        
    # 4. Display Results
    print("-" * 50)
    print(f"Total Page Requests: {len(ref_string)}")
    print(f"Total Page Faults:   {page_faults}")
    print(f"Total Page Hits:     {len(ref_string) - page_faults}")

if __name__ == "__main__":
    fifo_page_replacement()