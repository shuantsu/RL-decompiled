/* sub_1411d6280 @ 0x1411d6280
 * 422 bytes, 21 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d6294 __chkstk
 *   0x1411d62e0 sub_14120df20
 *   0x1411d62e8 BIO_new_ex
 *   0x1411d6308 sub_1411e2570
 *   0x1411d6347 sub_14122fcb0
 *   0x1411d6358 sub_1411e9000
 *   0x1411d6366 OSSL_DECODER_from_bio
 *   0x1411d6382 sub_1411e2570
 *   0x1411d638e sub_14122e240
 *   0x1411d639a sub_1411e88f0
 *   0x1411d63a1 sub_1411e8dd0
 *   0x1411d63b4 sub_14119b4d0
 *   0x1411d63da sub_14119cf90
 *   0x1411d63f7 sub_1411fa4c0
 *   0x1411d63ff sub_1411e2750
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f59034 "DH"
 *   0x141f63cf0 "PEM"
 * interface:
 *   signature: i32@rax sub_1411d6280(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d6280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411d6280_33 * */
    uint64_t f0x20_64; /* struct s_1411d6280_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6280_0) == 40, "");

struct s_1411d6280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411d6280_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6280_32) == 2472, "");

struct s_1411d6280_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6280_33) == 1072, "");

struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_14122e240_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d6280 sub_1411d6280 (422 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_1411d6280(struct s_1411d6280_0 *a1, uint64_t a2)
{
    struct s_1411d6280_32 *v1, *v10;
    struct s_1411d6280_33 *v2, *v3, *v8;
    struct s_1411e2570_0 *v4;
    int32_t v5, v9, v11;
    struct s_14122e240_0 *v6;
    uint64_t v7;
    uint32_t v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1411d6280_32 *)a1->f0x20_64;
    shadow_0 = 0;
    if (v1 == NULL) {
        v2 = (struct s_1411d6280_33 *)a1->f0x18_64;
        v3 = v2;
    } else {
        v2 = (struct s_1411d6280_33 *)a1->f0x18_64;
        v3 = (struct s_1411d6280_33 *)v1->f0x9a0_64;
    }
    if (v2 != NULL || v1 != NULL) {
        v4 = (struct s_1411e2570_0 *)BIO_new_ex(sub_14120df20());
        if (v4 == NULL) {
            v5 = 0;
        } else if ((int32_t)sub_1411e2570(v4, 108, 3, a2) /* likely */ < 1) {
            v5 = 0;
        } else {
            v6 = (struct s_14122e240_0 *)sub_14122fcb0(&shadow_0, "PEM", 0, "DH", 4, v3->f0x0_64, v3->f0x428_64);
            if (v6 == NULL) {
                v5 = 0;
            } else {
                sub_1411e9000();
                do {
                    v7 = OSSL_DECODER_from_bio(v6, v4);
                    if ((uint32_t)v7 != 0 || shadow_0 != 0) break;
                } while ((uint32_t)sub_1411e2570(v4, (uint32_t)(v7 + 2), 0, 0) /* likely */ == 0);
                sub_14122e240(v6);
                if (shadow_0 != 0) {
                    sub_1411e8dd0();
                    v8 = (struct s_1411d6280_33 *)a1->f0x18_64;
                    if (v8 == NULL) {
                        v5 = 0;
                    } else {
                        v9 = (uint32_t)sub_14119b4d0(v8, shadow_0);
                        shadow_0 = v9 > 0 ? 0 : shadow_0;
                        v5 = v9;
                    }
                    v10 = (struct s_1411d6280_32 *)a1->f0x20_64;
                    if (v10 != NULL) {
                        v11 = (uint32_t)sub_14119cf90(v10, shadow_0);
                        shadow_0 = v11 > 0 ? 0 : shadow_0;
                        v5 = v11;
                    }
                } else {
                    sub_1411e88f0();
                    v5 = 0;
                }
            }
        }
        sub_1411fa4c0(shadow_0);
        sub_1411e2750(v4);
        v12 = v5 > 0;
    } else {
        v12 = (uint64_t)v2 + 1;
    }
    return v12;
}
