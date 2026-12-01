/* BN_generate_dsa_nonce @ 0x141279be0
 * name: BN_generate_dsa_nonce (string, likely)
 * source (likely, from 4 reporter calls): crypto\bn\bn_rand.c:269-318
 * name from strings (likely, unique): "BN_generate_dsa_nonce" in crypto\bn\bn_rand.c:280-286
 * 747 bytes, 20 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141279bf2 __chkstk
 *   0x141279c31 sub_1411f8690
 *   0x141279c3c sub_141214820
 *   0x141279c5d sub_14126f500
 *   0x141279c7d sub_1411e16d0
 *   0x141279c9d sub_141213e10
 *   0x141279ca6 sub_1411f1920
 *   0x141279cbe sub_1411f1a40
 *   0x141279ccd sub_1411f1b40
 *   0x141279ce4 sub_1411f8750
 *   0x141279cf1 sub_1411f1920
 *   0x141279d09 sub_1411f1a40
 *   0x141279d18 sub_1411f1b40
 *   0x141279d4e sub_1412044e0
 *   0x141279d64 sub_1411f7d90
 *   0x141279d7f sub_1411f7dd0
 *   0x141279d9d sub_1411f7dd0
 *   0x141279db5 sub_1411f7dd0
 *   0x141279dcd sub_1411f7dd0
 *   0x141279de8 sub_1411f7bf0
 *   0x141279e13 memcpy (import)
 *   0x141279e3c sub_141213be0
 *   0x141279e5d BN_div
 *   0x141279e70 sub_1411f85e0
 *   0x141279e78 sub_1411f87a0
 *   0x141279e8d sub_1411e1720
 *   0x141279e9f sub_14000b700
 *   0x141279eb2 __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 7 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f7c7e0 "SHA512"
 *   0x141f9bcf8 "crypto\\bn\\bn_rand.c"
 *   0x141f9bd28 "BN_generate_dsa_nonce"
 * interface:
 *   signature: i32@rax BN_generate_dsa_nonce(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

struct s_14126f500_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f840_3; /* likely: accessed elsewhere (types.h) */

// 0x141279be0 BN_generate_dsa_nonce (747 bytes)
// likely: the result (heuristic)
int32_t BN_generate_dsa_nonce(struct s_141213be0_2 *a1, struct s_141214820_0 *a2, struct s_141214cb0_0 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14126f500_0 *v1;
    struct s_1411f7bf0_0 *v2;
    int32_t v3;
    uint32_t v4, v7, v10, v11, v12, v13, v14;
    void *v5, *v8;
    struct s_1411f87a0_0 *v6;
    uint64_t v9;
    uint32_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_138[64];
    uint8_t local_f8[64];
    uint8_t local_b8[96];

    __chkstk();
    v1 = (struct s_14126f500_0 *)a6;
    local_150 = (uint64_t)v1;
    local_160 = a4;
    local_148 = (uint64_t)a2;
    local_158 = (uint64_t)a1;
    v2 = (struct s_1411f7bf0_0 *)sub_1411f8690();
    v3 = (int32_t)((uint32_t)sub_141214820(a2) + 7) / 8;
    v4 = v3 + 8;
    v5 = (void *)sub_14126f500(v1);
    if (v2 == NULL) {
        v6 = NULL;
        v7 = 0;
    } else {
        v8 = (void *)sub_1411e16d0(v4);
        if (v8 == NULL) {
            v6 = NULL;
            v7 = 0;
        } else if ((int32_t)sub_141213e10(a3, local_b8, 96) > -1) {
            v6 = (struct s_1411f87a0_0 *)sub_1411f8750(v5, "SHA512", 0);
            if (v6 != NULL) {
                local_168 = 0;
                if (v3 != -8) {
                    v9 = a5;
                    for (;;) {
                        if ((int32_t)sub_1412044e0(v5, local_138, 64, 0) /* likely */ < 1) {
                            v7 = 0;
                            goto L_b19;
                        }
                        if ((uint32_t)sub_1411f7d90(v2, v6, 0) == 0) {
                            v7 = 0;
                            goto L_b19;
                        }
                        if ((uint32_t)sub_1411f7dd0(v2, &local_168, 4) == 0) {
                            v7 = 0;
                            goto L_b19;
                        }
                        if ((uint32_t)sub_1411f7dd0(v2, local_b8, 96) == 0) {
                            v7 = 0;
                            goto L_b19;
                        }
                        if ((uint32_t)sub_1411f7dd0(v2, local_160, v9) == 0) {
                            v7 = 0;
                            goto L_b19;
                        }
                        if ((uint32_t)sub_1411f7dd0(v2, local_138, 64) == 0) {
                            v7 = 0;
                            goto L_b19;
                        }
                        if ((uint32_t)sub_1411f7bf0(v2, local_f8, 0) == 0) {
                            v7 = 0;
                            goto L_b19;
                        }
                        v10 = local_168;
                        v11 = v4 - v10;
                        v12 = v11 > 64 ? 64 : v11;
                        memcpy(v8 + v10, local_f8, v12) /* likely */;
                        v13 = local_168 + v12;
                        local_168 = v13;
                        if (v13 >= v4) {
                            a1 = (struct s_141213be0_2 *)local_158;
                            break;
                        }
                    }
                }
                if (sub_141213be0(v8, v4, a1) == 0) {
                    v7 = 0;
                } else {
                    v7 = (uint32_t)BN_div(0, a1, a1, local_148, local_150) == 1;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\bn\\bn_rand.c", 286, "BN_generate_dsa_nonce");
                v14 = (uint64_t)v6 + 120;
                sub_1411f1b40(v14 - 117, v14, 0) /* likely */;
                v7 = 0;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\bn\\bn_rand.c", 280, "BN_generate_dsa_nonce");
            sub_1411f1b40(3, 117, 0) /* likely */;
            v6 = NULL;
            v7 = 0;
        }
    }
L_b19:
    sub_1411f85e0(v2);
    sub_1411f87a0(v6);
    sub_1411e1720();
    sub_14000b700(local_b8, 96);
    return v7;
}
