/* sub_141328390 @ 0x141328390
 * source (likely, from 1 reporter call): providers\implementations\asymciphers\rsa_enc.c:363
 * contains code of (likely; no name: none is this function's alone): rsa_get_ctx_params (providers\implementations\asymciphers\rsa_enc.c:363)
 * 522 bytes, 31 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413283a5 __chkstk
 *   0x1413283c6 sub_141215d50
 *   0x141328420 sub_1411f1920
 *   0x141328438 sub_1411f1a40
 *   0x141328449 sub_1411f1b40
 *   0x141328463 sub_141216450
 *   0x141328489 sub_141215ec0
 *   0x14132849c sub_141215d50
 *   0x1413284be sub_1411f3af0
 *   0x1413284c9 sub_141216450
 *   0x1413284dc sub_141215d50
 *   0x1413284fb sub_1411f3af0
 *   0x141328509 sub_141216450
 *   0x141328520 sub_141215d50
 *   0x141328535 sub_141216100
 *   0x14132854c sub_141215d50
 *   0x14132855c sub_1412161c0
 *   0x141328573 sub_141215d50
 *   0x141328583 sub_1412161c0
 * structure: 23 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5aec0 "tls-client-version"
 *   0x141f5aed8 "tls-negotiated-version"
 *   0x141f84b00 "mgf1-digest"
 *   0x141f84b38 "oaep-label"
 *   0x141f8cc58 "pad-mode"
 *   0x141ff3d68 "rsa_get_ctx_params"
 *   0x141ff4e20 "providers\\implementations\\asymciphers\\rsa_enc.c"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x14239f780 g_14239f780 read|addr|arg|indexed 4
 *   0x14239f788 g_14239f788 read|addr|indexed 8
 * interface:
 *   signature: i32@rax sub_141328390(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141328390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1411f3af0_0 * */
    uint64_t f0x20_64; /* struct s_1411f3af0_0 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141328390_0) == 64, "");

struct s_141328390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141328390_32) == 12, "");

struct s_141216450_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216100_0; /* likely: accessed elsewhere (types.h) */

struct s_1412161e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141328390 sub_141328390 (522 bytes)
// likely: the result (heuristic)
int32_t sub_141328390(struct s_141328390_0 *a1, void *a2)
{
    struct s_141328390_32 *v1;
    uint32_t v2, v3, v4, v5, v9;
    uint64_t v6;
    int32_t v7;
    void *v8, *v12, *v15;
    struct s_141216450_0 *v10;
    struct s_1411f3af0_0 *v11, *v14, *v16;
    struct s_141216450_0 *v13;
    struct s_141216100_0 *v17;
    struct s_1412161e0_0 *v18;
    struct s_1412161e0_0 *v19;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141328390_32 *)sub_141215d50(a2, "pad-mode");
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (v2 == 1) {
            if ((uint32_t)sub_141215ec0(v1, a1->f0x10_32) == 0) {
                return 0;
            }
        } else {
            if (v2 != 4) {
                return 0;
            }
            v3 = *(uint32_u *)g_14239f780;
            v4 = a1->f0x10_32;
            v5 = v3;
            v6 = 0;
            v7 = 0;
            while (v5 != 0) {
                if (v4 != v5) goto continue_14132840c;
                v8 = *(ptr_u *)(g_14239f788 + ((int64_t)v7 << 4));
                if (v8 == NULL) break;
                if ((uint32_t)sub_141216450(v1, v8) != 0) goto L_b14;
                return 0;
            continue_14132840c:
                v6 = v6 + 1;
                v9 = *(uint32_u *)(g_14239f780 + (v6 << 4));
                v5 = v9;
                v7 = v7 + 1;
            }
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\asymciphers\\rsa_enc.c", 363, "rsa_get_ctx_params");
            sub_1411f1b40(57, 0xc0103, 0) /* likely */;
        }
    }
L_b14:
    v10 = (struct s_141216450_0 *)sub_141215d50(a2, "digest");
    if (v10 != NULL) {
        v11 = (struct s_1411f3af0_0 *)a1->f0x18_64;
        if (v11 != NULL) {
            v12 = (void *)sub_1411f3af0(v11);
        } else {
            v12 = (void *)&g_141d8c2b8;
        }
        if ((uint32_t)sub_141216450(v10, v12) == 0) {
            return 0;
        }
    }
    v13 = (struct s_141216450_0 *)sub_141215d50(a2, "mgf1-digest");
    if (v13 != NULL) {
        v14 = (struct s_1411f3af0_0 *)a1->f0x20_64;
        if (v14 != NULL) {
            v15 = (void *)sub_1411f3af0(v14);
        } else {
            v16 = (struct s_1411f3af0_0 *)a1->f0x18_64;
            if (v16 == NULL) {
                v15 = (void *)&g_141d8c2b8;
            } else {
                v15 = (void *)sub_1411f3af0(v16);
            }
        }
        if ((uint32_t)sub_141216450(v13, v15) == 0) {
            return 0;
        }
    }
    v17 = (struct s_141216100_0 *)sub_141215d50(a2, "oaep-label");
    if (v17 != NULL) {
        if ((uint32_t)sub_141216100(v17, a1->f0x28_64, a1->f0x30_64) == 0) {
            return 0;
        }
    }
    v18 = (struct s_1412161e0_0 *)sub_141215d50(a2, "tls-client-version");
    if (v18 != NULL) {
        if ((uint32_t)sub_1412161c0(v18, a1->f0x38_32) == 0) {
            return 0;
        }
    }
    v19 = (struct s_1412161e0_0 *)sub_141215d50(a2, "tls-negotiated-version");
    if (v19 != NULL) {
        if ((uint32_t)sub_1412161c0(v19, a1->f0x3c_32) == 0) {
            return 0;
        }
    }
    return 1;
}
