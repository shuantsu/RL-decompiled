/* sub_14013cce0 @ 0x14013cce0
 * 519 bytes, 17 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14013cef0, unwind sub_14013d090, unwind sub_14013d0b0
 * calls:
 *   0x14013cd3b class_142002480::vf25
 *   0x14013cd46 sub_1401382e0
 *   0x14013ce11 free (import)
 *   0x14013ced1 free (import)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002480 g_142002480 stored
 *   0x1420027b0 g_1420027b0 stored
 * interface:
 *   signature: i64@rax sub_14013cce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138020_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1401382e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1401382e0_1; /* likely: accessed elsewhere (types.h) */

// 0x14013cce0 sub_14013cce0 (519 bytes)
// likely: the result (heuristic)
struct s_1401382e0_0 *sub_14013cce0(struct s_1401382e0_0 *a1, struct s_1401382e0_1 *a2, struct s_1401382e0_1 *a3)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19;
    void *v4, *v5, *v10, *v14, *v15, *v20;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_68;
    uint8_t local_60[16];
    uint64_t local_48;
    uint8_t local_40[16];
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    local_80 = (uint64_t)&g_1420027b0;
    local_78 = (uint64_t)&local_88;
    local_68 = 0x1fffffffffffffff;
    *(uint128_u *)local_60 = 0;
    local_88 = (uint64_t)&g_142002480;
    local_48 = 0x1fffffffffffffff;
    *(uint128_u *)local_40 = 0;
    sub_1401382e0(a1, class_142002480__vf25((struct class_142002480 *)&local_88, a2, a3));
    local_88 = (uint64_t)&g_142002480;
    v1 = local_48;
    v2 = *(uint64_u *)local_40;
    v3 = v1 < v2 ? v1 : v2;
    v4 = *(ptr_u *)&local_40[8];
    if (v3 != 0) {
        v5 = v4 + (v3 << 3);
        v6 = v3 & 7;
        if (v6 == 0) {
            v7 = v3;
        } else {
            v8 = 0;
            do {
                v5 = v5 - 8;
                *(uint64_u *)v5 = 0;
                v8 = v8 + 1;
            } while (v6 != v8);
            v7 = v3 - v8;
        }
        if (v3 - 1 >= 7) {
            v9 = 0;
            do {
                v10 = v5 + (v9 << 3);
                *(uint64_u *)(v10 - 8) = 0;
                *(uint64_u *)(v10 - 16) = 0;
                *(uint64_u *)(v10 - 24) = 0;
                *(uint64_u *)(v10 - 32) = 0;
                *(uint64_u *)(v10 - 40) = 0;
                *(uint64_u *)(v10 - 48) = 0;
                *(uint64_u *)(v10 - 56) = 0;
                *(uint64_u *)(v10 - 64) = 0;
                v9 = v9 - 8;
            } while (-v7 != v9);
        }
    }
    free(v4) /* likely */;
    v11 = local_68;
    v12 = *(uint64_u *)local_60;
    v13 = v11 < v12 ? v11 : v12;
    v14 = *(ptr_u *)&local_60[8];
    if (v13 == 0) {
        free(v14) /* likely */;
        return a1;
    }
    v15 = v14 + (v13 << 3);
    v16 = v13 & 7;
    if (v16 == 0) {
        v17 = v13;
    } else {
        v18 = 0;
        do {
            v15 = v15 - 8;
            *(uint64_u *)v15 = 0;
            v18 = v18 + 1;
        } while (v16 != v18);
        v17 = v13 - v18;
    }
    if (v13 - 1 >= 7) {
        v19 = 0;
        do {
            v20 = v15 + (v19 << 3);
            *(uint64_u *)(v20 - 8) = 0;
            *(uint64_u *)(v20 - 16) = 0;
            *(uint64_u *)(v20 - 24) = 0;
            *(uint64_u *)(v20 - 32) = 0;
            *(uint64_u *)(v20 - 40) = 0;
            *(uint64_u *)(v20 - 48) = 0;
            *(uint64_u *)(v20 - 56) = 0;
            *(uint64_u *)(v20 - 64) = 0;
            v19 = v19 - 8;
        } while (-v17 != v19);
    }
    free(v14) /* likely */;
    return a1;
}
