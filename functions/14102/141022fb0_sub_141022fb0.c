/* sub_141022fb0 @ 0x141022fb0
 * 101 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141022fdb void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: v128@xmm0 sub_141022fb0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141022fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141022fb0_0) == 28, "");

// 0x141022fb0 sub_141022fb0 (101 bytes)
// likely: the result (heuristic)
uint128_t sub_141022fb0(struct s_141022fb0_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1;

    if ((a1->f0xc_32 & 0x400) != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x10_64 = 0;
    }
    v1 = *(uint128_u *)a3;
    *(uint128_u *)a1 = v1;
    a1->f0xc_32 = a1->f0xc_32 | 0x80;
    a1->f0x18_32 = a2;
    a1->f0x10_64 = 0;
    return v1;
}
