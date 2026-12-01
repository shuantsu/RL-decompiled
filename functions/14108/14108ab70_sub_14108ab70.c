/* sub_14108ab70 @ 0x14108ab70
 * 496 bytes, 34 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108ac10 memmove (import)
 *   0x14108ac88 memmove (import)
 *   0x14108ad06 sub_141088e30
 *   0x14108ad2e memcpy (import)
 *   0x14108ad39 sub_141089550
 * structure: 16 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518f20 g_142518f20 read|addr|indexed 8
 *   0x142518f28 g_142518f28 read|addr|indexed 8
 *   0x142518f38 g_142518f38 read|addr|indexed 8
 *   0x142518f40 g_142518f40 read|addr|indexed 8
 *   0x142518f48 g_142518f48 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_14108ab70(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141088e30_1; /* likely: accessed elsewhere (types.h) */

// 0x14108ab70 sub_14108ab70 (496 bytes)
// likely: the result (heuristic)
uint64_t sub_14108ab70(int32_t a1, struct s_141088e30_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint8_t v1;
    void *v2, *v8, *v9, *v13;
    bool v3;
    uint64_t v4, v5, v6, v10, v11, v12, v14, v15, v17;
    uint32_t v7, v16;

    v1 = a6;
    v2 = (void *)a5;
    v3 = a3 == NULL;
    if (v3) {
        v2 = NULL;
    } else {
        v4 = (int64_t)a1 * 1592;
        v5 = *(uint64_u *)(g_142518f48 + v4);
        v6 = v5 & (uint64_t)a3;
        v7 = *(uint32_u *)(v6 + 12);
        v8 = (void *)(v6 + 128);
        if (v7 > 125) {
            v9 = a4 + 128;
            if (v7 != 126) {
                v10 = (uint64_t)v9 >> ((uint8_t)*(uint64_u *)(g_142518f28 + v4) & 0x3f);
                v11 = *(uint64_u *)(g_142518f20 + v4);
                v12 = *(uint32_u *)(v6 + 44);
                v9 = (void *)(((uint64_t)v9 & (v11 - 1)) == 0 ? v10 : v10 + 1);
                if (v2 == NULL) {
                    v2 = (void *)(v6 + (v11 * v12 - (uint64_t)a3));
                }
                if (v12 < (uint64_t)v9) goto L_b23;
                v13 = v2;
                v2 = (void *)v12;
            } else {
                v14 = (uint64_t)v9 >> ((uint8_t)*(uint64_u *)(g_142518f40 + v4) & 0x3f);
                v15 = *(uint32_u *)(v6 + 44);
                if (v2 == NULL) {
                    v2 = v8 + (v15 * *(uint64_u *)(g_142518f38 + v4) - (uint64_t)a3 - 128);
                }
                if (v15 < (((uint64_t)v9 & (v5 - 1)) == 0 ? v14 : v14 + 1)) goto L_b23;
                v13 = v2;
            }
            if ((uint64_t)v9 >= (uint64_t)v2 >> 1) {
                if (a3 == v8 || (v1 & 1) != 0) {
                    return (uint64_t)v8;
                }
                memmove(v8, a3, v13, v9) /* likely */;
                return (uint64_t)v8;
            }
            v2 = v13;
        } else {
            v16 = *(uint32_u *)(v6 + 36);
            v8 = v8 + ((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)v8) / v16 * (uint64_t)v16;
            if (v2 == NULL) {
                v2 = v8 + (v16 - (uint64_t)a3);
            }
            if (v16 >= (uint64_t)a4) {
                if (a3 != v8 && (v1 & 1) == 0) {
                    memmove(v8, a3, v2) /* likely */;
                }
                return (uint64_t)v8;
            }
        }
    }
L_b23:
    if ((v1 & 2) != 0) {
        return 0;
    }
    v17 = ((uint64_t)v2 >> 2) + (((uint64_t)v2 >> 3) + (uint64_t)v2);
    if ((uint64_t)a4 <= v17) {
        a4 = (void *)((uint64_t)a4 > (uint64_t)v2 ? v17 : (uint64_t)a4);
    }
    v8 = (void *)sub_141088e30((uint32_t)a1, a2, a4);
    if (v3 || v8 == NULL) {
        return (uint64_t)v8;
    }
    if ((v1 & 1) == 0) {
        memcpy(v8, a3, (uint64_t)v2 < (uint64_t)a4 ? (uint64_t)v2 : (uint64_t)a4) /* likely */;
    }
    sub_141089550((uint32_t)a1, a3);
    return (uint64_t)v8;
}
