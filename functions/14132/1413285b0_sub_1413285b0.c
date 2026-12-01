/* sub_1413285b0 @ 0x1413285b0
 * source (likely, from 1 reporter call): providers\implementations\asymciphers\rsa_enc.c:526
 * 887 bytes, 46 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413285c8 __chkstk
 *   0x1413285f1 memset (import)
 *   0x14132861c sub_141215d50
 *   0x141328634 sub_141215c30
 *   0x141328655 sub_141215d50
 *   0x14132866d sub_141215c30
 *   0x14132867e sub_1411f87a0
 *   0x141328690 sub_1411f8750
 *   0x1413286ac sub_141215d50
 *   0x141328755 sub_141215650
 *   0x14132878d sub_1411f8750
 *   0x1413287ae sub_141215d50
 *   0x1413287ca sub_141215c30
 *   0x1413287e7 sub_141215d50
 *   0x1413287ff sub_141215c30
 *   0x141328811 __security_check_cookie
 *   0x14132883b sub_1411f87a0
 *   0x14132884d sub_1411f8750
 *   0x141328865 sub_141215d50
 *   0x141328888 sub_1412158d0
 *   0x1413288a6 sub_1411e1720
 *   0x1413288c7 sub_141215d50
 *   0x1413288d9 sub_1412159a0
 *   0x1413288f7 sub_141215d50
 *   0x141328909 sub_1412159a0
 * structure: 32 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f591fc "SHA1"
 *   0x141f5a29c "digest"
 *   0x141f5aec0 "tls-client-version"
 *   0x141f5aed8 "tls-negotiated-version"
 *   0x141f84ae0 "digest-props"
 *   0x141f84af0 "mgf1-properties"
 *   0x141f84b00 "mgf1-digest"
 *   0x141f84b38 "oaep-label"
 *   0x141f8cc58 "pad-mode"
 *   0x141ff4e20 "providers\\implementations\\asymciphers\\rsa_enc.c"
 * globals:
 *   0x14239f780 g_14239f780 read|addr|indexed 4
 *   0x14239f788 g_14239f788 read|addr|indexed 8
 * interface:
 *   signature: i32@rax sub_1413285b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413285b0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1413285b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1411f87a0_0 * */
    uint64_t f0x20_64; /* struct s_1411f87a0_0 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413285b0_0) == 64, "");

struct s_141215c30_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413285b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413285b0_32) == 24, "");

struct s_141216690_0; /* likely: accessed elsewhere (types.h) */

