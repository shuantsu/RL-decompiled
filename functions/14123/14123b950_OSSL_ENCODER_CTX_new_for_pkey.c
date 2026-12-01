/* OSSL_ENCODER_CTX_new_for_pkey @ 0x14123b950
 * name: OSSL_ENCODER_CTX_new_for_pkey (string, likely)
 * source (likely, from 3 reporter calls): crypto\encode_decode\encoder_pkey.c:327-338
 * name from strings (likely, unique): "OSSL_ENCODER_CTX_new_for_pkey" in crypto\encode_decode\encoder_pkey.c:327-338
 * 567 bytes, 20 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123b962 __chkstk
 *   0x14123b980 sub_1411f1920
 *   0x14123b998 sub_1411f1a40
 *   0x14123b9a8 sub_1411f1b40
 *   0x14123b9c0 sub_1411f1920
 *   0x14123b9d8 sub_1411f1a40
 *   0x14123b9ee sub_1411f1b40
 *   0x14123ba02 sub_14123a0d0
 *   0x14123ba0f sub_1411f1920
 *   0x14123ba27 sub_1411f1a40
 *   0x14123ba37 sub_1411f1b40
 *   0x14123ba4a sub_1402790a0
 *   0x14123ba52 sub_14124a010
 *   0x14123ba60 sub_14123af40
 *   0x14123ba78 sub_14123aee0
 *   0x14123ba8a OSSL_ENCODER_CTX_set_selection
 *   0x14123baab ossl_encoder_ctx_setup_for_pkey
 *   0x14123bac1 sub_14028edf0
 *   0x14123bb2a sub_141215320
 *   0x14123bb53 sub_14123a140
 *   0x14123bb60 sub_14123a070
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87960 "crypto\\encode_decode\\encoder_pkey.c"
 *   0x141f87988 "OSSL_ENCODER_CTX_new_for_pkey"
 *   0x141f879a8 "The passed EVP_PKEY must be assigned a key"
 *   0x141f879d8 "save-parameters"
 * interface:
 *   signature: i64@rax OSSL_ENCODER_CTX_new_for_pkey(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123b950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint64_t f0x60_64; /* struct s_1402790a0_0 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123b950_0) == 112, "");

struct s_14123a070_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_14123b950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123b950_32) == 40, "");

// 0x14123b950 OSSL_ENCODER_CTX_new_for_pkey (567 bytes)
// likely: the result (heuristic)
void *OSSL_ENCODER_CTX_new_for_pkey(struct s_14123b950_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14123a070_0 *v1;
    struct s_1402790a0_0 *v2;
    uint64_t v3;
    struct s_14123b950_32 *v4;
    uint8_t local_a8[48];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1 != NULL) {
        if (a1->f0x20_64 != 0 || a1->f0x68_64 != 0) {
            v1 = (struct s_14123a070_0 *)sub_14123a0d0();
            if (v1 != NULL) {
                v2 = (struct s_1402790a0_0 *)a1->f0x60_64;
                if (v2 != NULL) {
                    sub_14124a010(sub_1402790a0(v2));
                }
                if ((uint32_t)sub_14123af40(v1, a3) == 0) {
                    sub_14123a070(v1);
                    return NULL;
                }
                if (a4 != 0) {
                    if ((uint32_t)sub_14123aee0(v1, a4) == 0) {
                        sub_14123a070(v1);
                        return NULL;
                    }
                }
                v3 = a2;
                if ((uint32_t)OSSL_ENCODER_CTX_set_selection(v1, v3) != 0) {
                    if ((uint32_t)ossl_encoder_ctx_setup_for_pkey(v1, a1, v3) != 0) {
                        if ((uint32_t)sub_14028edf0() != 0) {
                            shadow_0 = a1->f0x48_32;
                            *(uint64_u *)local_78 = 0;
                            *(uint32_u *)&local_78[8] = 0;
                            *(uint64_u *)local_68 = 0;
                            *(uint64_u *)&local_68[8] = 0;
                            local_58 = 0;
                            local_50 = 0;
                            local_48 = 0;
                            local_40 = 0;
                            local_38 = 0;
                            local_30 = 0;
                            v4 = (struct s_14123b950_32 *)sub_141215320(local_a8, "save-parameters", &shadow_0);
                            *(uint128_u *)local_78 = *(uint128_u *)v4;
                            *(uint128_u *)local_68 = *(uint128_u *)((void *)v4 + 16);
                            local_58 = v4->f0x20_64;
                            sub_14123a140(v1, local_78) /* likely */;
                            return (void *)v1;
                        }
                    }
                }
                sub_14123a070(v1);
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\encode_decode\\encoder_pkey.c", 338, "OSSL_ENCODER_CTX_new_for_pkey");
                sub_1411f1b40((uint32_t)((uint64_t)v1 + 59), 0xc0100, 0) /* likely */;
            }
            return NULL;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\encoder_pkey.c", 332, "OSSL_ENCODER_CTX_new_for_pkey");
        sub_1411f1b40(59, 0x80106, "The passed EVP_PKEY must be assigned a key") /* likely */;
        v1 = NULL;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\encoder_pkey.c", 327, "OSSL_ENCODER_CTX_new_for_pkey");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 59), 0xc0102, 0) /* likely */;
        v1 = NULL;
    }
    return (void *)v1;
}
