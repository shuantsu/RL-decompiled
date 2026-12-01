/* generate_key @ 0x141292c40
 * name: generate_key (string, likely)
 * source (likely, from 3 reporter calls): crypto\dh\dh_key.c:267-363
 * name from strings (likely, unique): "generate_key" in crypto\dh\dh_key.c:267-363
 * 862 bytes, 44 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141292c51 __chkstk
 *   0x141292c6c sub_141214820
 *   0x141292c78 sub_1411f1920
 *   0x141292c90 sub_1411f1a40
 *   0x141292c9f sub_1411f1b40
 *   0x141292caf sub_141214820
 *   0x141292cbb sub_1411f1920
 *   0x141292cd3 sub_1411f1a40
 *   0x141292ce2 sub_1411f1b40
 *   0x141292d02 sub_14126f2d0
 *   0x141292d22 sub_1412149f0
 *   0x141292d3f sub_1412147b0
 *   0x141292d5b sub_141252c30
 *   0x141292d68 sub_141214820
 *   0x141292d6f sub_14121dc50
 *   0x141292d88 sub_141214820
 *   0x141292db1 sub_141214820
 *   0x141292dc6 sub_141214820
 *   0x141292de3 sub_141279ed0
 *   0x141292df9 sub_141214450
 *   0x141292e0b sub_1412143c0
 *   0x141292e19 sub_141213eb0
 *   0x141292e31 sub_1412ef7a0
 *   0x141292e42 sub_141214820
 *   0x141292e5c sub_1412efa10
 *   0x141292e6c sub_1412147b0
 *   0x141292e9d sub_141267c70
 *   0x141292eb8 sub_141214c70
 *   0x141292ee9 (indirect)
 *   0x141292f04 sub_141213f20
 *   0x141292f25 sub_1411f1920
 *   0x141292f3d sub_1411f1a40
 *   0x141292f4e sub_1411f1b40
 *   0x141292f67 sub_141214310
 *   0x141292f75 sub_141214310
 *   0x141292f7d sub_14126f020
 * structure: 26 ifs, 0 switches, 0 loops, 13 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa9eb8 "crypto\\dh\\dh_key.c"
 *   0x141fa9ed0 "generate_key"
 * interface:
 *   signature: i32@rax generate_key(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141292c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412143c0_0 * */
    uint64_t f0x10_64; /* struct s_141214820_0 * */
    uint64_t f0x18_64; /* struct s_141214450_0 * */
    uint8_t _pad_0x20[64];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* struct s_141214310_0 * */
    uint64_t f0x70_64; /* struct s_141213eb0_0 * */
    uint8_t f0x78_8;
    uint8_t _pad_0x79[47];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64; /* struct s_1411eccb0_0 * */
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141292c40_0) == 200, "");

