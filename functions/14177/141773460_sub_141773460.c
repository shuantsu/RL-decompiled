/* sub_141773460 @ 0x141773460
 * 103 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177347e GetCurrentThreadId (import)
 *   0x14177349c EnterCriticalSection (import)
 *   0x1417734ac GetCurrentThreadId (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141773460(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141773460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141773460_32) == 48, "");

// 0x141773460 sub_141773460 (103 bytes)
// likely: the result (heuristic)
int8_t sub_141773460(void *a1)
{
    struct s_141773460_32 *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3, v6;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x28_32;
    v1->f0x28_32 = v2 == 0 ? 1 : v2;
    if (-v2 != 0) {
        v3 = GetCurrentThreadId(a1, v1) /* likely */;
        v1 = *(ptr_u *)a1;
        if (v1->f0x2c_32 != (uint32_t)v3) {
            return 0;
        }
    }
    EnterCriticalSection(*(uint64_u *)a1, v1) /* likely */;
    v4 = *(ptr_u *)a1;
    v5 = v4->f0x28_32;
    v4->f0x28_32 = v5 == 0 ? 1 : v5;
    v6 = GetCurrentThreadId(v4) /* likely */;
    *(uint32_u *)(*(uint64_u *)a1 + 44) = v6;
    return 1;
}
