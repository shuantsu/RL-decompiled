/* sub_141761cf0 @ 0x141761cf0
 * 127 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141761d27 sub_141761cf0
 *   0x141761d3f sub_1417628e0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141761cf0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141761030_1 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_141761cf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141761cf0_33 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[4];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761cf0_0) == 46, "");

struct s_141761cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761cf0_32) == 16, "");

struct s_141761cf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761cf0_33) == 12, "");

// 0x141761cf0 sub_141761cf0 (127 bytes)
// likely: the result (heuristic)
struct s_141761cf0_0 *sub_141761cf0(struct s_141761cf0_0 *a1)
{
    uint8_t v1;
    void *v2;
    struct s_141761cf0_32 *v3;
    struct s_141761cf0_33 *v4;

    if (a1->f0x2c_8 == 0) {
        return a1;
    }
    do {
        a1->f0x2d_8 = a1->f0x2d_8 << 1;
        a1->f0x2c_8 = a1->f0x2c_8 + 1;
        v1 = a1->f0x2d_8;
        if (a1->f0x2c_8 != 8) continue;
        a1->f0x2c_8 = 0;
        v2 = (void *)sub_141761cf0(a1) /* likely */;
        v3 = *(ptr_u *)v2;
        if (v3->f0x8_32 + 1 > v3->f0xc_32) {
            sub_1417628e0(v2, v3, 0);
        }
        v4 = (struct s_141761cf0_33 *)a1->f0x0_64;
        a1->f0x20_64 = v4->f0x8_32 + v4->f0x0_64;
        v4->f0x8_32 = v4->f0x8_32 + 1;
        *(uint8_t *)a1->f0x20_64 = v1;
    } while (a1->f0x2c_8 != 0);
    return a1;
}
