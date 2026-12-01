/* sub_141773420 @ 0x141773420
 * 53 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177342c EnterCriticalSection (import)
 *   0x141773441 GetCurrentThreadId (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141773420(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141773420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141773420_32) == 48, "");

// 0x141773420 sub_141773420 (53 bytes)
// likely: the result (heuristic)
int8_t sub_141773420(void *a1)
{
    struct s_141773420_32 *v1;
    uint32_t v2;
    uint64_t v3;

    EnterCriticalSection(*(uint64_u *)a1) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = v1->f0x28_32;
    v1->f0x28_32 = v2 == 0 ? 1 : v2;
    v3 = GetCurrentThreadId(1, v1) /* likely */;
    *(uint32_u *)(*(uint64_u *)a1 + 44) = v3;
    return 1;
}
