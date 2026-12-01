/* sub_141362490 @ 0x141362490
 * 147 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413624bd (indirect)
 *   0x1413624fd (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141362490(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ced3d0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141362490_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141362490_0) == 64, "");

// 0x141362490 sub_141362490 (147 bytes)
// likely: the result (heuristic)
uint64_t sub_141362490(struct s_141362490_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v5;
    void *v3, *v4, *v7;
    uint32_t v6;

    v1 = a1->f0x8_8;
    if ((v1 & 2) != 0) {
        v2 = a1->f0x10_64;
        a1->f0x8_8 = v1 & 0xfd;
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, v2) /* likely */;
    }
    a1->f0x8_8 = a1->f0x8_8 & 0xfb;
    a1->f0x10_64 = (uint64_t)&a1->f0x20_64;
    a1->f0x0_64 = 0;
    a1->f0x9_8 = 0;
    a1->f0xa_16 = 1;
    v4 = (void *)a1->f0x18_64;
    if (v4 == NULL) {
        v5 = 1;
    } else {
        v6 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v6 - 1;
        if (v6 != 1) {
            v5 = v6;
        } else {
            v7 = *(ptr_u *)&g_14251f348;
            v5 = VCALL(v7, 12)(v7, v4) /* likely */;
        }
    }
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    return v5;
}
