/* i2d_ECPrivateKey @ 0x14127c430
 * name: i2d_ECPrivateKey (string, likely)
 * source (likely, from 5 reporter calls): crypto\ec\ec_asn1.c:1021-1078
 * name from strings (likely, unique): "i2d_ECPrivateKey" in crypto\ec\ec_asn1.c:1021
 * 585 bytes, 25 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127c447 __chkstk
 *   0x14127c495 sub_14121efa0
 *   0x14127c4a2 sub_1411f1920
 *   0x14127c4ba sub_1411f1a40
 *   0x14127c4d6 EC_KEY_priv2buf
 *   0x14127c4e3 sub_1411f1920
 *   0x14127c4fb sub_1411f1a40
 *   0x14127c516 sub_141243100
 *   0x14127c52e EC_GROUP_get_ecpkparameters
 *   0x14127c53c sub_1411f1920
 *   0x14127c54e sub_1411f0d20
 *   0x14127c55c sub_1411f1920
 *   0x14127c579 sub_141227250
 *   0x14127c586 sub_1411f1920
 *   0x14127c5b1 sub_141243100
 *   0x14127c5c8 sub_1412225b0
 *   0x14127c5d4 sub_1411f1920
 *   0x14127c5eb sub_1411f1920
 *   0x14127c603 sub_1411f1a40
 *   0x14127c614 sub_1411f1b40
 *   0x14127c62e sub_1411e1820
 *   0x14127c645 sub_1411e1720
 *   0x14127c654 sub_14121f720
 * structure: 11 ifs, 0 switches, 0 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c498 "crypto\\ec\\ec_asn1.c"
 *   0x141f9c580 "i2d_ECPrivateKey"
 * globals:
 *   0x141f9c2d0 g_141f9c2d0 arg
 * interface:
 *   signature: i32@rax i2d_ECPrivateKey(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141227250_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14127c430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1402790a0_0 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127c430_0) == 56, "");

struct s_14127c430_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141243100_0 * */
    uint64_t f0x10_64; /* struct s_14127a8c0_1 * */
    uint64_t f0x18_64; /* struct s_14127c430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127c430_32) == 32, "");

struct s_141243100_0; /* likely: accessed elsewhere (types.h) */

struct s_14127a8c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127c430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127c430_33) == 20, "");

// 0x14127c430 i2d_ECPrivateKey (585 bytes)
// likely: the result (heuristic)
int32_t i2d_ECPrivateKey(struct s_14127c430_0 *a1, void *a2)
{
    struct s_14127c430_32 *v1;
    uint64_t v2, v3, v5, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20;
    uint32_t v4, v6, v17;
    uint8_t v7;
    struct s_14127a8c0_1 *v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    shadow_0 = 0;
    shadow_2 = 0;
    if (a1 != NULL) {
        if (a1->f0x18_64 != 0) {
            if ((a1->f0x30_8 & 2) != 0 || a1->f0x20_64 != 0) {
                v1 = (struct s_14127c430_32 *)sub_14121efa0(&g_141f9c2d0);
                if (v1 != NULL) {
                    v1->f0x0_32 = a1->f0x10_32;
                    v2 = EC_KEY_priv2buf(a1, &shadow_0);
                    if (v2 == 0) {
                        sub_1411f1920();
                        v3 = 1035;
                        v4 = 0;
                        sub_1411f1a40("crypto\\ec\\ec_asn1.c", v3, "i2d_ECPrivateKey");
                        v5 = 0x80010;
                        sub_1411f1b40(16, v5, 0) /* likely */;
                        v6 = 0;
                        goto L_b24;
                    }
                    sub_141243100(v1->f0x8_64, shadow_0, (uint32_t)v2);
                    v7 = a1->f0x30_8 & 1;
                    shadow_0 = 0;
                    if (v7 == 0) {
                        v8 = (struct s_14127a8c0_1 *)EC_GROUP_get_ecpkparameters(a1->f0x18_64, v1->f0x10_64);
                        v1->f0x10_64 = (uint64_t)v8;
                        if (v8 == NULL) {
                            sub_1411f1920();
                            v9 = 1046;
                            v4 = 0;
                            sub_1411f1a40("crypto\\ec\\ec_asn1.c", v9, "i2d_ECPrivateKey");
                            v10 = 0x80010;
                            goto L_b23;
                        }
                    }
                    if ((a1->f0x30_8 & 2) == 0) {
                        v11 = sub_1411f0d20();
                        v1->f0x18_64 = v11;
                        if (v11 == 0) {
                            sub_1411f1920();
                            v12 = 1054;
                            sub_1411f1a40("crypto\\ec\\ec_asn1.c", v12, "i2d_ECPrivateKey");
                            v10 = 0xc0100;
                            v4 = 0;
                            goto L_b23;
                        }
                        v13 = sub_141227250(a1, a1->f0x34_32, &shadow_2, 0);
                        if (v13 == 0) {
                            sub_1411f1920();
                            v14 = 1061;
                            v4 = 0;
                            sub_1411f1a40("crypto\\ec\\ec_asn1.c", v14, "i2d_ECPrivateKey");
                            v10 = 0x80010;
                            goto L_b23;
                        }
                        v15 = v1->f0x18_64 + 16;
                        *(uint32_u *)v15 = *(uint32_u *)v15 & 0xfffffff0;
                        v16 = v1->f0x18_64 + 16;
                        *(uint32_u *)v16 = *(uint32_u *)v16 | 8;
                        sub_141243100(v1->f0x18_64, shadow_2, (uint32_t)v13);
                        shadow_2 = 0;
                    }
                    v17 = (uint32_t)sub_1412225b0(v1, a2, &g_141f9c2d0);
                    if (v17 != 0) {
                        v6 = 1;
                        v4 = v17;
                        goto L_b24;
                    }
                    sub_1411f1920();
                    v18 = 1072;
                    v4 = v17;
                    sub_1411f1a40("crypto\\ec\\ec_asn1.c", v18, "i2d_ECPrivateKey");
                    v10 = 0x80010;
                } else {
                    sub_1411f1920();
                    v19 = 1026;
                    v2 = 0;
                    sub_1411f1a40("crypto\\ec\\ec_asn1.c", v19, "i2d_ECPrivateKey");
                    v10 = 0xc0100;
                    v4 = 0;
                }
            L_b23:
                sub_1411f1b40(16, v10, 0) /* likely */;
                v6 = 0;
                goto L_b24;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_asn1.c", 1021, "i2d_ECPrivateKey");
    v20 = 0xc0102;
    v2 = 0;
    v1 = NULL;
    v4 = 0;
    sub_1411f1b40(16, v20, 0) /* likely */;
    v6 = 0;
L_b24:
    sub_1411e1820(shadow_0, v2, "crypto\\ec\\ec_asn1.c", 1077) /* likely */;
    sub_1411e1720();
    sub_14121f720(v1, &g_141f9c2d0);
    return v6 != 0 ? v4 : 0;
}
