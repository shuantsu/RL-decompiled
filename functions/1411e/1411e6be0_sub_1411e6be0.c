/* sub_1411e6be0 @ 0x1411e6be0
 * source (likely, from 3 reporter calls): crypto\x509\x_pubkey.c:470-503
 * contains code of (likely; no name: none is this function's alone): X509_PUBKEY_get (crypto\x509\x_pubkey.c:470, in 11 functions), d2i_PUBKEY_int (crypto\x509\x_pubkey.c:503, in 10 functions)
 * 428 bytes, 15 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e6bf2 __chkstk
 *   0x1411e6c45 sub_1411e1a00
 *   0x1411e6c54 sub_1411f1920
 *   0x1411e6c6c sub_1411f1a40
 *   0x1411e6c7d sub_1411f1b40
 *   0x1411e6ca1 sub_1411e7be0
 *   0x1411e6cd2 (indirect)
 *   0x1411e6ce8 X509_PUBKEY_get0
 *   0x1411e6cf8 sub_1411fbb30
 *   0x1411e6d01 sub_1411f1920
 *   0x1411e6d19 sub_1411f1a40
 *   0x1411e6d2a sub_1411f1b40
 *   0x1411e6d3b sub_14121f720
 *   0x1411e6d5e sub_1411fa4c0
 *   0x1411e6d72 sub_14121f720
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64ed0 "crypto\\x509\\x_pubkey.c"
 *   0x141f64f78 "X509_PUBKEY_get"
 *   0x141f64f88 "d2i_PUBKEY_int"
 * globals:
 *   0x141f64e78 g_141f64e78 arg
 * interface:
 *   signature: i64@rax sub_1411e6be0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e7be0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e6be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e6be0_32) == 44, "");

struct s_1411e64d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e6be0 sub_1411e6be0 (428 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e6be0(void *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v5, v6;
    uint32_t v2;
    struct s_1411e7be0_0 *v3;
    struct s_1411fa4c0_0 *v4;
    struct s_1411e64d0_0 *v7;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = *(uint64_u *)a2;
    v2 = a6;
    shadow_1 = 0;
    shadow_3 = v1;
    if (a4 != 0 || a5 != 0 || v2 != 0) {
        v3 = (struct s_1411e7be0_0 *)sub_1411e1a00(48);
        shadow_1 = (uint64_t)v3;
        if (v3 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\x_pubkey.c", 503, "d2i_PUBKEY_int");
            sub_1411f1b40(11, 0xc0100, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)sub_1411e7be0(v3, a4, a5) == 0) {
            v4 = NULL;
            sub_14121f720(shadow_1, &g_141f64e78);
            return (uint64_t)v4;
        }
        v5 = shadow_1 + 40;
        *(uint32_u *)v5 = (v2 != 0) | (*(uint32_u *)v5 & 0xfffffffe);
        v6 = (uint64_t)&shadow_1;
    } else {
        v6 = 0;
    }
    v7 = (struct s_1411e64d0_0 *)((fn_t)a7)(v6, &shadow_3, a3) /* likely */;
    if (v7 == NULL) {
        v4 = NULL;
        sub_14121f720(shadow_1, &g_141f64e78);
        return (uint64_t)v4;
    }
    v4 = (struct s_1411fa4c0_0 *)X509_PUBKEY_get0(v7);
    if (v4 != NULL) {
        if ((uint32_t)sub_1411fbb30(v4) == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\x_pubkey.c", 470, "X509_PUBKEY_get");
            sub_1411f1b40(11, 0xc0103, 0) /* likely */;
            v4 = NULL;
        }
    }
    sub_14121f720(v7, &g_141f64e78);
    shadow_1 = 0;
    if (v4 == NULL) {
        sub_14121f720(shadow_1, &g_141f64e78);
        return (uint64_t)v4;
    }
    *(uint64_u *)a2 = shadow_3;
    if (a1 == NULL) {
        sub_14121f720(shadow_1, &g_141f64e78);
        return (uint64_t)v4;
    }
    sub_1411fa4c0(*(uint64_u *)a1);
    *(ptr_u *)a1 = v4;
    sub_14121f720(shadow_1, &g_141f64e78);
    return (uint64_t)v4;
}
