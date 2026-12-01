/* sub_140fa3830 @ 0x140fa3830
 * 258 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa385e CreateThread (import)
 *   0x140fa3882 sub_140fa3770
 *   0x140fa3894 SetThreadPriority (import)
 *   0x140fa38b4 GetCurrentProcess (import)
 *   0x140fa38c7 GetProcessAffinityMask (import)
 *   0x140fa38de SetThreadAffinityMask (import)
 *   0x140fa38f0 ResumeThread (import)
 *   0x140fa3901 CloseHandle (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f172d0 "AK::EventManager"
 * globals:
 *   0x142518348 g_142518348 read|write 8
 *   0x142518548 g_142518548 read 4
 *   0x14251854c g_14251854c read 4
 *   0x142518550 g_142518550 read 4
 * interface:
 *   signature: i32@rax sub_140fa3830(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa3830_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fa3830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3830_0) == 9, "");

// 0x140fa3830 sub_140fa3830 (258 bytes)
// likely: the result (heuristic)
int32_t sub_140fa3830(struct s_140fa3830_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    a1->f0x8_8 = 0;
    v1 = CreateThread(0, *(uint32_u *)&g_142518550, sub_140fa37b0, a1, 4, &shadow_0) /* likely */;
    *(uint64_u *)&g_142518348 = v1;
    if (v1 == 0) {
        *(uint64_u *)&g_142518348 = 0;
        return 2;
    }
    sub_140fa3770(__noarg, shadow_0, "AK::EventManager");
    if ((uint32_t)SetThreadPriority(*(uint64_u *)&g_142518348, *(uint32_u *)&g_142518548) /* likely */ != 0 || *(uint32_u *)&g_142518548 == 0x10000) {
        v2 = *(uint32_u *)&g_14251854c;
        if (v2 != 0) {
            v3 = GetCurrentProcess() /* likely */;
            if ((uint32_t)GetProcessAffinityMask(v3, &shadow_1, shadow_2) /* likely */ == 0) {
                v4 = v2;
            } else {
                v4 = v2 & shadow_1;
            }
            if (SetThreadAffinityMask(*(uint64_u *)&g_142518348, v4) /* likely */ == 0) {
                CloseHandle(*(uint64_u *)&g_142518348) /* likely */;
                *(uint64_u *)&g_142518348 = 0;
                return 2;
            }
        }
        if ((uint32_t)ResumeThread(*(uint64_u *)&g_142518348) /* likely */ != 0) {
            return (int32_t)-(int32_t)(*(uint64_u *)&g_142518348 != 0) + 2;
        }
        CloseHandle(*(uint64_u *)&g_142518348) /* likely */;
    } else {
        CloseHandle(*(uint64_u *)&g_142518348) /* likely */;
    }
    *(uint64_u *)&g_142518348 = 0;
    return 2;
}
