/* ossl_dh_key_from_pkcs8 @ 0x141252fa0
 * name: ossl_dh_key_from_pkcs8 (string, likely)
 * source (likely, from 2 reporter calls): crypto\dh\dh_backend.c:229-242
 * name from strings (likely, unique): "ossl_dh_key_from_pkcs8" in crypto\dh\dh_backend.c:229-242
 * 420 bytes, 18 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141252fab __chkstk
 *   0x141252fcd sub_1412830e0
 *   0x141252ffc sub_141237b60
 *   0x14125301b sub_1411f0f60
 *   0x141253044 sub_1411f2410
 *   0x141253063 sub_1412a1f20
 *   0x141253074 sub_1412a1f00
 *   0x141253081 sub_1412149f0
 *   0x141253094 sub_141243840
 *   0x1412530a6 sub_141239300
 *   0x1412530b2 sub_1412931c0
 *   0x1412530bd sub_1411f1920
 *   0x1412530d5 sub_1411f1a40
 *   0x1412530e4 sub_1411f1b40
 *   0x1412530ec sub_141213f20
 *   0x1412530f3 sub_1411f1920
 *   0x14125310b sub_1411f1a40
 *   0x14125311a sub_1411f1b40
 *   0x141253122 sub_141239180
 *   0x14125312c sub_141242b20
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d2c8 "ossl_dh_key_from_pkcs8"
 *   0x141f8d2e0 "crypto\\dh\\dh_backend.c"
 * interface:
 *   signature: i64@rax ossl_dh_key_from_pkcs8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141237b60_3; /* likely: accessed elsewhere (types.h) */

struct s_141242b20_0; /* likely: accessed elsewhere (types.h) */

struct s_141252fa0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141252fa0_32) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_141239180_0; /* likely: accessed elsewhere (types.h) */

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

// 0x141252fa0 ossl_dh_key_from_pkcs8 (420 bytes)
// likely: the result (heuristic)
void *ossl_dh_key_from_pkcs8(uint64_t a1)
{
    struct s_141239180_0 *v1;
    struct s_141242b20_0 *v2;
    struct s_141252fa0_32 *v3;
    uint32_t v4, v5;
    struct s_141213be0_2 *v6;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if ((uint32_t)sub_1412830e0(0, local_20, &local_38, &local_30, a1) == 0) {
        return NULL;
    }
    sub_141237b60(0, &shadow_3, &local_18, local_30);
    if (shadow_3 != 16) {
        v1 = NULL;
        v2 = NULL;
    } else {
        v2 = (struct s_141242b20_0 *)sub_1411f0f60(0, local_20, local_38);
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v3 = (struct s_141252fa0_32 *)local_18;
            local_28 = v3->f0x8_64;
            v4 = v3->f0x0_32;
            v5 = (uint32_t)sub_1411f2410(*(uint64_u *)local_30);
            if (v5 == 28) {
                v1 = (struct s_141239180_0 *)sub_1412a1f00(0, &local_28, v4);
            } else {
                if (v5 != 920) {
                    v1 = NULL;
                    goto L_b15;
                }
                v1 = (struct s_141239180_0 *)sub_1412a1f20(0, &local_28, v4);
            }
            if (v1 != NULL) {
                v6 = (struct s_141213be0_2 *)sub_1412149f0();
                if (v6 != NULL) {
                    if (sub_141243840(v2, v6) != 0) {
                        if ((uint32_t)sub_141239300(v1, 0, v6) == 0) {
                            sub_141239180(v1);
                            v1 = NULL;
                            sub_141242b20(v2);
                            return (void *)v1;
                        }
                        if ((uint32_t)sub_1412931c0(v1) == 0) {
                            sub_141239180(v1);
                            v1 = NULL;
                            sub_141242b20(v2);
                            return (void *)v1;
                        }
                        sub_141242b20(v2);
                        return (void *)v1;
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\dh\\dh_backend.c", 229, "ossl_dh_key_from_pkcs8");
                sub_1411f1b40(5, 106, 0) /* likely */;
                sub_141213f20(v6);
                sub_141239180(v1);
                v1 = NULL;
                sub_141242b20(v2);
                return (void *)v1;
            }
        }
    }
L_b15:
    sub_1411f1920();
    sub_1411f1a40("crypto\\dh\\dh_backend.c", 242, "ossl_dh_key_from_pkcs8");
    sub_1411f1b40(5, 114, 0) /* likely */;
    sub_141239180(v1);
    v1 = NULL;
    sub_141242b20(v2);
    return (void *)v1;
}