struct s_1412159c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413285b0 sub_1413285b0 (887 bytes)
// likely: the result (heuristic)
int32_t sub_1413285b0(struct s_1413285b0_0 *a1, void *a2)
{
    struct s_141215c30_0 *v1;
    struct s_141215c30_0 *v2;
    uint64_t v3, v8, v9, v11, v16, v19;
    struct s_1413285b0_32 *v4;
    uint32_t v5, v7, v15;
    void *v6, *v12;
    int32_t v10;
    uint8_t v13, v14;
    struct s_141215c30_0 *v17;
    struct s_141215c30_0 *v18;
    struct s_141216690_0 *v20;
    struct s_1412159c0_0 *v21;
    struct s_1412159c0_0 *v22;
    uint8_t local_178[8];
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[56];
    uint8_t local_128[256];

    __chkstk();
    memset(local_128, 0, 256) /* likely */;
    local_170 = (uint64_t)local_160;
    if (a1 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_141215c30_0 *)sub_141215d50(a2, "digest");
    if (v1 != NULL) {
        if ((uint32_t)sub_141215c30(v1, &local_170, 50) == 0) {
            return 0;
        }
        local_170 = (uint64_t)local_128;
        v2 = (struct s_141215c30_0 *)sub_141215d50(a2, "digest-props");
        if (v2 != NULL) {
            if ((uint32_t)sub_141215c30(v2, &local_170, 256) == 0) {
                return 0;
            }
        }
        sub_1411f87a0(a1->f0x18_64);
        v3 = sub_1411f8750(a1->f0x0_64, local_160, local_128);
        a1->f0x18_64 = v3;
        if (v3 == 0) {
            return 0;
        }
    }
    v4 = (struct s_1413285b0_32 *)sub_141215d50(a2, "pad-mode");
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        *(uint32_u *)local_178 = 0;
        if (v5 != 1) {
            if (v5 != 4) {
                return 0;
            }
            v6 = (void *)v4->f0x10_64;
            if (v6 == NULL) {
                return 0;
            }
            if (*(uint32_u *)g_14239f780 == 0) {
                v7 = 0;
                goto L_b27;
            }
            v8 = 0;
            v9 = 0;
            v10 = 0;
            do {
                v11 = *(uint64_u *)(g_14239f788 + v8) - (uint64_t)v6;
                v12 = v6;
                do {
                    v13 = *(uint8_t *)v12;
                    v14 = *(uint8_t *)(v12 + v11);
                    if (v13 != v14) break;
                    v12 = v12 + 1;
                } while (v14 != 0);
                if (v13 == v14) {
                    v15 = *(uint32_u *)(g_14239f780 + ((int64_t)v10 << 4));
                    *(uint32_u *)local_178 = v15;
                    v7 = v15;
                    goto L_b22;
                }
                v9 = v9 + 1;
                v8 = v9 << 4;
                v10 = v10 + 1;
            } while (*(uint32_u *)(g_14239f780 + v8) != 0);
            v7 = 0;
            goto L_b27;
        }
        if ((uint32_t)sub_141215650(v4, local_178) == 0) {
            return 0;
        }
        v7 = *(uint32_u *)local_178;
    L_b22:
        if (v7 == 6) {
            return 0;
        }
        if (v7 == 4) {
            if (a1->f0x18_64 == 0) {
                v16 = sub_1411f8750(a1->f0x0_64, "SHA1", local_128);
                a1->f0x18_64 = v16;
                if (v16 == 0) {
                    return 0;
                }
                v7 = *(uint32_u *)local_178;
            }
        }
    L_b27:
        a1->f0x10_32 = v7;
    }
    v17 = (struct s_141215c30_0 *)sub_141215d50(a2, "mgf1-digest");
    if (v17 != NULL) {
        if ((uint32_t)sub_141215c30(v17, &local_170, 50) == 0) {
            return 0;
        }
        local_170 = (uint64_t)local_128;
        v18 = (struct s_141215c30_0 *)sub_141215d50(a2, "mgf1-properties");
        if (v18 == NULL) {
            local_170 = 0;
        } else if ((uint32_t)sub_141215c30(v18, &local_170, 256) == 0) {
            return 0;
        }
        sub_1411f87a0(a1->f0x20_64);
        v19 = sub_1411f8750(a1->f0x0_64, local_160, local_170);
        a1->f0x20_64 = v19;
        if (v19 == 0) {
            return 0;
        }
    }
    v20 = (struct s_141216690_0 *)sub_141215d50(a2, "oaep-label");
    if (v20 != NULL) {
        *(uint64_u *)local_178 = 0;
        if ((uint32_t)sub_1412158d0(v20, local_178, 0, &local_168) == 0) {
            return 0;
        }
        sub_1411e1720();
        a1->f0x28_64 = *(uint64_u *)local_178;
        a1->f0x30_64 = local_168;
    }
    v21 = (struct s_1412159c0_0 *)sub_141215d50(a2, "tls-client-version");
    if (v21 != NULL) {
        if ((uint32_t)sub_1412159a0(v21, local_178) == 0) {
            return 0;
        }
        a1->f0x38_32 = *(uint32_u *)local_178;
    }
    v22 = (struct s_1412159c0_0 *)sub_141215d50(a2, "tls-negotiated-version");
    if (v22 != NULL) {
        if ((uint32_t)sub_1412159a0(v22, local_178) == 0) {
            return 0;
        }
        a1->f0x3c_32 = *(uint32_u *)local_178;
    }
    return 1;
}
