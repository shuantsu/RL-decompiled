/* sub_14135e5b0 @ 0x14135e5b0
 * 262 bytes, 18 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135e5cc GetCurrentThread (import)
 *   0x14135e5d7 SetThreadAffinityMask (import)
 *   0x14135e625 GetCurrentThread (import)
 *   0x14135e630 SetThreadPriority (import)
 *   0x14135e636 GetCurrentThreadId (import)
 *   0x14135e655 SuspendThread (import)
 *   0x14135e685 (indirect)
 *   0x14135e690 sub_14135e1c0
 *   0x14135e69f sub_14135eab0
 * structure: 6 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f2b8 g_14251f2b8 read 8
 * interface:
 *   signature: i32@rax sub_14135e5b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_14135e5b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e5b0_0) == 92, "");

struct s_14135eab0_0; /* likely: accessed elsewhere (types.h) */

// 0x14135e5b0 sub_14135e5b0 (262 bytes)
// likely: the result (heuristic)
int32_t sub_14135e5b0(struct s_14135e5b0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v7;
    uint64_t v2, v5, v8;

    v1 = a1->f0x40_32;
    if (v1 != -1) {
        v2 = GetCurrentThread() /* likely */;
        SetThreadAffinityMask(v2, v1) /* likely */;
    }
    v3 = a1->f0x44_32;
    if (v3 > 6) {
        v4 = 0;
    } else {
        switch ((int64_t)(int32_t)v3) {
        case 0:
            v4 = 15;
            break;
        case 1:
            v4 = 2;
            break;
        case 2:
            v4 = 1;
            break;
        case 3:
            v4 = 0;
            break;
        case 4:
            v4 = 0xffffffff;
            break;
        case 5:
            v4 = 0xfffffffe;
            break;
        case 6:
            v4 = 0xfffffff1;
            break;
        default:
            __unreachable();
        }
    }
    v5 = GetCurrentThread() /* likely */;
    SetThreadPriority(v5, v4) /* likely */;
    a1->f0x50_64 = (uint32_t)GetCurrentThreadId() /* likely */;
    if (((uint8_t)a1->f0x30_32 & 8) != 0) {
        if (((uint8_t)a1->f0x30_32 & 1) != 0) {
            if ((uint32_t)SuspendThread(a1->f0x48_64) /* likely */ != -1) {
                a1->f0x34_32 = a1->f0x34_32 + 1;
            }
        }
        do {
            v6 = a1->f0x30_32;
            v7 = a1->f0x30_32;
            a1->f0x30_32 = v6 == v7 ? v6 & 0xfffffff7 : v7;
        } while (v6 != v7);
    }
    v8 = VCALL(a1, 3)(a1) /* likely */;
    a1->f0x58_32 = v8;
    sub_14135e1c0(a1);
    sub_14135eab0(*(uint64_u *)&g_14251f2b8, a1);
    return v8;
}