struct s_1412143c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_141214450_0; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141292c40 generate_key (862 bytes)
// likely: the result (heuristic)
int32_t generate_key(struct s_141292c40_0 *a1)
{
    struct s_14126efa0_0 *v1;
    struct s_141214310_0 *v2, *v18;
    struct s_141213eb0_0 *v3;
    uint32_t v4, v6, v16, v17, v19, v20;
    int32_t v5, v13;
    uint64_t v7, v9, v10, v11, v15;
    int64_t v8;
    struct s_141214820_0 *v12;
    struct s_141213f20_0 *v14;

    __chkstk();
    if ((int32_t)sub_141214820(a1->f0x8_64) < 10001) {
        if ((int32_t)sub_141214820(a1->f0x8_64) > 511) {
            v1 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0xa8_64);
            if (v1 == NULL) {
                v2 = NULL;
                v3 = NULL;
            } else {
                v3 = (struct s_141213eb0_0 *)a1->f0x70_64;
                if (v3 != NULL) {
                    v4 = 0;
                } else {
                    v3 = (struct s_141213eb0_0 *)sub_1412149f0();
                    if (v3 == NULL) {
                        v2 = NULL;
                        goto L_b35;
                    }
                    v4 = 1;
                }
                v2 = (struct s_141214310_0 *)a1->f0x68_64;
                if (v2 == NULL) {
                    v2 = (struct s_141214310_0 *)sub_1412147b0();
                    if (v2 == NULL) goto L_b35;
                }
                if (v4 != 0) {
                    if ((uint32_t)sub_141252c30(a1) == 0) {
                        if (a1->f0x10_64 == 0) {
                            v5 = a1->f0x60_32;
                            if (v5 == 0) {
                                v6 = (uint32_t)(sub_141214820(a1->f0x8_64) - 1);
                            } else {
                                if (v5 >= (int32_t)sub_141214820(a1->f0x8_64)) goto L_b35;
                                if (v5 != 0) {
                                    v6 = v5;
                                } else {
                                    v6 = (uint32_t)(sub_141214820(a1->f0x8_64) - 1);
                                }
                            }
                            if ((uint32_t)sub_141279ed0(v3, v6, 0, 0, 0, v1) == 0) goto L_b35;
                            if ((uint32_t)sub_141214450(a1->f0x18_64, 2) == 0) goto L_b28;
                            if ((uint32_t)sub_1412143c0(a1->f0x8_64, 2) != 0) goto L_b28;
                            v7 = sub_141213eb0(v3, 0);
                            goto L_b27;
                        }
                        if ((uint32_t)sub_1412ef7a0(a1->f0xa8_64, (void *)a1 + 8, 1, 0) == 0) goto L_b35;
                        v8 = (uint32_t)sub_141214820(a1->f0x10_64);
                        v9 = 80;
                    } else {
                        v10 = sub_141214820(a1->f0x8_64);
                        v11 = sub_14121dc50((uint32_t)v10);
                        v12 = (struct s_141214820_0 *)a1->f0x10_64;
                        if (v12 == NULL) goto L_b35;
                        v13 = a1->f0x60_32;
                        if (v13 > (int32_t)sub_141214820(v12)) goto L_b35;
                        v8 = (uint32_t)v13;
                        v9 = (uint16_t)v11;
                    }
                    v7 = sub_1412efa10(v1, (void *)a1 + 8, v8, v9, v3);
                L_b27:
                    if ((uint32_t)v7 == 0) goto L_b35;
                }
            L_b28:
                v14 = (struct s_141213f20_0 *)sub_1412147b0();
                if (v14 != NULL) {
                    if ((a1->f0x78_8 & 1) == 0) {
                        v15 = 0;
                    } else {
                        v15 = sub_141267c70((void *)a1 + 128, a1->f0xb8_64, a1->f0x8_64, v1);
                        if (v15 == 0) {
                            v16 = 1;
                            v17 = 0;
                            goto L_b33;
                        }
                    }
                    sub_141214c70(v14, v3, 4);
                    v17 = (uint32_t)VCALL(&a1->f0xb0_64, 3)(a1, v2, a1->f0x18_64, v14, a1->f0x8_64, v1, v15) /* likely */ != 0;
                    v16 = 1;
                L_b33:
                    sub_141213f20(v14);
                    if (v17 != 0) {
                        a1->f0xc0_64 = a1->f0xc0_64 + 1;
                        a1->f0x68_64 = (uint64_t)v2;
                        a1->f0x70_64 = (uint64_t)v3;
                        v18 = v2;
                        v19 = v16;
                        goto L_b36;
                    }
                }
            }
        L_b35:
            sub_1411f1920();
            sub_1411f1a40("crypto\\dh\\dh_key.c", 363, "generate_key");
            sub_1411f1b40(5, 0x80003, 0) /* likely */;
            v18 = (struct s_141214310_0 *)a1->f0x68_64;
            v19 = 0;
        L_b36:
            if (v2 != v18) {
                sub_141214310(v2);
            }
            if ((uint64_t)v3 != a1->f0x70_64) {
                sub_141214310(v3);
            }
            sub_14126f020(v1);
            v20 = v19;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\dh\\dh_key.c", 272, "generate_key");
            sub_1411f1b40(5, 126, 0) /* likely */;
            v20 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_key.c", 267, "generate_key");
        sub_1411f1b40(5, 103, 0) /* likely */;
        v20 = 0;
    }
    return v20;
}
