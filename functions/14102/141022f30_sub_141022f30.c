/* sub_141022f30 @ 0x141022f30
 * 122 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141022f65 void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: v128@xmm0 sub_141022f30(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe9ee0_1 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141022f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141022f30_0) == 28, "");

// 0x141022f30 sub_141022f30 (122 bytes)
// likely: the result (heuristic)
uint128_t sub_141022f30(struct s_141022f30_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint128_t v1;

    if ((a1->f0xc_32 & 0x400) != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x10_64 = 0;
    }
    v1 = *(uint128_u *)a4;
    *(uint128_u *)a1 = v1;
    a1->f0xc_32 = a1->f0xc_32 | 0x80;
    a1->f0x10_64 = 0;
    a1->f0x10_64 = a3;
    a1->f0x18_32 = a2;
    return v1;
}
