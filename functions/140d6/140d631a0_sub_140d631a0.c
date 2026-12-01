/* sub_140d631a0 @ 0x140d631a0
 * 268 bytes, 14 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d631bf sub_140d6c860
 *   0x140d631de sub_140d6c920
 *   0x140d63219 sub_1402d7bd0
 *   0x140d6322e sub_1402d7bd0
 *   0x140d63250 sub_140324c10
 *   0x140d63277 memcpy (import)
 * structure: 9 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250f750 g_14250f750 arg
 * interface:
 *   signature: i32@rax sub_140d631a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140d631a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d631a0_1) == 48, "");

struct s_140d6c860_1; /* likely: accessed elsewhere (types.h) */

// 0x140d631a0 sub_140d631a0 (268 bytes)
// likely: the result (heuristic)
int32_t sub_140d631a0(struct s_140d6c860_1 *a1, struct s_140d631a0_1 *a2)
{
    uint64_t v1, v3, v4, v11, v14;
    void *v2, *v5, *v7, *v9, *v13;
    int32_t v6, v8, v12, v15, v16;
    uint32_t v10;

    v1 = sub_140d6c860(&g_14250f750, a1);
    v2 = (void *)(v1 == 0 ? 0 : v1 + 16);
    if (v2 == NULL) {
        return 2;
    }
    v3 = sub_140d6c920(v2, (void *)a1 + 16);
    v4 = v3 == 0 ? 0 : v3 + 16;
    if (v4 == 0) {
        return 2;
    }
    v5 = (void *)(v4 + 4);
    if (*(uint32_u *)v5 == 0) {
        *(uint32_u *)v4 = a2->f0x18_32;
        v6 = a2->f0x18_32;
        v7 = (void *)(v4 + 16);
        v8 = *(uint32_u *)v7;
        if (v6 <= v8) {
            if (v6 >= v8) goto L_b11;
            v9 = (void *)(v4 + 20);
            v10 = *(uint32_u *)v9;
            *(uint32_u *)v7 = v6;
            v11 = sub_1402d7bd0((uint32_t)v6, v10, 1);
            if ((uint32_t)v11 == *(uint32_u *)v9) goto L_b11;
        } else {
            v12 = *(uint32_u *)(v4 + 20);
            *(uint32_u *)v7 = v6;
            if (v6 <= v12) goto L_b11;
            v11 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v12, 1);
        }
        *(uint32_u *)(v4 + 20) = v11;
        v13 = (void *)(v4 + 8);
        v14 = *(uint64_u *)v13;
        if (v14 != 0 || (int32_t)v11 >= 1) {
            *(uint64_u *)v13 = sub_140324c10(v14, (uint32_t)v11, 8) /* likely */;
        }
    }
L_b11:
    v15 = *(uint32_u *)v5;
    v16 = a2->f0x20_32;
    if ((int32_t)(*(uint32_u *)v4 - v15) >= v16) {
        memcpy(v15 + *(uint64_u *)(v4 + 8), a2->f0x28_64, (uint32_t)v16, (int64_t)v15) /* likely */;
        *(uint32_u *)v5 = *(uint32_u *)v5 + a2->f0x20_32;
        return 1;
    }
    return 2;
}
