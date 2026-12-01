/* sub_1410ab6f0 @ 0x1410ab6f0
 * 386 bytes, 17 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ab713 CreateEventW (import)
 *   0x1410ab72a CreateEventW (import)
 *   0x1410ab741 CreateEventW (import)
 *   0x1410ab758 CreateEventW (import)
 *   0x1410ab794 CreateThread (import)
 *   0x1410ab7b1 sub_140fa3770
 *   0x1410ab7bc SetThreadPriority (import)
 *   0x1410ab7d5 GetCurrentProcess (import)
 *   0x1410ab7e8 GetProcessAffinityMask (import)
 *   0x1410ab7fc SetThreadAffinityMask (import)
 *   0x1410ab80b ResumeThread (import)
 *   0x1410ab819 CloseHandle (import)
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f24358 "AK::IOThread"
 * interface:
 *   signature: i32@rax sub_1410ab6f0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ab6f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ab6f0_1) == 12, "");

struct class_141f23bc0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_32 */

// 0x1410ab6f0 sub_1410ab6f0 (386 bytes)
// likely: the result (heuristic)
int32_t sub_1410ab6f0(struct class_141f23bc0 *a1, struct s_1410ab6f0_1 *a2, uint8_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    a1->f0x50_64 = CreateEventW(0, 1, 0, 0) /* likely */;
    a1->f0x58_64 = CreateEventW(0, 1, 0, 0) /* likely */;
    a1->f0x40_64 = CreateEventW(0, 1, 0, 0) /* likely */;
    a1->f0x48_64 = CreateEventW(0, 1, 1, 0) /* likely */;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    if (a3 == 0) {
        return 1;
    }
    v1 = CreateThread(0, a2->f0x8_32, sub_1410ab5b0, a1, 4, &shadow_2) /* likely */;
    a1->f0x10_64 = v1;
    if (v1 != 0) {
        sub_140fa3770(__noarg, shadow_2, "AK::IOThread");
        if ((uint32_t)SetThreadPriority(a1->f0x10_64, a2->f0x0_32) /* likely */ != 0 || a2->f0x0_32 == 0x10000) {
            v2 = a2->f0x4_32;
            if (v2 != 0) {
                v3 = GetCurrentProcess() /* likely */;
                if ((uint32_t)GetProcessAffinityMask(v3, &shadow_0, shadow_3) /* likely */ == 0) {
                    v4 = v2;
                } else {
                    v4 = v2 & shadow_0;
                }
                if (SetThreadAffinityMask(a1->f0x10_64, v4) /* likely */ == 0) goto L_b9;
            }
            if ((uint32_t)ResumeThread(a1->f0x10_64) /* likely */ != 0) {
                if (a1->f0x10_64 == 0 || a1->f0x40_64 == 0 || a1->f0x50_64 == 0) {
                    return 2;
                }
                return (int32_t)-(int32_t)(a1->f0x58_64 != 0) + 2;
            }
        }
    L_b9:
        CloseHandle(a1->f0x10_64) /* likely */;
    }
    a1->f0x10_64 = 0;
    if (a1->f0x10_64 == 0 || a1->f0x40_64 == 0 || a1->f0x50_64 == 0) {
        return 2;
    }
    return (int32_t)-(int32_t)(a1->f0x58_64 != 0) + 2;
}
