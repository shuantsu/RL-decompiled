/* sub_14128b4a0 @ 0x14128b4a0
 * source (likely, from 1 reporter call): crypto\evp\e_aes.c:2807
 * contains code of (likely; no name: none is this function's alone): aes_gcm_tls_cipher (crypto\evp\e_aes.c:2807)
 * 737 bytes, 32 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128b4bd __chkstk
 *   0x14128b4d1 sub_140278d80
 *   0x14128b502 sub_1411f1920
 *   0x14128b51a sub_1411f1a40
 *   0x14128b52c sub_1411f1b40
 *   0x14128b551 EVP_CIPHER_CTX_ctrl
 *   0x14128b573 sub_1412da780
 *   0x14128b5d6 sub_1412daf50
 *   0x14128b604 sub_14005a900
 *   0x14128b62f sub_1412db2e0
 *   0x14128b642 sub_1412daf50
 *   0x14128b65a sub_1412db9e0
 *   0x14128b6a1 sub_1412da8d0
 *   0x14128b6cf sub_14005a580
 *   0x14128b6fa sub_1412dac40
 *   0x14128b70d sub_1412da8d0
 *   0x14128b721 sub_1412db9e0
 *   0x14128b734 sub_14000b770
 *   0x14128b743 sub_14000b700
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa5a28 "crypto\\evp\\e_aes.c"
 *   0x141fa5a78 "aes_gcm_tls_cipher"
 * interface:
 *   signature: i32@rax sub_14128b4a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_1411f4bb0_3; /* likely: accessed elsewhere (types.h) */

struct s_14128b4a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128b4a0_0) == 20, "");

struct s_14128b4a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[56];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[296];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[16];
    uint64_t f0x280_64; /* struct s_14005a58d_3 * */
    uint8_t _pad_0x288[72];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[4];
    uint64_t f0x2d8_64;
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128b4a0_32) == 744, "");

struct s_1412da780_0; /* likely: accessed elsewhere (types.h) */

struct s_14005a58d_3; /* likely: accessed elsewhere (types.h) */

// 0x14128b4a0 sub_14128b4a0 (737 bytes)
// likely: the result (heuristic)
int32_t sub_14128b4a0(struct s_14128b4a0_0 *a1, struct s_1411f4bb0_3 *a2, void *a3, uint64_t a4)
{
    struct s_14128b4a0_32 *v1;
    uint64_t v2, v6, v9, v10, v11, v12, v13;
    uint32_t v3;
    struct s_1412da780_0 *v4;
    void *v5, *v7, *v8;

    __chkstk();
    v1 = (struct s_14128b4a0_32 *)sub_140278d80(a1);
    if (a2 != a3 || a4 < 24) {
        return 0xffffffff;
    }
    if (a1->f0x10_32 != 0) {
        v2 = v1->f0x2d8_64;
        v1->f0x2d8_64 = v2 + 1;
        if (v2 == -1) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\e_aes.c", 2807, "aes_gcm_tls_cipher");
            sub_1411f1b40(6, 183, 0) /* likely */;
            v3 = 0xffffffff;
            goto L_b30;
        }
    }
    if ((int32_t)EVP_CIPHER_CTX_ctrl(a1, a1->f0x10_32 != 0 ? (uint32_t)19 : 24, 8, a2) < 1) {
        v3 = 0xffffffff;
    } else {
        v4 = (void *)v1 + 256;
        v5 = (void *)a1 + 56;
        if ((uint32_t)sub_1412da780(v4, v5, (int64_t)(int32_t)v1->f0x2d0_32) != 0) {
            v3 = 0xffffffff;
        } else {
            v6 = v1->f0x2e0_64;
            v7 = a3 + 8;
            v8 = (void *)a2 + 8;
            v9 = a4 - 24;
            if (a1->f0x10_32 == 0) {
                if (v6 == 0) {
                    v10 = sub_1412da8d0(v4, v7, v8, v9);
                } else {
                    if (v9 < 16 || v6 != (uint64_t)sub_1400563a0 || v1->f0x268_64 != (uint64_t)sub_14005c560) {
                        v11 = 0;
                    } else {
                        if ((uint32_t)sub_1412da8d0(v4, 0, 0, 0) != 0) {
                            return 0xffffffff;
                        }
                        v11 = sub_14005a580(v7, v8, v9, v1->f0x280_64, v4, (void *)v1 + 320, /*out rsi*/ &v4, /*out rdi*/ &v1);
                        v1->f0x138_64 = v1->f0x138_64 + v11;
                        v6 = v1->f0x2e0_64;
                    }
                    v10 = sub_1412dac40(v4, v7 + v11, v8 + v11, v9 - v11, v6);
                }
                if ((uint32_t)v10 != 0) {
                    v3 = 0xffffffff;
                } else {
                    sub_1412db9e0(v4, v5, (uint32_t)(v10 + 16)) /* likely */;
                    if ((uint32_t)sub_14000b770(v5, v7 + v9, 16) == 0) {
                        v3 = v9;
                    } else {
                        sub_14000b700(v8, v9);
                        v3 = 0xffffffff;
                    }
                }
            } else {
                if (v6 == 0) {
                    v12 = sub_1412daf50(v4, v7, v8, v9);
                } else {
                    if (v9 < 32 || v6 != (uint64_t)sub_1400563a0 || v1->f0x268_64 != (uint64_t)sub_14005c560) {
                        v13 = 0;
                    } else {
                        if ((uint32_t)sub_1412daf50(v4, 0, 0, 0) != 0) {
                            return 0xffffffff;
                        }
                        v13 = sub_14005a900(v7, v8, v9, v1->f0x280_64, v4, (void *)v1 + 320, /*out rsi*/ &v4, /*out rdi*/ &v1);
                        v1->f0x138_64 = v1->f0x138_64 + v13;
                        v6 = v1->f0x2e0_64;
                    }
                    v12 = sub_1412db2e0(v4, v7 + v13, v8 + v13, v9 - v13, v6);
                }
                if ((uint32_t)v12 != 0) {
                    v3 = 0xffffffff;
                } else {
                    sub_1412db9e0(v4, v8 + v9, (uint32_t)(v12 + 16)) /* likely */;
                    v3 = a4;
                }
            }
        }
    }
L_b30:
    v1->f0xfc_32 = 0;
    v1->f0x2d0_32 = 0xffffffff;
    return v3;
}
