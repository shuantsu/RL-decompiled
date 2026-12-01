/* sub_141327550 @ 0x141327550
 * source (likely, from 4 reporter calls): providers\implementations\signature\sm2_sig.c:333-367
 * 515 bytes, 16 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132755b __chkstk
 *   0x141327577 sub_1411e1a00
 *   0x141327616 sub_141227870
 *   0x141327637 sub_1411f8880
 *   0x141327657 sub_1411f8690
 *   0x141327672 EVP_MD_CTX_copy_ex
 *   0x14132769c sub_1411e16d0
 *   0x1413276b7 sub_1411f85e0
 *   0x1413276c3 sub_1411f87a0
 *   0x1413276da sub_1412270e0
 *   0x1413276f3 sub_1411e1720
 *   0x141327708 sub_1411e1720
 *   0x14132773b memcpy (import)
 * structure: 11 ifs, 0 switches, 1 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff4aa8 "providers\\implementations\\signature\\sm2_sig.c"
 * interface:
 *   signature: i64@rax sub_141327550(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141227870_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8880_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7f50_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7f50_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412270e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141327550 sub_141327550 (515 bytes)
// likely: the result (heuristic)
void *sub_141327550(void *a1)
{
    void *v1, *v2, *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v12, *v14, *v16, *v17;
    uint64_t v4, v18;
    struct s_141227870_0 *v11;
    struct s_1411f8880_0 *v13;
    struct s_1411f7f50_0 *v15;
    struct s_1412270e0_0 *v19;

    __chkstk();
    v1 = (void *)sub_1411e1a00(392);
    if (v1 == NULL) {
        return v1;
    }
    v2 = v1;
    v3 = a1;
    v4 = 3;
    do {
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
        v2 = v5;
        v3 = v6;
        v4 = v4 - 1;
    } while (v4 != 0);
    *(uint64_u *)v5 = *(uint64_u *)v6;
    v7 = v1 + 16;
    *(uint64_u *)v7 = 0;
    v8 = v1 + 352;
    *(uint64_u *)v8 = 0;
    v9 = v1 + 360;
    *(uint64_u *)v9 = 0;
    v10 = a1 + 16;
    v11 = *(ptr_u *)v10;
    if (v11 != NULL) {
        if ((uint32_t)sub_141227870(v11) == 0) goto L_b13;
    }
    *(uint64_u *)v7 = *(uint64_u *)v10;
    v12 = a1 + 352;
    v13 = *(ptr_u *)v12;
    if (v13 != NULL) {
        if ((uint32_t)sub_1411f8880(v13) == 0) goto L_b13;
    }
    *(uint64_u *)v8 = *(uint64_u *)v12;
    v14 = a1 + 360;
    if (*(uint64_u *)v14 != 0) {
        v15 = (struct s_1411f7f50_0 *)sub_1411f8690();
        *(ptr_u *)v9 = v15;
        if (v15 == NULL) goto L_b13;
        if ((uint32_t)EVP_MD_CTX_copy_ex(v15, *(uint64_u *)v14) == 0) goto L_b13;
    }
    v16 = a1 + 376;
    if (*(uint64_u *)v16 == 0) {
        return v1;
    }
    v17 = a1 + 384;
    v18 = sub_1411e16d0(*(uint64_u *)v17);
    *(uint64_u *)(v1 + 376) = v18;
    if (v18 != 0) {
        *(uint64_u *)(v1 + 384) = *(uint64_u *)v17;
        memcpy(v18, *(uint64_u *)v16, *(uint64_u *)v17) /* likely */;
        return v1;
    }
L_b13:
    sub_1411f85e0(*(uint64_u *)v9);
    sub_1411f87a0(*(uint64_u *)v8);
    v19 = *(ptr_u *)v7;
    *(uint64_u *)v9 = 0;
    *(uint64_u *)v8 = 0;
    sub_1412270e0(v19);
    sub_1411e1720();
    sub_1411e1720();
    return NULL;
}
