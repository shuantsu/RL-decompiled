/* sub_140e2f7a0 @ 0x140e2f7a0
 * 738 bytes, 26 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2f7c5 sub_1403963c0
 *   0x140e2f7d8 sub_1403963c0
 *   0x140e2f7f7 qsort (import)
 *   0x140e2f84e sub_1403963c0
 *   0x140e2f86f sub_1403963c0
 *   0x140e2f882 sub_1403963c0
 *   0x140e2f8a1 qsort (import)
 *   0x140e2f8fe sub_1403963c0
 *   0x140e2f91f sub_1403963c0
 *   0x140e2f932 sub_1403963c0
 *   0x140e2f951 qsort (import)
 *   0x140e2f9ae sub_1403963c0
 *   0x140e2f9cf sub_1403963c0
 *   0x140e2f9e2 sub_1403963c0
 *   0x140e2fa01 qsort (import)
 *   0x140e2fa5f sub_1403963c0
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e54c70 u"--- Primitive Exclusive Render Thread Stats ---"
 *   0x141e54cd0 u"%2.4f %s (Count=%d)"
 *   0x141e54d00 u"--- Primitive Inclusive Render Thread Stats ---"
 *   0x141e54d60 u"%2.4f %s (Count=%d)"
 *   0x141e54d90 u"--- Primitive Exclusive GPU Stats ---"
 *   0x141e54de0 u"%2.4f %s (Count=%d)"
 *   0x141e54e10 u"--- Primitive Inclusive GPU Stats ---"
 *   0x141e54e60 u"%2.4f %s (Count=%d)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e54c6c g_141e54c6c arg
 *   0x141e54cf8 g_141e54cf8 arg
 *   0x141e54d88 g_141e54d88 arg
 *   0x141e54e08 g_141e54e08 arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140e2f7a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e73758; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x278_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e2f7a0 sub_140e2f7a0 (738 bytes)
// likely: that there is no result (heuristic)
void sub_140e2f7a0(struct class_141e73758 *a1)
{
    uint64_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23;
    int32_t v2, v6, v8, v12, v14, v18, v20, v24;
    uint32_t v4, v10, v16, v22;

    sub_1403963c0(*(uint64_u *)&g_1422b1420, &g_141e54c6c) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"--- Primitive Exclusive Render Thread Stats ---") /* likely */;
    qsort(a1->f0x270_64, a1->f0x278_32, 112, sub_140e4d380) /* likely */;
    if ((int32_t)a1->f0x278_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = v1 + a1->f0x270_64;
            v4 = *(uint32_u *)(v3 + 24);
            if (*(uint32_u *)(v3 + 8) == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = *(uint64_u *)v3;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%2.4f %s (Count=%d)", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v3 + 76)), v5, v4) /* likely */;
            v6 = v2 + 1;
            v1 = v1 + 112;
            v2 = v6;
        } while (v2 < (int32_t)a1->f0x278_32);
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, &g_141e54cf8) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"--- Primitive Inclusive Render Thread Stats ---") /* likely */;
    qsort(a1->f0x270_64, a1->f0x278_32, 112, sub_140e4d3b0) /* likely */;
    if ((int32_t)a1->f0x278_32 >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = v7 + a1->f0x270_64;
            v10 = *(uint32_u *)(v9 + 24);
            if (*(uint32_u *)(v9 + 8) == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = *(uint64_u *)v9;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%2.4f %s (Count=%d)", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v9 + 36)), v11, v10) /* likely */;
            v12 = v8 + 1;
            v7 = v7 + 112;
            v8 = v12;
        } while (v8 < (int32_t)a1->f0x278_32);
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, &g_141e54d88) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"--- Primitive Exclusive GPU Stats ---") /* likely */;
    qsort(a1->f0x270_64, a1->f0x278_32, 112, sub_140e4d320) /* likely */;
    if ((int32_t)a1->f0x278_32 >= 1) {
        v13 = 0;
        v14 = 0;
        do {
            v15 = v13 + a1->f0x270_64;
            v16 = *(uint32_u *)(v15 + 24);
            if (*(uint32_u *)(v15 + 8) == 0) {
                v17 = (uint64_t)&g_141a682c0;
            } else {
                v17 = *(uint64_u *)v15;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%2.4f %s (Count=%d)", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v15 + 80)), v17, v16) /* likely */;
            v18 = v14 + 1;
            v13 = v13 + 112;
            v14 = v18;
        } while (v14 < (int32_t)a1->f0x278_32);
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, &g_141e54e08) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"--- Primitive Inclusive GPU Stats ---") /* likely */;
    qsort(a1->f0x270_64, a1->f0x278_32, 112, sub_140e4d350) /* likely */;
    if ((int32_t)a1->f0x278_32 < 1) {
        return;
    }
    v19 = 0;
    v20 = 0;
    do {
        v21 = v19 + a1->f0x270_64;
        v22 = *(uint32_u *)(v21 + 24);
        if (*(uint32_u *)(v21 + 8) == 0) {
            v23 = (uint64_t)&g_141a682c0;
        } else {
            v23 = *(uint64_u *)v21;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%2.4f %s (Count=%d)", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v21 + 40)), v23, v22) /* likely */;
        v24 = v20 + 1;
        v19 = v19 + 112;
        v20 = v24;
    } while (v20 < (int32_t)a1->f0x278_32);
    return;
}
