/* sub_1411e7680 @ 0x1411e7680
 * source (likely, from 3 reporter calls): crypto\x509\x_pubkey.c:470-503
 * contains code of (likely; no name: none is this function's alone): X509_PUBKEY_get (crypto\x509\x_pubkey.c:470, in 11 functions), d2i_PUBKEY_int (crypto\x509\x_pubkey.c:503, in 10 functions)
 * 423 bytes, 17 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e7691 __chkstk
 *   0x1411e76be sub_1411e1a00
 *   0x1411e76cd sub_1411f1920
 *   0x1411e76e5 sub_1411f1a40
 *   0x1411e76f5 sub_1411f1b40
 *   0x1411e7715 sub_1411e7be0
 *   0x1411e773f sub_14121fb80
 *   0x1411e774f X509_PUBKEY_get0
 *   0x1411e775f sub_1411fbb30
 *   0x1411e7768 sub_1411f1920
 *   0x1411e7780 sub_1411f1a40
 *   0x1411e7791 sub_1411f1b40
 *   0x1411e77a3 sub_14121f720
 *   0x1411e77c7 sub_14121f720
 *   0x1411e77d8 sub_14119d490
 *   0x1411e77e7 sub_1411fcd60
 *   0x1411e77f2 sub_1411fa4c0
 *   0x1411e780b sub_141239e90
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64ed0 "crypto\\x509\\x_pubkey.c"
 *   0x141f64f78 "X509_PUBKEY_get"
 *   0x141f64f88 "d2i_PUBKEY_int"
 * globals:
 *   0x141f64e78 g_141f64e78 arg
 * interface:
 *   signature: i64@rax sub_1411e7680(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e7be0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e7680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e7680_32) == 44, "");

struct s_1411e64d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141239e90_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e7680 sub_1411e7680 (423 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e7680(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v7;
    struct s_1411e7be0_0 *v2;
    struct s_1411fa4c0_0 *v4;
    struct s_1411e64d0_0 *v6;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = *(uint64_u *)a2;
    shadow_3 = v1;
    v2 = (struct s_1411e7be0_0 *)sub_1411e1a00(48);
    shadow_1 = (uint64_t)v2;
    if (v2 != NULL) {
        if ((uint32_t)sub_1411e7be0(v2, 0, 0) == 0) {
            v3 = shadow_1;
            v4 = NULL;
        } else {
            v5 = shadow_1 + 40;
            *(uint32_u *)v5 = *(uint32_u *)v5 | 1;
            v6 = (struct s_1411e64d0_0 *)sub_14121fb80(&shadow_1, &shadow_3, a3, &g_141f64e78);
            if (v6 == NULL) {
                v3 = shadow_1;
                v4 = NULL;
            } else {
                v4 = (struct s_1411fa4c0_0 *)X509_PUBKEY_get0(v6);
                if (v4 != NULL) {
                    if ((uint32_t)sub_1411fbb30(v4) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\x509\\x_pubkey.c", 470, "X509_PUBKEY_get");
                        sub_1411f1b40(11, 0xc0103, 0) /* likely */;
                        v4 = NULL;
                    }
                }
                sub_14121f720(v6, &g_141f64e78);
                shadow_1 = 0;
                v3 = 0;
                v1 = v4 != NULL ? shadow_3 : v1;
            }
        }
        sub_14121f720(v3, &g_141f64e78);
        if (v4 == NULL) {
            return 0;
        }
        if ((uint32_t)sub_14119d490(v4) != 1034) {
            v7 = 0;
        } else {
            v7 = sub_1411fcd60(v4);
        }
        sub_1411fa4c0(v4);
        if (v7 != 0) {
            *(uint64_u *)a2 = v1;
            if (a1 != NULL) {
                sub_141239e90(*(uint64_u *)a1);
                *(uint64_u *)a1 = v7;
            }
            return v7;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x_pubkey.c", 503, "d2i_PUBKEY_int");
        sub_1411f1b40(11, 0xc0100, 0) /* likely */;
    }
    return 0;
}
