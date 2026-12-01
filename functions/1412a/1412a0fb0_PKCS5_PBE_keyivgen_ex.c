/* PKCS5_PBE_keyivgen_ex @ 0x1412a0fb0
 * name: PKCS5_PBE_keyivgen_ex (string, likely)
 * source (likely, from 4 reporter calls): crypto\evp\p5_crpt.c:47-64
 * name from strings (likely, unique): "PKCS5_PBE_keyivgen_ex" in crypto\evp\p5_crpt.c:47-64
 * 1054 bytes, 27 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a0fc8 __chkstk
 *   0x1412a1028 sub_1411f3af0
 *   0x1412a1056 sub_1412f0d40
 *   0x1412a1061 sub_14121ef60
 *   0x1412a106e sub_1411f1920
 *   0x1412a1085 sub_1411f1a40
 *   0x1412a1094 sub_1411f1b40
 *   0x1412a10ad __security_check_cookie
 *   0x1412a10c7 sub_140279080
 *   0x1412a10de virtual int AK::WriteBytesCount::Count(void) const
 *   0x1412a10fe sub_1412436c0
 *   0x1412a113e sub_1411f3b90
 *   0x1412a1160 sub_14121e620
 *   0x1412a116b sub_14121ec30
 *   0x1412a1176 sub_14121e670
 *   0x1412a1196 sub_1412153d0
 *   0x1412a11ca sub_1412153d0
 *   0x1412a11f9 sub_141215320
 *   0x1412a122b sub_141215590
 *   0x1412a124e sub_141215300
 *   0x1412a127f sub_14121ed50
 *   0x1412a12a0 memcpy (import)
 *   0x1412a12c0 memcpy (import)
 *   0x1412a12ec sub_1411f59d0
 *   0x1412a1305 sub_14000b700
 *   0x1412a1316 sub_14000b700
 *   0x1412a1324 sub_14000b700
 *   0x1412a1331 sub_1411f1920
 *   0x1412a1349 sub_1411f1a40
 *   0x1412a1355 sub_1411f1920
 *   0x1412a136d sub_1411f1a40
 *   0x1412a137e sub_1411f1b40
 *   0x1412a1386 sub_14121eb10
 *   0x1412a138e sub_1412f0d20
 *   0x1412a139b sub_1411f1920
 *   0x1412a13b3 sub_1411f1a40
 *   0x1412a13c2 sub_1411f1b40
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5aa08 "salt"
 *   0x141f847a0 "pass"
 *   0x141fb9604 "iter"
 *   0x141fb9690 "PKCS5_PBE_keyivgen_ex"
 *   0x141fb96a8 "crypto\\evp\\p5_crpt.c"
 *   0x141fb96c0 "PBKDF1"
 * interface:
 *   signature: i32@rax PKCS5_PBE_keyivgen_ex(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a0fb0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a0fb0_3) == 16, "");

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

struct s_1412a0fb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412a0fb0_33 * */
    uint64_t f0x8_64; /* struct s_141243910_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a0fb0_32) == 16, "");

struct s_140337720_0; /* likely: accessed elsewhere (types.h) */

struct s_141243910_1; /* likely: accessed elsewhere (types.h) */

struct s_1412a0fb0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a0fb0_33) == 16, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_14121e6d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121eb10_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a0fb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a0fb0_34) == 40, "");

struct s_1412a0fb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a0fb0_35) == 40, "");

struct s_1412a0fb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a0fb0_36) == 40, "");

struct s_1412a0fb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a0fb0_37) == 40, "");

struct s_1412a0fb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a0fb0_38) == 40, "");

