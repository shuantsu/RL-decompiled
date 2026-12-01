/* sub_141020fe0 @ 0x141020fe0
 * 107 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102100a sub_141021270
 *   0x141021024 void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   sub_141021640
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141020fe0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14101f4c0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141020fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141020fe0_0) == 48, "");

// 0x141020fe0 sub_141020fe0 (107 bytes)
// likely: the result (heuristic)
uint64_t sub_141020fe0(struct s_141020fe0_0 *a1)
{
    int32_t v1, v3;
    uint32_t v2;

    v1 = a1->f0x28_32 - 1;
    if (v1 >= 0) {
        v2 = v1;
        do {
            sub_141021270(((uint64_t)v2 << 5) + a1->f0x20_64);
            v3 = v2 - 1;
            v2 = v3;
        } while ((int32_t)v2 > -1);
    }
    if (a1->f0x20_64 != 0) {
        a1->f0x28_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x20_64 = 0;
        a1->f0x2c_32 = 0;
    }
    a1->f0x1c_8 = 0;
    return sub_141021640(a1);
}
