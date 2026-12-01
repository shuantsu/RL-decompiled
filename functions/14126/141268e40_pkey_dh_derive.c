/* pkey_dh_derive @ 0x141268e40
 * name: pkey_dh_derive (string, likely)
 * source (likely, from 5 reporter calls): crypto\dh\dh_pmeth.c:408-459
 * name from strings (likely, unique): "pkey_dh_derive" in crypto\dh\dh_pmeth.c:408-448
 * 622 bytes, 34 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141268e4a __chkstk
 *   0x141268e88 sub_1411fa530
 *   0x141268e97 sub_1411fa530
 *   0x141268ea1 sub_1411f1920
 *   0x141268eb9 sub_1411f1a40
 *   0x141268ec8 sub_1411f1b40
 *   0x141268eed sub_1412393f0
 *   0x141268f0f sub_141293120
 *   0x141268f16 sub_141293070
 *   0x141268f72 sub_1412393f0
 *   0x141268f97 sub_1411e16d0
 *   0x141268fa4 sub_1411f1920
 *   0x141268fbc sub_1411f1a40
 *   0x141268fcc sub_1411f1b40
 *   0x141268ffc sub_141293120
 *   0x141269035 sub_1412bd820
 *   0x14126905d sub_1411e1820
 *   0x141269077 sub_1411f1920
 *   0x14126908f sub_1411f1a40
 *   0x14126909e sub_1411f1b40
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f94d80 "crypto\\dh\\dh_pmeth.c"
 *   0x141f94dd0 "pkey_dh_derive"
 * interface:
 *   signature: i32@rax pkey_dh_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141268e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1411fa530_0 * */
    uint64_t f0x90_64; /* struct s_1411fa530_0 * */
    uint64_t f0x98_64; /* struct s_141268e40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141268e40_0) == 160, "");

struct s_141268e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[24];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141268e40_32) == 88, "");

struct s_1411fa530_0; /* likely: accessed elsewhere (types.h) */

struct s_1412393f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141268e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141268e40_33) == 112, "");

// 0x141268e40 pkey_dh_derive (622 bytes)
// likely: the result (heuristic)
int32_t pkey_dh_derive(struct s_141268e40_0 *a1, void *a2, void *a3)
{
    struct s_141268e40_32 *v1;
    struct s_1411fa530_0 *v2;
    struct s_1412393f0_0 *v3;
    struct s_141268e40_33 *v4;
    uint64_t v5, v7, v11;
    uint8_t v6;
    int32_t v8;
    void *v9;
    uint32_t v10;

    __chkstk();
    v1 = (struct s_141268e40_32 *)a1->f0x98_64;
    v2 = (struct s_1411fa530_0 *)a1->f0x88_64;
    if (v2 != NULL) {
        if (a1->f0x90_64 != 0) {
            v3 = (struct s_1412393f0_0 *)sub_1411fa530(v2);
            v4 = (struct s_141268e40_33 *)sub_1411fa530(a1->f0x90_64);
            if (v4 != NULL) {
                v5 = v4->f0x68_64;
                v6 = v1->f0x2c_8;
                if (v6 != 1) {
                    if (v6 == 2) {
                        v7 = v1->f0x50_64;
                        if (v7 == 0) {
                            return 0;
                        }
                        if (v1->f0x30_64 == 0) {
                            return 0;
                        }
                        if (a2 == NULL) {
                            *(uint64_u *)a3 = v7;
                            return (uint64_t)(uint32_t)((uint64_t)a2 + 1);
                        }
                        if (*(uint64_u *)a3 != v7) {
                            return 0;
                        }
                        v8 = (uint32_t)sub_1412393f0(v3);
                        if (v8 == 0) {
                            return 0;
                        }
                        v9 = (void *)sub_1411e16d0((int64_t)v8);
                        if (v9 != NULL) {
                            if ((int32_t)sub_141293120(v9, v5, v3) < 1) {
                                v10 = 0;
                            } else if ((uint32_t)sub_1412bd820(a2, *(uint64_u *)a3, v9, (int64_t)v8, v1->f0x30_64, v1->f0x40_64, v1->f0x48_64, v1->f0x38_64) == 0) {
                                v10 = 0;
                            } else {
                                *(uint64_u *)a3 = v1->f0x50_64;
                                v10 = 1;
                            }
                            sub_1411e1820(v9, (int64_t)v8, "crypto\\dh\\dh_pmeth.c", 459) /* likely */;
                            v11 = v10;
                        } else {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\dh\\dh_pmeth.c", 448, "pkey_dh_derive");
                            sub_1411f1b40(5, 0xc0100, 0) /* likely */;
                            v11 = 0;
                        }
                        return v11;
                    }
                    v11 = 0;
                } else if (a2 != NULL) {
                    if (v1->f0x10_32 == 0) {
                        v11 = sub_141293070(a2, v5, v3);
                    } else {
                        v11 = sub_141293120(a2, v5, v3);
                    }
                    if ((int32_t)v11 >= 0) {
                        *(uint64_u *)a3 = (int32_t)v11;
                        v11 = 1;
                    }
                } else {
                    *(uint64_u *)a3 = (int32_t)sub_1412393f0(v3);
                    v11 = (uint32_t)((uint64_t)a2 + 1);
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\dh\\dh_pmeth.c", 414, "pkey_dh_derive");
                sub_1411f1b40(5, 108, 0) /* likely */;
                v11 = 0;
            }
            return v11;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\dh\\dh_pmeth.c", 408, "pkey_dh_derive");
    sub_1411f1b40(5, 108, 0) /* likely */;
    return 0;
}
