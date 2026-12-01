/* sub_1416c2ba0 @ 0x1416c2ba0
 * 345 bytes, 20 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c2bf2 (indirect)
 *   0x1416c2bfc sub_1416c3950
 *   0x1416c2c04 (indirect)
 *   0x1416c2c34 (indirect)
 *   0x1416c2c43 sub_1416c3950
 *   0x1416c2c52 sub_1416c3950
 *   0x1416c2c5e sub_1416c7dd0
 *   0x1416c2c6a sub_1416c7dd0
 *   0x1416c2c9d sub_1416c63b0
 *   0x1416c2ca9 (indirect)
 *   0x1416c2cb3 (indirect)
 *   0x1416c2cba (indirect)
 *   0x1416c2cc1 (indirect)
 *   0x1416c2ccb (indirect)
 *   0x1416c2cd5 (indirect)
 *   0x1416c2ceb (indirect)
 *   0x1416c2cf0 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416c2ba0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c2620_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1416c2ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[376];
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[8];
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[72];
    uint64_t f0x240_64; /* struct s_1416c2ba0_33 * */
    uint64_t f0x248_64; /* struct s_1416c2ba0_33 * */
    uint8_t _pad_0x250[88];
    uint64_t f0x2a8_64; /* struct s_1416c63b0_0 * */
    uint8_t _pad_0x2b0[8];
    uint64_t f0x2b8_64; /* struct s_1416c2ba0_32 * */
    uint64_t f0x2c0_64; /* struct s_1416c2ba0_32 * */
    uint64_t f0x2c8_64; /* struct s_1416c3950_0 * */
    uint64_t f0x2d0_64; /* struct s_1416c3950_0 * */
    uint8_t _pad_0x2d8[16];
    uint64_t f0x2e8_64;
    uint64_t f0x2f0_64;
    uint8_t _pad_0x2f8[112];
    uint64_t f0x368_64;
    uint8_t _pad_0x370[8];
    uint64_t f0x378_64;
    uint8_t _pad_0x380[8];
    uint8_t f0x388_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c2ba0_0) == 905, "");

struct s_1416c2ba0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416c2ba0_32 * */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1416c3950_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c2ba0_32) == 88, "");

struct s_1416c3950_0; /* likely: accessed elsewhere (types.h) */

struct s_1416c2ba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416c2ba0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c2ba0_33) == 24, "");

struct s_1416c63b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416c2ba0 sub_1416c2ba0 (345 bytes)
// likely: that there is no result (heuristic)
void sub_1416c2ba0(struct s_1416c2ba0_0 *a1)
{
    struct s_1416c2ba0_32 *v1, *v2;
    struct s_1416c2ba0_33 *v3, *v4;
    struct s_1416c63b0_0 *v5;
    uint64_t v6;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1416c2ba0_32 *)a1->f0x2b8_64;
    for (;;) {
        if (v1 != NULL) {
            v2 = v1;
            goto continue_b5;
        }
        v2 = (struct s_1416c2ba0_32 *)a1->f0x2c0_64;
        if (v2 == NULL) {
            v3 = (struct s_1416c2ba0_33 *)a1->f0x240_64;
            for (;;) {
                if (v3 != NULL) {
                    v4 = v3;
                    goto continue_b10;
                }
                v4 = (struct s_1416c2ba0_33 *)a1->f0x248_64;
                if (v4 == NULL) {
                    sub_1416c3950(a1->f0x2d0_64, a1);
                    sub_1416c3950(a1->f0x2c8_64, a1);
                    sub_1416c7dd0((void *)a1 + 776);
                    sub_1416c7dd0((void *)a1 + 824);
                    if (a1->f0x388_8 == 0) {
                        v5 = (struct s_1416c63b0_0 *)a1->f0x2a8_64;
                        if (v5 != NULL) {
                            sub_1416c63b0(v5, a1->f0x378_64 == 0, (void *)a1 + 24);
                        }
                    }
                    ((fn_t)a1->f0x28_64)(a1->f0x2e8_64) /* likely */;
                    ((fn_t)a1->f0x28_64)(a1->f0x368_64) /* likely */;
                    ((fn_t)a1->f0x28_64)(a1->f0x10_64) /* likely */;
                    ((fn_t)a1->f0x28_64)(a1->f0x58_64) /* likely */;
                    ((fn_t)a1->f0x28_64)(a1->f0x2f0_64) /* likely */;
                    ((fn_t)a1->f0x28_64)(a1->f0x1d8_64) /* likely */;
                    v6 = a1->f0x1f0_64;
                    if (v6 != 0) {
                        ((fn_t)v6)(a1->f0x1e0_64) /* likely */;
                    }
                    ((fn_t)a1->f0x28_64)(a1) /* likely */;
                    return;
                }
                a1->f0x248_64 = 0;
            continue_b10:
                v3 = (struct s_1416c2ba0_33 *)v4->f0x10_64;
                ((fn_t)a1->f0x28_64)(v4) /* likely */;
            }
        }
        a1->f0x2c0_64 = 0;
    continue_b5:
        v1 = (struct s_1416c2ba0_32 *)v2->f0x0_64;
        ((fn_t)a1->f0x28_64)(v2->f0x40_64) /* likely */;
        sub_1416c3950(v2->f0x50_64, a1);
        ((fn_t)a1->f0x28_64)(v2) /* likely */;
    }
}
