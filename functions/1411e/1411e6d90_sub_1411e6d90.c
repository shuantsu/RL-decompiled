/* sub_1411e6d90 @ 0x1411e6d90
 * source (likely, from 3 reporter calls): crypto\x509\x_pubkey.c:470-503
 * contains code of (likely; no name: none is this function's alone): X509_PUBKEY_get (crypto\x509\x_pubkey.c:470, in 11 functions), d2i_PUBKEY_int (crypto\x509\x_pubkey.c:503, in 10 functions)
 * 408 bytes, 15 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e6da1 __chkstk
 *   0x1411e6dce sub_1411e1a00
 *   0x1411e6ddd sub_1411f1920
 *   0x1411e6df5 sub_1411f1a40
 *   0x1411e6e05 sub_1411f1b40
 *   0x1411e6e25 sub_1411e7be0
 *   0x1411e6e4f sub_14121fb80
 *   0x1411e6e5f X509_PUBKEY_get0
 *   0x1411e6e6f sub_1411fbb30
 *   0x1411e6e78 sub_1411f1920
 *   0x1411e6e90 sub_1411f1a40
 *   0x1411e6ea1 sub_1411f1b40
 *   0x1411e6eb3 sub_14121f720
 *   0x1411e6ed7 sub_14121f720
 *   0x1411e6ee8 sub_141239010
 *   0x1411e6ef3 sub_1411fa4c0
 *   0x1411e6f0c sub_14121d620
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64ed0 "crypto\\x509\\x_pubkey.c"
 *   0x141f64f78 "X509_PUBKEY_get"
 *   0x141f64f88 "d2i_PUBKEY_int"
 * globals:
 *   0x141f64e78 g_141f64e78 arg
 * interface:
 *   signature: i64@rax sub_1411e6d90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e7be0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e6d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e6d90_32) == 44, "");

struct s_1411e64d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121d620_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e6d90 sub_1411e6d90 (408 bytes)
// likely: the result (heuristic)
struct s_14121d620_0 *sub_1411e6d90(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v5;
    struct s_1411e7be0_0 *v2;
    struct s_1411fa4c0_0 *v4;
    struct s_1411e64d0_0 *v6;
    struct s_14121d620_0 *v7;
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
            return NULL;
        }
        v7 = (struct s_14121d620_0 *)sub_141239010(v4);
        sub_1411fa4c0(v4);
        if (v7 != NULL) {
            *(uint64_u *)a2 = v1;
            if (a1 != NULL) {
                sub_14121d620(*(uint64_u *)a1);
                *(ptr_u *)a1 = v7;
            }
            return v7;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x_pubkey.c", 503, "d2i_PUBKEY_int");
        sub_1411f1b40(11, 0xc0100, 0) /* likely */;
    }
    return NULL;
}
