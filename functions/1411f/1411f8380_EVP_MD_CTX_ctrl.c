/* EVP_MD_CTX_ctrl @ 0x1411f8380
 * name: EVP_MD_CTX_ctrl (string, likely)
 * source (likely, from 2 reporter calls): crypto\evp\digest.c:813-848
 * name from strings (likely, unique): "EVP_MD_CTX_ctrl" in crypto\evp\digest.c:813-848
 * 608 bytes, 31 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f8390 __chkstk
 *   0x1411f83cb sub_1411f1920
 *   0x1411f83e3 sub_1411f1a40
 *   0x1411f83f3 sub_1411f1b40
 *   0x1411f8424 sub_1411f1920
 *   0x1411f843c sub_1411f1a40
 *   0x1411f844c sub_1411f1b40
 *   0x1411f8464 (indirect)
 *   0x1411f8494 sub_1412153d0
 *   0x1411f84b1 sub_141215420
 *   0x1411f8501 (indirect)
 *   0x1411f852e (indirect)
 *   0x1411f8553 sub_141215590
 *   0x1411f85a3 (indirect)
 *   0x1411f85c3 (indirect)
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f62a40 "ssl3-ms"
 *   0x141f811d8 "crypto\\evp\\digest.c"
 *   0x141f81294 "xoflen"
 *   0x141f812b8 "EVP_MD_CTX_ctrl"
 *   0x141f812c8 "micalg"
 * interface:
 *   signature: i64@rax EVP_MD_CTX_ctrl(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1411f8380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_1411f8380_33 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8380_0) == 64, "");

struct s_1411f8380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8380_32) == 40, "");

struct s_1411f8380_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64; /* struct s_1411f8380_34 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8380_33) == 56, "");

struct s_1411f8380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8380_34) == 240, "");

struct s_1411f8380_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8380_35) == 40, "");

// 0x1411f8380 EVP_MD_CTX_ctrl (608 bytes)
// likely: the result (heuristic)
uint64_t EVP_MD_CTX_ctrl(struct s_1411f8380_0 *a1, uint32_t a2, int32_t a3, void *a4)
{
    void *v1, *v6, *v11;
    struct s_1411f8380_35 *v2;
    struct s_1411f8380_33 *v3, *v8;
    uint64_t v4, v5, v9, v10, v12, v13;
    struct s_1411f8380_32 *v7;
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\digest.c", 813, "EVP_MD_CTX_ctrl");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 6), 0xc0102, 0) /* likely */;
        return 0;
    }
    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL || *(uint64_u *)(v1 + 104) != 0) {
        if (a2 == 2) {
            v2 = (struct s_1411f8380_35 *)sub_141215590(local_88, "micalg", a4, (int64_t)(a3 != 0 ? a3 : 9999));
            v3 = (struct s_1411f8380_33 *)a1->f0x28_64;
            *(uint128_u *)local_58 = *(uint128_u *)v2;
            *(uint128_u *)local_48 = *(uint128_u *)((void *)v2 + 16);
            local_38 = v2->f0x20_64;
            if (v3 != NULL && ((v3->f0x0_32 - 128) & 0xffffff7f) == 0) {
                v4 = v3->f0x30_64;
                if (v4 != 0) {
                    a4 = *(ptr_u *)(v3->f0x28_64 + 216);
                    if (a4 != NULL) {
                        v5 = ((fn_t)a4)(v4, local_58) /* likely */;
                        if ((int32_t)v5 > 0) {
                            return v5;
                        }
                        return 0;
                    }
                }
            }
            v6 = (void *)a1->f0x8_64;
            if (v6 == NULL || *(uint64_u *)(v6 + 184) == 0) {
                return 0;
            }
            v5 = ((fn_t)*(uint64_u *)(v6 + 200))(a1->f0x38_64, local_58, a4) /* likely */;
        } else {
            if (a2 == 3) {
                shadow_0 = a3;
                v7 = (struct s_1411f8380_32 *)sub_141215420(local_88, "xoflen", &shadow_0);
            } else {
                if (a2 != 29) {
                    return 0;
                }
                v7 = (struct s_1411f8380_32 *)sub_1412153d0(local_88, "ssl3-ms", a4, (int64_t)a3);
            }
            v8 = (struct s_1411f8380_33 *)a1->f0x28_64;
            *(uint128_u *)local_58 = *(uint128_u *)v7;
            *(uint128_u *)local_48 = *(uint128_u *)((void *)v7 + 16);
            local_38 = v7->f0x20_64;
            if (v8 != NULL && ((v8->f0x0_32 - 128) & 0xffffff7f) == 0) {
                v9 = v8->f0x30_64;
                if (v9 != 0) {
                    v10 = *(uint64_u *)(v8->f0x28_64 + 232);
                    if (v10 != 0) {
                        v5 = ((fn_t)v10)(v9, local_58) /* likely */;
                        if ((int32_t)v5 > 0) {
                            return v5;
                        }
                        return 0;
                    }
                }
            }
            v11 = (void *)a1->f0x8_64;
            if (v11 == NULL) {
                return 0;
            }
            v12 = *(uint64_u *)(v11 + 192);
            if (v12 == 0) {
                return 0;
            }
            v5 = ((fn_t)v12)(a1->f0x38_64, local_58) /* likely */;
        }
    } else {
        v13 = *(uint64_u *)(v1 + 72);
        if (v13 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\digest.c", 848, "EVP_MD_CTX_ctrl");
            sub_1411f1b40(6, 132, 0) /* likely */;
            return 0;
        }
        v5 = ((fn_t)v13)(a1) /* likely */;
    }
    if ((int32_t)v5 > 0) {
        return v5;
    }
    return 0;
}
