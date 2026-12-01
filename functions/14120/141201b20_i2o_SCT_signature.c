/* i2o_SCT_signature @ 0x141201b20
 * name: i2o_SCT_signature (string, likely)
 * source (likely, from 7 reporter calls): crypto\ct\ct_oct.c:180-253
 * name from strings (likely, unique-among): "i2o_SCT_signature" in crypto\ct\ct_oct.c
 * also contains code of (likely, inlined): i2o_SCT (crypto\ct\ct_oct.c:206-229, in 2 functions)
 * 650 bytes, 27 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141201b39 __chkstk
 *   0x141201b4c sub_141201820
 *   0x141201b55 sub_1411f1920
 *   0x141201b6d sub_1411f1a40
 *   0x141201b7b sub_1411f1b40
 *   0x141201c32 memcpy (import)
 *   0x141201c3e sub_1412019e0
 *   0x141201c62 sub_1411e16d0
 *   0x141201c79 sub_1411f1920
 *   0x141201c91 sub_1411f1a40
 *   0x141201ca2 sub_1411f1b40
 *   0x141201cf1 memcpy (import)
 *   0x141201d0e sub_1411e1720
 *   0x141201d2a sub_1411e16d0
 *   0x141201d41 sub_1411f1920
 *   0x141201d56 sub_1411f1a40
 *   0x141201d64 sub_1411f1b40
 *   0x141201d79 sub_1411e1720
 *   0x141201d8a memcpy (import)
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81c70 "crypto\\ct\\ct_oct.c"
 *   0x141f81c90 "i2o_SCT_signature"
 *   0x141f81ca8 "i2o_SCT"
 * interface:
 *   signature: i32@rax i2o_SCT_signature(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141201820_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141201b20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64; /* pointer */
            uint8_t _pad_0x20[8];
            uint8_t f0x28_8;
            uint8_t f0x29_8;
            uint8_t f0x2a_8;
            uint8_t f0x2b_8;
            uint8_t f0x2c_8;
            uint8_t f0x2d_8;
            uint8_t f0x2e_8;
            uint8_t f0x2f_8;
            uint64_t f0x30_64;
            uint8_t f0x38_8;
            uint8_t f0x39_8;
            uint8_t _pad_0x3a[6];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t _pad_0x42[6];
            uint64_t f0x48_64;
            uint8_t f0x50_8;
            uint8_t f0x51_8;
            uint8_t _pad_0x52[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[16];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141201b20_0) == 88, "");

// 0x141201b20 i2o_SCT_signature (650 bytes)
// likely: the result (heuristic)
int32_t i2o_SCT_signature(struct s_141201b20_0 *a1, void *a2)
{
    uint64_t v1, v7, v8, v9;
    void *v2, *v3, *v4, *v5, *v6;
    uint32_t v10, v11, v12;

    __chkstk();
    if ((uint32_t)sub_141201820(a1) != 0) {
        if (a1->f0x0_32 != 0) {
            v1 = a1->f0x10_64;
        } else {
            v1 = a1->f0x38_64 + 47 + a1->f0x50_64;
        }
        if (a2 == NULL) {
            return v1;
        }
        v2 = *(ptr_u *)a2;
        if (v2 == NULL) {
            v3 = (void *)sub_1411e16d0(v1);
            if (v3 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ct\\ct_oct.c", 229, "i2o_SCT");
                sub_1411f1b40((uint32_t)((uint64_t)v3 + 50), 0xc0100, 0) /* likely */;
                sub_1411e1720();
                return 0xffffffff;
            }
            v2 = v3;
            v4 = v3;
        } else {
            v3 = v2 + v1;
            v4 = v2;
        }
        *(ptr_u *)a2 = v3;
        if (a1->f0x0_32 == 0) {
            *(uint8_t *)v2 = 0;
            v5 = v4 + 43;
            v6 = (void *)a1->f0x18_64;
            *(uint128_u *)(v4 + 1) = *(uint128_u *)v6;
            *(uint128_u *)(v4 + 17) = *(uint128_u *)(v6 + 16);
            *(uint8_t *)(v4 + 33) = a1->f0x2f_8;
            *(uint8_t *)(v4 + 34) = a1->f0x2e_8;
            *(uint8_t *)(v4 + 35) = a1->f0x2d_8;
            *(uint8_t *)(v4 + 36) = a1->f0x2c_8;
            *(uint8_t *)(v4 + 37) = a1->f0x2b_8;
            *(uint8_t *)(v4 + 38) = a1->f0x2a_8;
            *(uint8_t *)(v4 + 39) = a1->f0x29_8;
            *(uint8_t *)(v4 + 40) = a1->f0x28_8;
            *(uint8_t *)(v4 + 41) = a1->f0x39_8;
            *(uint8_t *)(v4 + 42) = a1->f0x38_8;
            v7 = a1->f0x38_64;
            if (v7 != 0) {
                memcpy(v5, a1->f0x30_64, v7) /* likely */;
                v5 = v5 + a1->f0x38_64;
            }
            v8 = sub_1412019e0(a1);
            if ((uint32_t)v8 != 0) {
                if (a1->f0x0_32 == 0) {
                    v9 = a1->f0x50_64 + 4;
                    if (v5 == NULL) {
                        v5 = (void *)sub_1411e16d0(v9);
                        if (v5 == NULL) {
                            v10 = 182;
                            v11 = 0xc0100;
                            goto L_b23;
                        }
                    }
                    *(uint8_t *)v5 = a1->f0x40_8;
                    *(uint8_t *)(v5 + 1) = a1->f0x41_8;
                    *(uint8_t *)(v5 + 2) = a1->f0x51_8;
                    *(uint8_t *)(v5 + 3) = a1->f0x50_8;
                    memcpy(v5 + 4, a1->f0x48_64, a1->f0x50_64) /* likely */;
                    if ((int32_t)v9 > 0) {
                        return v1;
                    }
                    sub_1411e1720();
                    return 0xffffffff;
                }
                v10 = 164;
                v11 = 103;
            } else {
                v12 = v8 + 107;
                v10 = v12 + 52;
                v11 = v12;
            }
        L_b23:
            sub_1411f1920();
            sub_1411f1a40("crypto\\ct\\ct_oct.c", v10, "i2o_SCT_signature");
            sub_1411f1b40(50, v11, 0) /* likely */;
            sub_1411e1720();
            sub_1411e1720();
            return 0xffffffff;
        }
        memcpy(v2, a1->f0x8_64, v1) /* likely */;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ct\\ct_oct.c", 206, "i2o_SCT");
    sub_1411f1b40(50, 106, 0) /* likely */;
    sub_1411e1720();
    return 0xffffffff;
}
