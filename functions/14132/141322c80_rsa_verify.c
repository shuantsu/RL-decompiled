/* rsa_verify @ 0x141322c80
 * name: rsa_verify (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\signature\rsa_sig.c:796-821
 * name from strings (likely, unique): "rsa_verify" in providers\implementations\signature\rsa_sig.c:796-821
 * 644 bytes, 28 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141322c99 __chkstk
 *   0x141322cad sub_14028edf0
 *   0x141322ce1 sub_1411f1920
 *   0x141322cf9 sub_1411f1a40
 *   0x141322d12 sub_1411f3b90
 *   0x141322d24 sub_1411f1920
 *   0x141322d3c sub_1411f1a40
 *   0x141322d58 sub_1411f1b40
 *   0x141322d62 sub_141324d10
 *   0x141322d83 sub_1412b6a90
 *   0x141322d8c sub_1411f1920
 *   0x141322da4 sub_1411f1a40
 *   0x141322db6 sub_1411f1b40
 *   0x141322dfb RSA_verify_PKCS1_PSS_mgf1
 *   0x141322e04 sub_1411f1920
 *   0x141322e1a sub_141324d10
 *   0x141322e3f rsa_verify_recover
 *   0x141322e66 memcmp (import)
 *   0x141322e98 sub_1412c1020
 *   0x141322ea1 sub_1411f1920
 *   0x141322eba sub_141324d10
 *   0x141322ede sub_1412b6a90
 *   0x141322eee sub_1411f1920
 * structure: 16 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff3980 "providers\\implementations\\signature\\rsa_sig.c"
 *   0x141ff3c90 "Only X.931, PKCS#1 v1.5 or PSS padding allowed"
 *   0x141ff3cd8 "Should be %d, but got %d"
 *   0x141ff3d48 "rsa_verify"
 * interface:
 *   signature: i32@rax rsa_verify(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141322790_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1412c12f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141322c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412a28b0_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411f3b90_0 * */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[52];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* struct s_1411f3b90_0 * */
    uint8_t _pad_0x78[56];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* struct s_1412c12f0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141322c80_0) == 192, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a28b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412c12f0_3; /* likely: accessed elsewhere (types.h) */

// 0x141322c80 rsa_verify (644 bytes)
// likely: the result (heuristic)
int32_t rsa_verify(struct s_141322c80_0 *a1, uint64_t a2, uint64_t a3, struct s_1412c12f0_1 *a4, uint64_t a5)
{
    struct s_1411f3b90_0 *v1;
    struct s_1412a28b0_0 *v2, *v14;
    uint64_t v3, v5, v6, v9, v10, v11, v12, v13, v15;
    int32_t v4;
    void *v7;
    uint32_t v8;
    uint32_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v1 = (struct s_1411f3b90_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        if ((uint32_t)sub_141324d10(a1) == 0) {
            return 0;
        }
        v2 = (struct s_1412a28b0_0 *)a1->f0x10_64;
        v3 = a1->f0xb8_64;
        local_28 = a1->f0x68_32;
        v4 = (uint32_t)sub_1412b6a90((uint32_t)a3, a2, v3, v2);
        if (v4 != 0) {
            v5 = v4;
            goto L_b20;
        }
        sub_1411f1920();
        v6 = 831;
        v7 = (void *)"rsa_verify";
    } else {
        v8 = a1->f0x68_32;
        if (v8 == 1) {
            if ((uint32_t)sub_1412c1020(a1->f0x30_32, a4, (uint32_t)a5, a2, (uint32_t)a3, a1->f0x10_64) != 0) {
                return 1;
            }
            sub_1411f1920();
            v6 = 774;
            v7 = (void *)"rsa_verify";
        } else {
            if (v8 == 5) {
                if ((uint32_t)sub_141324d10(a1) == 0) {
                    return 0;
                }
                if ((int32_t)rsa_verify_recover(a1, a1->f0xb8_64, &shadow_0, 0, a2, a3) < 1) {
                    return 0;
                }
                v5 = shadow_0;
                goto L_b20;
            }
            if (v8 != 6) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 821, "rsa_verify");
                v9 = 168;
                v10 = (uint64_t)"Only X.931, PKCS#1 v1.5 or PSS padding allowed";
                sub_1411f1b40(57, v9, v10) /* likely */;
                return 0;
            }
            v11 = sub_1411f3b90(v1);
            v12 = a5;
            v13 = (int32_t)v11;
            if (v12 != v13) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 796, "rsa_verify");
                sub_1411f1b40(57, 166, "Should be %d, but got %d", v13, v12) /* likely */;
                return 0;
            }
            if ((uint32_t)sub_141324d10(a1) == 0) {
                return 0;
            }
            v14 = (struct s_1412a28b0_0 *)a1->f0x10_64;
            v15 = a1->f0xb8_64;
            local_28 = 3;
            if ((int32_t)sub_1412b6a90((uint32_t)a3, a2, v15, v14) > 0) {
                if ((int32_t)RSA_verify_PKCS1_PSS_mgf1(a1->f0x10_64, a4, a1->f0x20_64, a1->f0x70_64, a1->f0xb8_64, a1->f0xb0_32) > 0) {
                    return 1;
                }
                sub_1411f1920();
                v6 = 815;
                v7 = (void *)"rsa_verify";
            } else {
                sub_1411f1920();
                v6 = 807;
                v7 = (void *)"rsa_verify";
            }
        }
    }
    sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", v6, v7);
    v9 = 0x80004;
    v10 = 0;
    sub_1411f1b40(57, v9, v10) /* likely */;
    return 0;
L_b20:
    if (v5 != a5) {
        return 0;
    }
    if ((uint32_t)memcmp(a4, a1->f0xb8_64, v5) /* likely */ != 0) {
        return 0;
    }
    return 1;
}