struct s_1411f6fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a0fb0 PKCS5_PBE_keyivgen_ex (1054 bytes)
// likely: the result (heuristic)
int32_t PKCS5_PBE_keyivgen_ex(uint64_t a1, void *a2, uint32_t a3, struct s_1412a0fb0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1411f3af0_0 *v1;
    struct s_140279080_0 *v2;
    struct s_1412a0fb0_32 *v3;
    uint32_t v4, v7, v8, v13, v25;
    uint64_t v5, v9, v11, v14, v18, v19;
    struct s_14121eb10_0 *v6;
    struct s_141243910_1 *v10;
    struct s_1412a0fb0_33 *v12;
    int32_t v15;
    struct s_14121e6d0_0 *v16;
    struct s_1412a0fb0_34 *v17;
    struct s_1412a0fb0_35 *v20;
    struct s_1412a0fb0_36 *v21;
    void *v22;
    struct s_1412a0fb0_37 *v23;
    struct s_1412a0fb0_38 *v24;
    uint32_t local_228;
    uint32_t local_224;
    uint8_t local_220[8];
    uint32_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1e0[40];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint64_t local_198;
    uint128_t local_190;
    uint128_t local_180;
    uint64_t local_170;
    uint128_t local_168;
    uint128_t local_158;
    uint64_t local_148;
    uint128_t local_140;
    uint128_t local_130;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[64];
    uint8_t local_98[64];

    __chkstk();
    v1 = (struct s_1411f3af0_0 *)a6;
    v2 = (struct s_140279080_0 *)a5;
    local_1e8 = a1;
    local_200 = a8;
    local_208 = a9;
    local_210 = (uint64_t)v2;
    *(ptr_u *)local_220 = v1;
    local_1f0 = sub_1411f3af0(v1);
    if (a4 != NULL) {
        if (a4->f0x0_32 == 16) {
            if (a4->f0x8_64 != 0) {
                v3 = (struct s_1412a0fb0_32 *)sub_14121ef60(sub_1412f0d40(), a4);
                if (v3 != NULL) {
                    v4 = (uint32_t)sub_140279080(v2);
                    if (v4 > 16) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\evp\\p5_crpt.c", 59, "PKCS5_PBE_keyivgen_ex");
                        v5 = 194;
                        sub_1411f1b40(6, v5, 0) /* likely */;
                        v6 = NULL;
                        v7 = 0;
                    } else {
                        v8 = (uint32_t)AK__WriteBytesCount__Count(local_210);
                        local_218 = v8;
                        if (v8 > 64) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\evp\\p5_crpt.c", 64, "PKCS5_PBE_keyivgen_ex");
                            v9 = 130;
                            sub_1411f1b40(6, v9, 0) /* likely */;
                            v6 = NULL;
                            v7 = 0;
                        } else {
                            v10 = (struct s_141243910_1 *)v3->f0x8_64;
                            if (v10 != NULL) {
                                v11 = sub_1412436c0(v10);
                            } else {
                                v11 = (uint32_t)((uint64_t)v10 + 1);
                            }
                            local_224 = v11;
                            v12 = (struct s_1412a0fb0_33 *)v3->f0x0_64;
                            v13 = v12->f0x0_32;
                            local_1f8 = v12->f0x8_64;
                            local_228 = v13;
                            if (a2 != NULL) {
                                if (a3 != -1) {
                                    v14 = a3;
                                } else {
                                    v14 = 0xffffffffffffffff;
                                    do {
                                        v14 = v14 + 1;
                                    } while (*(uint8_t *)(a2 + v14) != 0);
                                }
                            } else {
                                v14 = 0;
                            }
                            v15 = (uint32_t)sub_1411f3b90(*(uint64_u *)local_220);
                            *(uint32_u *)local_220 = v15;
                            if (v15 < 0) {
                                v6 = NULL;
                                v7 = 0;
                            } else {
                                v16 = (struct s_14121e6d0_0 *)sub_14121e620(local_200, "PBKDF1", local_208);
                                v6 = (struct s_14121eb10_0 *)sub_14121ec30(v16);
                                sub_14121e670(v16);
                                if (v6 == NULL) {
                                    v7 = 0;
                                } else {
                                    v17 = (struct s_1412a0fb0_34 *)sub_1412153d0(local_1e0, "pass", a2, (int64_t)(int32_t)v14);
                                    v18 = (int32_t)local_228;
                                    v19 = local_1f8;
                                    local_1b8 = *(uint128_u *)v17;
                                    local_1a8 = *(uint128_u *)((void *)v17 + 16);
                                    local_198 = v17->f0x20_64;
                                    v20 = (struct s_1412a0fb0_35 *)sub_1412153d0(local_1e0, "salt", v19, v18);
                                    local_190 = *(uint128_u *)v20;
                                    local_180 = *(uint128_u *)((void *)v20 + 16);
                                    local_170 = v20->f0x20_64;
                                    v21 = (struct s_1412a0fb0_36 *)sub_141215320(local_1e0, "iter", &local_224);
                                    v22 = (void *)local_1f0;
                                    local_168 = *(uint128_u *)v21;
                                    local_158 = *(uint128_u *)((void *)v21 + 16);
                                    local_148 = v21->f0x20_64;
                                    v23 = (struct s_1412a0fb0_37 *)sub_141215590(local_1e0, "digest", v22, 0);
                                    local_140 = *(uint128_u *)v23;
                                    local_130 = *(uint128_u *)((void *)v23 + 16);
                                    local_120 = v23->f0x20_64;
                                    v24 = (struct s_1412a0fb0_38 *)sub_141215300(local_1e0);
                                    local_118 = *(uint128_u *)v24;
                                    local_108 = *(uint128_u *)((void *)v24 + 16);
                                    local_f8 = v24->f0x20_64;
                                    if ((uint32_t)sub_14121ed50(v6) != 1) {
                                        v7 = 0;
                                    } else {
                                        memcpy(local_98, local_d8, (int64_t)(int32_t)local_218) /* likely */;
                                        memcpy(local_e8, local_d8 + (int32_t)(16 - v4), (int64_t)(int32_t)v4) /* likely */;
                                        if ((uint32_t)sub_1411f59d0(local_1e8, local_210, 0, local_98, local_e8, a7) == 0) {
                                            v7 = 0;
                                        } else {
                                            sub_14000b700(local_d8, 64);
                                            sub_14000b700(local_98, 64);
                                            sub_14000b700(local_e8, 16);
                                            v7 = 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    sub_14121eb10(v6);
                    sub_1412f0d20(v3);
                    v25 = v7;
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\p5_crpt.c", 53, "PKCS5_PBE_keyivgen_ex");
                    sub_1411f1b40(6, 114, 0) /* likely */;
                    v25 = 0;
                }
                return v25;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\p5_crpt.c", 47, "PKCS5_PBE_keyivgen_ex");
    sub_1411f1b40(6, 114, 0) /* likely */;
    return 0;
}
