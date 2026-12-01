/* sub_14161a530 @ 0x14161a530
 * 256 bytes, 18 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161a556 (indirect)
 *   0x14161a5b9 (indirect)
 *   0x14161a5d3 sub_141650390
 *   0x14161a613 (indirect)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14161a530(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141617030_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14161a530_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14161a530_33 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14161a530_34 * */
    uint64_t f0x18_64; /* struct s_14161a530_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161a530_0) == 32, "");

struct s_14161a530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161a530_32) == 32, "");

struct s_14161a530_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161a530_33) == 32, "");

struct s_14161a530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14161a530_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161a530_34) == 40, "");

// 0x14161a530 sub_14161a530 (256 bytes)
// likely: that there is no result (heuristic)
void sub_14161a530(struct s_14161a530_0 *a1)
{
    struct s_14161a530_32 *v1;
    void *v2, *v5, *v7, *v10;
    struct s_14161a530_33 *v3;
    uint32_t v4, v6;
    struct s_14161a530_34 *v8, *v9;

    while (a1->f0x18_64 != 0) {
        v1 = (struct s_14161a530_32 *)a1->f0x18_64;
        a1->f0x18_64 = v1->f0x18_64;
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    if (a1->f0x10_64 == 0) {
        return;
    }
    do {
        while (a1->f0x0_64 >= a1->f0x10_64 + 40) {
            v3 = (struct s_14161a530_33 *)a1->f0x0_64;
            v4 = v3->f0x0_32;
            if ((uint8_t)(v4 & 0x1f) < 10) goto continue_b12;
            if (((uint8_t)(v4 >> 9) & 1) == 0) {
                sub_141650390(v3);
            } else {
                v5 = (void *)v3->f0x8_64;
                v6 = *(uint32_u *)v5;
                *(uint32_u *)v5 = v6 - 1;
                if (v6 == 1) {
                    v7 = *(ptr_u *)&g_14251f348;
                    VCALL(v7, 12)(v7, v5) /* likely */;
                }
                v3->f0x0_32 = v3->f0x0_32 & 0xfffffde0;
                v3->f0x8_64 = 0;
                v3->f0x10_64 = 0;
                v3->f0x18_64 = 0;
            }
        continue_b12:
            a1->f0x0_64 = a1->f0x0_64 - 32;
        }
        v8 = (struct s_14161a530_34 *)a1->f0x10_64;
        v9 = (struct s_14161a530_34 *)v8->f0x20_64;
        a1->f0x10_64 = (uint64_t)v9;
        if (v9 != NULL) {
            a1->f0x0_64 = v9->f0x10_64;
            a1->f0x8_64 = v9->f0x8_64;
        }
        v10 = *(ptr_u *)&g_14251f348;
        VCALL(v10, 12)(v10, v8) /* likely */;
    } while (a1->f0x10_64 != 0);
    return;
}
