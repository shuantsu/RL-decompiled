/* sub_141688a10 @ 0x141688a10
 * 137 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141688a44 (indirect)
 *   0x141688a49 sub_141688840
 *   0x141688a6f (indirect)
 *   0x141688a74 sub_14168b060
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141688a10(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141688a10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141688a10_0) == 40, "");

// 0x141688a10 sub_141688a10 (137 bytes)
// likely: the result (heuristic)
uint64_t sub_141688a10(struct s_141688a10_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x24_32 - 200 >= 2) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 21;
        v1 = (void *)a1->f0x0_64;
        *(uint32_u *)(v1 + 44) = a1->f0x24_32;
        VCALL(a1, 0)(a1, a2, v1) /* likely */;
    }
    v2 = sub_141688840(a1);
    if ((uint32_t)v2 == 1) {
        v2 = 1;
    } else if ((uint32_t)v2 == 2) {
        if ((uint8_t)a2 != 0) {
            *(uint32_u *)(a1->f0x0_64 + 40) = 53;
            VCALL(a1, 0)(a1, (uint32_t)v2 - 1) /* likely */;
        }
        sub_14168b060(a1);
        return 2;
    }
    return v2;
}
