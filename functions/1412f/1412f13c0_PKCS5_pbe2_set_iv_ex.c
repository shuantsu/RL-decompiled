/* PKCS5_pbe2_set_iv_ex @ 0x1412f13c0
 * name: PKCS5_pbe2_set_iv_ex (string, likely)
 * source (likely, from 3 reporter calls): crypto\asn1\p5_pbev2.c:85-137
 * name from strings (likely, unique): "PKCS5_pbe2_set_iv_ex" in crypto\asn1\p5_pbev2.c:85-137
 * 682 bytes, 25 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f13d2 __chkstk
 *   0x1412f141b sub_1411f3540
 *   0x1412f1427 sub_1411f1920
 *   0x1412f143d sub_1411f1a40
 *   0x1412f1451 sub_14121efa0
 *   0x1412f1469 sub_1411f2270
 *   0x1412f1471 sub_1411f0ed0
 *   0x1412f1486 sub_140279080
 *   0x1412f149f memcpy (import)
 *   0x1412f14b1 sub_141203d00
 *   0x1412f14be sub_1411f53d0
 *   0x1412f14e9 sub_1411f59d0
 *   0x1412f14fd sub_1411f3840
 *   0x1412f1506 sub_1411f1920
 *   0x1412f151e sub_1411f1a40
 *   0x1412f152d sub_1411e9000
 *   0x1412f1548 EVP_CIPHER_CTX_ctrl
 *   0x1412f155f sub_1411e8dd0
 *   0x1412f1567 sub_1411f5350
 *   0x1412f1578 virtual int AK::WriteBytesCount::Count(void) const
 *   0x1412f1589 sub_141237b40
 *   0x1412f15aa sub_1412f1670
 *   0x1412f15b7 sub_141237ba0
 *   0x1412f15c9 sub_1411f2270
 *   0x1412f15df sub_14121ee10
 *   0x1412f15f3 sub_14121f720
 *   0x1412f15fd sub_1411f1920
 *   0x1412f1615 sub_1411f1a40
 *   0x1412f1626 sub_1411f1b40
 *   0x1412f162e sub_1411f5350
 *   0x1412f163d sub_14121f720
 *   0x1412f1645 sub_141237b40
 *   0x1412f1654 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fd3778 "PKCS5_pbe2_set_iv_ex"
 *   0x141fd3790 "crypto\\asn1\\p5_pbev2.c"
 * globals:
 *   0x141fd3650 g_141fd3650 arg
 * interface:
 *   signature: i64@rax PKCS5_pbe2_set_iv_ex(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f13c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1412f13c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f13c0_32) == 16, "");

struct s_1412f13c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14121eee0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f13c0_33) == 16, "");

struct s_1411f44f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121eee0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f13c0 PKCS5_pbe2_set_iv_ex (682 bytes)
// likely: the result (heuristic)
void *PKCS5_pbe2_set_iv_ex(struct s_140279080_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v13;
    uint64_t v2, v9, v11, v12, v14, v15, v16;
    void *v3, *v7;
    int64_t v4;
    struct s_1412f13c0_32 *v5;
    struct s_1411f44f0_0 *v6;
    struct s_1412f13c0_33 *v8;
    int32_t v10;
    uint32_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[16];

    __chkstk();
    v1 = a6;
    v2 = a5;
    v3 = (void *)a7;
    local_70 = a4;
    local_68 = a3;
    local_6c = a2;
    local_78 = v1;
    v4 = sub_1411f3540(a1);
    if ((uint32_t)v4 != 0) {
        v5 = (struct s_1412f13c0_32 *)sub_14121efa0(&g_141fd3650);
        if (v5 == NULL) {
            v6 = NULL;
            v7 = NULL;
        } else {
            v8 = (struct s_1412f13c0_33 *)v5->f0x8_64;
            v8->f0x0_64 = sub_1411f2270((uint32_t)v4);
            v9 = sub_1411f0ed0();
            v8->f0x8_64 = v9;
            if (v9 == 0) {
                v6 = NULL;
                v7 = NULL;
            } else {
                v10 = (uint32_t)sub_140279080(a1);
                if (v10 >= 1) {
                    if (v2 == 0) {
                        if ((int32_t)sub_141203d00(v3, local_60, (int64_t)v10, 0) /* likely */ < 1) {
                            v6 = NULL;
                            v7 = NULL;
                            goto L_b23;
                        }
                    } else {
                        memcpy(local_60, v2, (int64_t)v10) /* likely */;
                    }
                }
                v6 = (struct s_1411f44f0_0 *)sub_1411f53d0();
                if (v6 == NULL) {
                    v7 = NULL;
                } else {
                    if ((uint32_t)sub_1411f59d0(v6, a1, 0, 0, local_60, 0) == 0) {
                        v7 = NULL;
                        goto L_b23;
                    }
                    if ((int32_t)sub_1411f3840(v6, v8->f0x8_64) <= 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\asn1\\p5_pbev2.c", 85, "PKCS5_pbe2_set_iv_ex");
                        v11 = 114;
                        v7 = NULL;
                        sub_1411f1b40(13, v11, 0) /* likely */;
                        goto L_b23;
                    }
                    sub_1411e9000();
                    if (local_78 == -1) {
                        v12 = EVP_CIPHER_CTX_ctrl(v6, 7, 0, &local_78);
                        local_78 = (int32_t)v12 < 1 ? 799 : local_78;
                    }
                    sub_1411e8dd0();
                    sub_1411f5350(v6);
                    if ((uint32_t)v4 != 37) {
                        v13 = 0xffffffff;
                    } else {
                        v13 = (uint32_t)AK__WriteBytesCount__Count(a1);
                    }
                    sub_141237b40(v5->f0x0_64);
                    v14 = sub_1412f1670(local_6c, local_68, local_70, local_78, v13, v3);
                    v5->f0x0_64 = v14;
                    if (v14 == 0) {
                        v6 = NULL;
                        v7 = NULL;
                    } else {
                        v7 = (void *)sub_141237ba0();
                        if (v7 == NULL) {
                            v6 = NULL;
                        } else {
                            *(uint64_u *)v7 = sub_1411f2270(161);
                            if (sub_14121ee10(&g_141fd3650, v5, v7 + 8) != 0) {
                                sub_14121f720(v5, &g_141fd3650);
                                return v7;
                            }
                            v6 = NULL;
                        }
                    }
                }
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\p5_pbev2.c", 137, "PKCS5_pbe2_set_iv_ex");
        v15 = 0xc0100;
        sub_1411f1b40(13, v15, 0) /* likely */;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\p5_pbev2.c", 55, "PKCS5_pbe2_set_iv_ex");
        v16 = 108;
        v6 = NULL;
        v5 = NULL;
        v7 = NULL;
        sub_1411f1b40(13, v16, 0) /* likely */;
    }
L_b23:
    sub_1411f5350(v6);
    sub_14121f720(v5, &g_141fd3650);
    sub_141237b40(v7);
    return NULL;
}
