/* kbkdf_derive @ 0x141312840
 * name: kbkdf_derive (string, likely)
 * source (likely, from 6 reporter calls): providers\implementations\kdfs\kbkdf.c:228-264
 * name from strings (likely, unique): "kbkdf_derive" in providers\implementations\kdfs\kbkdf.c:228-247
 * 910 bytes, 40 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141312853 __chkstk
 *   0x14131286d sub_14028edf0
 *   0x14131287c kbkdf_set_ctx_params
 *   0x14131289a sub_1411f1920
 *   0x1413128b2 sub_1411f1a40
 *   0x1413128c4 sub_1411f1b40
 *   0x1413128d9 sub_1411f1920
 *   0x1413128f1 sub_1411f1a40
 *   0x141312904 sub_1411f1920
 *   0x14131291c sub_1411f1a40
 *   0x14131292b sub_141216fd0
 *   0x14131294a sub_1411f1920
 *   0x141312962 sub_1411f1a40
 *   0x141312972 sub_1411f1b40
 *   0x14131299c sub_1411e1a00
 *   0x141312a1f memcpy (import)
 *   0x141312a49 EVP_MAC_CTX_dup
 *   0x141312a6a sub_141217180
 *   0x141312a85 sub_141217180
 *   0x141312a9f sub_141217180
 *   0x141312ac4 sub_141217180
 *   0x141312ade sub_141217180
 *   0x141312afe sub_141217180
 *   0x141312b13 sub_141217100
 *   0x141312b3f memcpy (import)
 *   0x141312b52 sub_141216f80
 *   0x141312b78 sub_141216f80
 *   0x141312ba0 sub_14000b700
 *   0x141312bb8 sub_1411e1820
 * structure: 24 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feb880 "providers\\implementations\\kdfs\\kbkdf.c"
 *   0x141feb8b8 "kbkdf_derive"
 * interface:
 *   signature: i32@rax kbkdf_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141312840_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141312840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141216e60_0 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141312840_0) == 96, "");

struct s_141216e60_0; /* likely: accessed elsewhere (types.h) */

struct s_141216e60_16; /* likely: accessed elsewhere (types.h) */

// 0x141312840 kbkdf_derive (910 bytes)
// likely: the result (heuristic)
int32_t kbkdf_derive(struct s_141312840_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    struct s_141216e60_0 *v1, *v7;
    uint64_t v2, v5, v8, v11, v12, v14;
    void *v3;
    uint32_t v4, v6, v10, v13;
    struct s_141216e60_16 *v9;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if ((uint32_t)kbkdf_set_ctx_params(a1, a4) == 0) {
        return 0;
    }
    v1 = (struct s_141216e60_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        if (a3 != 0) {
            v2 = sub_141216fd0(v1);
            if (v2 == 0) {
                v3 = NULL;
                v4 = 0;
            } else {
                v5 = a1->f0x50_64;
                if (v5 == 0 || v5 == v2) {
                    if (a1->f0x58_32 == 0) {
                        v6 = 0;
                    } else {
                        v6 = bswap32((uint32_t)(a3 << 3));
                    }
                    v3 = (void *)sub_1411e1a00(v2);
                    if (v3 == NULL) {
                        v4 = 0;
                    } else {
                        v7 = (struct s_141216e60_0 *)a1->f0x10_64;
                        local_7c = a1->f0x5c_32;
                        local_50 = a1->f0x40_64;
                        local_48 = a1->f0x38_64;
                        local_60 = a1->f0x30_64;
                        v8 = a1->f0x50_64;
                        local_58 = a1->f0x28_64;
                        local_84 = a1->f0x8_32;
                        local_78 = v6;
                        local_68 = (uint64_t)v7;
                        local_88 = 0;
                        local_70 = 0;
                        shadow_0 = 0;
                        if (v8 != 0) {
                            memcpy(v3, a1->f0x48_64, v8) /* likely */;
                            v7 = (struct s_141216e60_0 *)local_68;
                        }
                        if (a3 == 0) {
                            local_88 = 1;
                            v9 = NULL;
                        } else {
                            v10 = 1;
                            for (;;) {
                                local_80 = bswap32(v10);
                                v9 = (struct s_141216e60_16 *)EVP_MAC_CTX_dup(v7);
                                if (v9 == NULL) break;
                                if (local_84 == 1) {
                                    if ((uint32_t)sub_141217180(v9) == 0) break;
                                }
                                if ((uint32_t)sub_141217180(v9) == 0) break;
                                if ((uint32_t)sub_141217180(v9) == 0) break;
                                if (local_7c != 0) {
                                    if ((uint32_t)sub_141217180(v9) == 0) break;
                                }
                                if ((uint32_t)sub_141217180(v9) == 0) break;
                                if (v6 != 0) {
                                    if ((uint32_t)sub_141217180(v9) == 0) break;
                                }
                                if ((uint32_t)sub_141217100(v9, v3, 0, v2) == 0) break;
                                v11 = local_70;
                                v12 = a3 - v11;
                                memcpy(shadow_1 + v11, v3, v12 < v2 ? v12 : v2) /* likely */;
                                local_70 = v11 + v2;
                                sub_141216f80(v9);
                                if (local_70 >= a3) {
                                    local_88 = 1;
                                    v9 = NULL;
                                    break;
                                }
                                v10 = v10 + 1;
                                v7 = (struct s_141216e60_0 *)local_68;
                            }
                        }
                        sub_141216f80(v9);
                        v13 = local_88;
                        if (v13 == 1) {
                            v4 = v13;
                            sub_1411e1820(v3, v2, "providers\\implementations\\kdfs\\kbkdf.c", 264) /* likely */;
                            return v4;
                        }
                        v4 = v13;
                    }
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\kdfs\\kbkdf.c", 247, "kbkdf_derive");
                    sub_1411f1b40(57, 154, 0) /* likely */;
                    v3 = NULL;
                    v4 = 0;
                }
            }
            sub_14000b700(shadow_1, a3);
            sub_1411e1820(v3, v2, "providers\\implementations\\kdfs\\kbkdf.c", 264) /* likely */;
            return v4;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\kbkdf.c", 239, "kbkdf_derive");
        v14 = (uint32_t)(a3 + 105);
    } else if (a1->f0x20_64 == 0 || a1->f0x18_64 == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\kbkdf.c", 228, "kbkdf_derive");
        v14 = 114;
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\kbkdf.c", 233, "kbkdf_derive");
        v14 = 150;
    }
    sub_1411f1b40(57, v14, 0) /* likely */;
    return 0;
}
