/* sub_141323760 @ 0x141323760
 * source (likely, from 1 reporter call): providers\implementations\signature\rsa_sig.c:1076
 * contains code of (likely; no name: none is this function's alone): rsa_get_ctx_params (providers\implementations\signature\rsa_sig.c:1076)
 * 623 bytes, 35 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141323770 __chkstk
 *   0x1413237a3 sub_141215d50
 *   0x1413237c3 sub_141324360
 *   0x1413237dc sub_141216130
 *   0x1413237f3 sub_141215d50
 *   0x14132384d sub_1411f1920
 *   0x141323865 sub_1411f1a40
 *   0x141323876 sub_1411f1b40
 *   0x141323890 sub_141216450
 *   0x1413238a6 __security_check_cookie
 *   0x1413238c6 sub_141215ec0
 *   0x1413238dc sub_141215d50
 *   0x1413238ed sub_141216450
 *   0x141323900 sub_141215d50
 *   0x141323911 sub_141216450
 *   0x141323928 sub_141215d50
 *   0x14132394a sub_141215ec0
 *   0x141323985 sub_1412083e0
 *   0x1413239b8 sub_141216450
 * structure: 26 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f4cc00 "%d"
 *   0x141f5a29c "digest"
 *   0x141f63cd4 "auto"
 *   0x141f84b00 "mgf1-digest"
 *   0x141f84b70 "saltlen"
 *   0x141f88d14 "max"
 *   0x141f8cc58 "pad-mode"
 *   0x141f8e870 "algorithm-id"
 *   0x141ff3980 "providers\\implementations\\signature\\rsa_sig.c"
 *   0x141ff3d68 "rsa_get_ctx_params"
 * globals:
 *   0x14239f730 g_14239f730 read|addr|arg|indexed 4
 *   0x14239f738 g_14239f738 read|addr|indexed 8
 * interface:
 *   signature: i32@rax sub_141323760(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141323760_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141323760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[68];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141323760_0) == 180, "");

struct s_141216130_0; /* likely: accessed elsewhere (types.h) */

struct s_141323760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141323760_32) == 12, "");

struct s_141216450_0; /* likely: accessed elsewhere (types.h) */

struct s_141323760_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141323760_33) == 40, "");

// 0x141323760 sub_141323760 (623 bytes)
// likely: the result (heuristic)
int32_t sub_141323760(struct s_141323760_0 *a1, void *a2)
{
    struct s_141216130_0 *v1;
    uint64_t v2, v8;
    struct s_141323760_32 *v3;
    uint32_t v4, v5, v6, v7, v11, v15, v16;
    int32_t v9, v18;
    void *v10, *v17;
    struct s_141216450_0 *v12;
    struct s_141216450_0 *v13;
    struct s_141323760_33 *v14;
    uint64_t local_a8;
    uint8_t local_98[128];

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141216130_0 *)sub_141215d50(a2, "algorithm-id");
    if (v1 != NULL) {
        v2 = sub_141324360(a1, local_98, 128, &local_a8);
        if (v2 == 0) {
            return 0;
        }
        if ((uint32_t)sub_141216130(v1, v2, local_a8) == 0) {
            return 0;
        }
    }
    v3 = (struct s_141323760_32 *)sub_141215d50(a2, "pad-mode");
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        if (v4 == 1) {
            if ((uint32_t)sub_141215ec0(v3, a1->f0x68_32) == 0) {
                return 0;
            }
        } else {
            if (v4 != 4) {
                return 0;
            }
            v5 = *(uint32_u *)g_14239f730;
            v6 = a1->f0x68_32;
            v7 = v5;
            v8 = 0;
            v9 = 0;
            while (v7 != 0) {
                if (v6 != v7) goto continue_141323839;
                v10 = *(ptr_u *)(g_14239f738 + ((int64_t)v9 << 4));
                if (v10 == NULL) break;
                if ((uint32_t)sub_141216450(v3, v10) != 0) goto L_b17;
                return 0;
            continue_141323839:
                v8 = v8 + 1;
                v11 = *(uint32_u *)(g_14239f730 + (v8 << 4));
                v7 = v11;
                v9 = v9 + 1;
            }
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 1076, "rsa_get_ctx_params");
            sub_1411f1b40(57, 0xc0103, 0) /* likely */;
        }
    }
L_b17:
    v12 = (struct s_141216450_0 *)sub_141215d50(a2, "digest");
    if (v12 != NULL) {
        if ((uint32_t)sub_141216450(v12, (void *)a1 + 52) == 0) {
            return 0;
        }
    }
    v13 = (struct s_141216450_0 *)sub_141215d50(a2, "mgf1-digest");
    if (v13 != NULL) {
        if ((uint32_t)sub_141216450(v13, (void *)a1 + 124) == 0) {
            return 0;
        }
    }
    v14 = (struct s_141323760_33 *)sub_141215d50(a2, "saltlen");
    if (v14 == NULL) {
        return 1;
    }
    v15 = v14->f0x8_32;
    if (v15 != 1) {
        if (v15 != 4) {
            return 1;
        }
        v16 = a1->f0xb0_32;
        if (v16 == -3) {
            v17 = (void *)"max";
        } else if (v16 == -2) {
            v17 = (void *)"auto";
        } else {
            if (v16 != -1) {
                v18 = (uint32_t)sub_1412083e0(v14->f0x10_64, v14->f0x18_64, "%d", v16) /* likely */;
                if (v18 < 1) {
                    return 0;
                }
                v14->f0x20_64 = v18;
                return 1;
            }
            v17 = (void *)"digest";
        }
        if ((uint32_t)sub_141216450(v14, v17) == 0) {
            return 0;
        }
    } else if ((uint32_t)sub_141215ec0(v14, a1->f0xb0_32) == 0) {
        return 0;
    }
    return 1;
}
