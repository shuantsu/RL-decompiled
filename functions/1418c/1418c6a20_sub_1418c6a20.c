/* sub_1418c6a20 @ 0x1418c6a20
 * 213 bytes, 1 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c6a38 sub_141747170
 *   0x1418c6a50 (indirect)
 *   0x1418c6a56 sub_141747170
 *   0x1418c6a6d (indirect)
 *   0x1418c6a74 sub_141747170
 *   0x1418c6a8b (indirect)
 *   0x1418c6a92 sub_141747170
 *   0x1418c6aa9 (indirect)
 *   0x1418c6ac0 memset (import)
 *   0x1418c6ad5 memset (import)
 *   0x1418c6ae7 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418c6a20(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418c6a20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1418c6a20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c6a20_0) == 44, "");

// 0x1418c6a20 sub_1418c6a20 (213 bytes)
// likely: the result (heuristic)
struct s_1418c6a20_0 *sub_1418c6a20(struct s_1418c6a20_0 *a1)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5, v6, v7;

    a1->f0xc_32 = 2;
    a1->f0x8_32 = 0;
    a1->f0x28_32 = 0;
    v1 = (void *)sub_141747170();
    a1->f0x0_64 = VCALL(v1, 0)(v1, (uint64_t)a1->f0xc_32 << 3, 66) /* likely */;
    v2 = (void *)sub_141747170();
    a1->f0x10_64 = VCALL(v2, 0)(v2, (uint64_t)a1->f0xc_32 << 1, 67) /* likely */;
    v3 = (void *)sub_141747170();
    a1->f0x18_64 = VCALL(v3, 0)(v3, (uint64_t)a1->f0xc_32 << 1, 68) /* likely */;
    v4 = (void *)sub_141747170();
    v5 = VCALL(v4, 0)(v4, (uint64_t)a1->f0xc_32 << 1, 69) /* likely */;
    v6 = a1->f0x10_64;
    v7 = (uint64_t)a1->f0xc_32 << 1;
    a1->f0x20_64 = v5;
    memset(v6, 255, v7) /* likely */;
    memset(a1->f0x18_64, 255, (uint64_t)a1->f0xc_32 << 1) /* likely */;
    memset(a1->f0x20_64, 0, (uint64_t)a1->f0xc_32 << 1) /* likely */;
    return a1;
}
