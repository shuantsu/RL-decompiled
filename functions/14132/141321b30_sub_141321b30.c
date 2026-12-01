/* sub_141321b30 @ 0x141321b30
 * source (likely, from 4 reporter calls): providers\implementations\signature\dsa_sig.c:390-433
 * 548 bytes, 17 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141321b3b __chkstk
 *   0x141321b46 sub_14028edf0
 *   0x141321b64 sub_1411e1a00
 *   0x141321c37 sub_141239930
 *   0x141321c58 sub_1411f8880
 *   0x141321c78 sub_1411f8690
 *   0x141321c93 EVP_MD_CTX_copy_ex
 *   0x141321cb6 sub_1411edbf0
 *   0x141321cd5 sub_1411e1720
 *   0x141321ce1 sub_1411f85e0
 *   0x141321ced sub_1411f87a0
 *   0x141321d08 sub_141239710
 *   0x141321d1d sub_1411e1720
 * structure: 12 ifs, 0 switches, 1 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff3448 "providers\\implementations\\signature\\dsa_sig.c"
 * interface:
 *   signature: i64@rax sub_141321b30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141239930_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8880_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7f50_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7f50_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141239710_0; /* likely: accessed elsewhere (types.h) */

// 0x141321b30 sub_141321b30 (548 bytes)
// likely: the result (heuristic)
void *sub_141321b30(void *a1)
{
    void *v1, *v2, *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v13, *v15, *v17;
    uint64_t v4, v18;
    struct s_141239930_0 *v12;
    struct s_1411f8880_0 *v14;
    struct s_1411f7f50_0 *v16;
    struct s_141239710_0 *v19;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (void *)sub_1411e1a00(376);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1;
    v3 = a1;
    v4 = 2;
    for (;;) {
        v5 = v2 + 128;
        v6 = v3 + 128;
        *(uint128_u *)v2 = *(uint128_u *)v3;
        *(uint128_u *)(v2 + 16) = *(uint128_u *)(v3 + 16);
        *(uint128_u *)(v2 + 32) = *(uint128_u *)(v3 + 32);
        *(uint128_u *)(v2 + 48) = *(uint128_u *)(v3 + 48);
        *(uint128_u *)(v2 + 64) = *(uint128_u *)(v3 + 64);
        *(uint128_u *)(v2 + 80) = *(uint128_u *)(v3 + 80);
        *(uint128_u *)(v2 + 96) = *(uint128_u *)(v3 + 96);
        *(uint128_u *)(v2 + 112) = *(uint128_u *)(v3 + 112);
        if (v4 != 1) {
            v2 = v5;
            v3 = v6;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    *(uint128_u *)v5 = *(uint128_u *)v6;
    *(uint128_u *)(v2 + 144) = *(uint128_u *)(v3 + 144);
    *(uint128_u *)(v2 + 160) = *(uint128_u *)(v3 + 160);
    *(uint128_u *)(v2 + 176) = *(uint128_u *)(v3 + 176);
    *(uint128_u *)(v2 + 192) = *(uint128_u *)(v3 + 192);
    *(uint128_u *)(v2 + 208) = *(uint128_u *)(v3 + 208);
    *(uint128_u *)(v2 + 224) = *(uint128_u *)(v3 + 224);
    *(uint64_u *)(v2 + 240) = *(uint64_u *)(v3 + 240);
    v7 = v1 + 16;
    *(uint64_u *)v7 = 0;
    v8 = v1 + 352;
    *(uint64_u *)v8 = 0;
    v9 = v1 + 360;
    *(uint64_u *)v9 = 0;
    v10 = v1 + 8;
    *(uint64_u *)v10 = 0;
    v11 = a1 + 16;
    v12 = *(ptr_u *)v11;
    if (v12 != NULL) {
        if ((uint32_t)sub_141239930(v12) == 0) goto L_b13;
    }
    *(uint64_u *)v7 = *(uint64_u *)v11;
    v13 = a1 + 352;
    v14 = *(ptr_u *)v13;
    if (v14 != NULL) {
        if ((uint32_t)sub_1411f8880(v14) == 0) goto L_b13;
    }
    *(uint64_u *)v8 = *(uint64_u *)v13;
    v15 = a1 + 360;
    if (*(uint64_u *)v15 != 0) {
        v16 = (struct s_1411f7f50_0 *)sub_1411f8690();
        *(ptr_u *)v9 = v16;
        if (v16 == NULL) goto L_b13;
        if ((uint32_t)EVP_MD_CTX_copy_ex(v16, *(uint64_u *)v15) == 0) goto L_b13;
    }
    v17 = *(ptr_u *)(a1 + 8);
    if (v17 == NULL) {
        return v1;
    }
    v18 = sub_1411edbf0(v17, "providers\\implementations\\signature\\dsa_sig.c", 433) /* likely */;
    *(uint64_u *)v10 = v18;
    if (v18 != 0) {
        return v1;
    }
L_b13:
    sub_1411e1720();
    sub_1411f85e0(*(uint64_u *)v9);
    sub_1411f87a0(*(uint64_u *)v8);
    v19 = *(ptr_u *)v7;
    *(uint64_u *)v10 = 0;
    *(uint64_u *)v9 = 0;
    *(uint64_u *)v8 = 0;
    sub_141239710(v19);
    sub_1411e1720();
    return NULL;
}
