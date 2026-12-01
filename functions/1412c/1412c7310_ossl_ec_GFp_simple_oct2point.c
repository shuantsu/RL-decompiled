/* ossl_ec_GFp_simple_oct2point @ 0x1412c7310
 * name: ossl_ec_GFp_simple_oct2point (string, likely)
 * source (likely, from 8 reporter calls): crypto\ec\ecp_oct.c:286-353
 * name from strings (likely, unique): "ossl_ec_GFp_simple_oct2point" in crypto\ec\ecp_oct.c:286-353
 * 905 bytes, 36 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c7320 __chkstk
 *   0x1412c733e sub_1411f1920
 *   0x1412c7356 sub_1411f1a40
 *   0x1412c7364 sub_1411f1b40
 *   0x1412c73a0 sub_1411f1920
 *   0x1412c73b8 sub_1411f1a40
 *   0x1412c73c7 sub_1411f1b40
 *   0x1412c73dc sub_1411f1920
 *   0x1412c73f4 sub_1411f1a40
 *   0x1412c7403 sub_1411f1b40
 *   0x1412c7419 sub_1411f1920
 *   0x1412c7431 sub_1411f1a40
 *   0x1412c743f sub_1411f1b40
 *   0x1412c744b EC_POINT_set_to_infinity
 *   0x1412c7459 sub_141214820
 *   0x1412c748e sub_1411f1920
 *   0x1412c74a6 sub_1411f1a40
 *   0x1412c74b5 sub_1411f1b40
 *   0x1412c74d5 sub_14126f2d0
 *   0x1412c74f2 sub_14126f3c0
 *   0x1412c74fa sub_14126f0e0
 *   0x1412c7505 sub_14126f0e0
 *   0x1412c752b sub_141213be0
 *   0x1412c7540 sub_141214c10
 *   0x1412c7549 sub_1411f1920
 *   0x1412c7561 sub_1411f1a40
 *   0x1412c7570 sub_1411f1b40
 *   0x1412c7590 EC_POINT_set_compressed_coordinates
 *   0x1412c75b7 sub_141213be0
 *   0x1412c75cc sub_141214c10
 *   0x1412c75d5 sub_1411f1920
 *   0x1412c75ed sub_1411f1a40
 *   0x1412c75fc sub_1411f1b40
 *   0x1412c760b sub_141214410
 *   0x1412c7614 sub_1411f1920
 *   0x1412c762c sub_1411f1a40
 *   0x1412c763a sub_1411f1b40
 *   0x1412c7652 EC_POINT_set_affine_coordinates
 *   0x1412c7666 sub_14126efa0
 *   0x1412c766e sub_14126f020
 * structure: 21 ifs, 0 switches, 0 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc47a8 "crypto\\ec\\ecp_oct.c"
 *   0x141fc47e0 "ossl_ec_GFp_simple_oct2point"
 * interface:
 *   signature: i64@rax ossl_ec_GFp_simple_oct2point(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141226830_1; /* likely: accessed elsewhere (types.h) */

struct s_1412c7310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141214820_0 * */
    uint8_t _pad_0x48[96];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c7310_0) == 176, "");

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

// 0x1412c7310 ossl_ec_GFp_simple_oct2point (905 bytes)
// likely: the result (heuristic)
uint64_t ossl_ec_GFp_simple_oct2point(struct s_1412c7310_0 *a1, struct s_141226830_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_14126efa0_0 *v1, *v8;
    uint32_t v2, v3, v4, v11;
    uint64_t v5, v13;
    int32_t v6;
    bool v7;
    struct s_141213be0_2 *v9;
    struct s_141213be0_2 *v10;
    void *v12;
    uint32_t local_48;
    uint64_t local_40;

    v1 = (struct s_14126efa0_0 *)a5;
    __chkstk();
    local_48 = 0;
    if (a4 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecp_oct.c", 286, "ossl_ec_GFp_simple_oct2point");
        sub_1411f1b40((uint32_t)(a4 + 16), (uint32_t)(a4 + 100), 0) /* likely */;
        return 0;
    }
    v2 = *(uint8_t *)a3;
    v3 = v2 & 1;
    v4 = v2 & 0xfffffffe;
    if (v4 != 0) {
        if (v4 != 2) {
            if (v4 == 4) goto L_1412c73da;
            if (v4 != 6) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ecp_oct.c", 295, "ossl_ec_GFp_simple_oct2point");
                sub_1411f1b40(16, 102, 0) /* likely */;
                return 0;
            }
        }
        if (v4 != 4) goto L_1412c7411;
    }
L_1412c73da:
    if (v3 != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecp_oct.c", 299, "ossl_ec_GFp_simple_oct2point");
        sub_1411f1b40(16, 102, 0) /* likely */;
        return 0;
    }
L_1412c7411:
    if (v4 == 0) {
        if (a4 == 1) {
            v5 = EC_POINT_set_to_infinity(a1, a2);
            return v5;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecp_oct.c", 305, "ossl_ec_GFp_simple_oct2point");
        sub_1411f1b40(v4 + 16, v4 + 102, 0) /* likely */;
        return 0;
    }
    v6 = (int32_t)((uint32_t)sub_141214820(a1->f0x40_64) + 7) / 8;
    local_40 = v6;
    v7 = v4 != 2;
    if (a4 == (uint64_t)((v7 ? (int64_t)v6 << 1 : (int64_t)v6) + 1)) {
        if (v1 != NULL) {
            v8 = NULL;
        } else {
            v1 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0xa8_64);
            if (v1 == NULL) {
                return 0;
            }
            v8 = v1;
        }
        sub_14126f3c0(v1);
        v9 = (struct s_141213be0_2 *)sub_14126f0e0(v1);
        v10 = (struct s_141213be0_2 *)sub_14126f0e0(v1);
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v12 = a3 + 1;
            if (sub_141213be0(v12, (uint32_t)v6, v9) == 0) {
                v11 = 0;
            } else if ((int32_t)sub_141214c10(v9, a1->f0x40_64) < 0) {
                if (v7) {
                    if (sub_141213be0(v12 + v6, (uint32_t)v6, v10) == 0) {
                        v11 = 0;
                        goto L_b34;
                    }
                    if ((int32_t)sub_141214c10(v10, a1->f0x40_64) >= 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\ec\\ecp_oct.c", 348, "ossl_ec_GFp_simple_oct2point");
                        sub_1411f1b40(16, 102, 0) /* likely */;
                        v11 = 0;
                        goto L_b34;
                    }
                    if (v4 == 6) {
                        if (v3 != (uint32_t)sub_141214410(v10)) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\ec\\ecp_oct.c", 353, "ossl_ec_GFp_simple_oct2point");
                            sub_1411f1b40(v4 + 10, v4 + 96, 0) /* likely */;
                            v11 = 0;
                            goto L_b34;
                        }
                    }
                    v13 = EC_POINT_set_affine_coordinates(a1, a2, v9, v10, v1) /* likely */;
                } else {
                    v13 = EC_POINT_set_compressed_coordinates(a1, a2, v9, v3, v1);
                }
                if ((uint32_t)v13 == 0) {
                    v11 = 0;
                } else {
                    v11 = 1;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ecp_oct.c", 337, "ossl_ec_GFp_simple_oct2point");
                sub_1411f1b40(16, 102, 0) /* likely */;
                v11 = 0;
            }
        }
    L_b34:
        sub_14126efa0(v1);
        sub_14126f020(v8);
        return v11;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ecp_oct.c", 318, "ossl_ec_GFp_simple_oct2point");
    sub_1411f1b40(16, 102, 0) /* likely */;
    return 0;
}
