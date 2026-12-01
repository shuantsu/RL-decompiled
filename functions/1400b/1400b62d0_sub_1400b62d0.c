/* sub_1400b62d0 @ 0x1400b62d0
 * 521 bytes, 17 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400b64e0, unwind sub_1400b6690, unwind sub_1400b66b0
 * calls:
 *   0x1400b62ff class_1420000e0::class_1420000e0
 *   0x1400b630d class_1420000e0::vf25
 *   0x1400b6318 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400b63f1 free (import)
 *   0x1400b64c1 free (import)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x1420000e0 g_1420000e0 stored
 * interface:
 *   signature: i64@rax sub_1400b62d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x1400b62d0 sub_1400b62d0 (521 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_1400b62d0(struct class_141fff7e0 *a1, struct s_14009f190_1 *a2, struct s_14009f190_1 *a3)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19;
    void *v4, *v5, *v10, *v14, *v15, *v20;
    uint64_t local_b0;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    class_1420000e0__ctor((struct class_1420000e0 *)&local_b0);
    class_141fff7e0__ctor_2(a1, class_1420000e0__vf25((struct class_1420000e0 *)&local_b0, a2, a3));
    local_b0 = (uint64_t)&g_1420000e0;
    local_68 = (uint64_t)&g_141fff7e0;
    v1 = local_58;
    v2 = local_50;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)local_48;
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
    local_98 = (uint64_t)&g_141fff7e0;
    v11 = local_88;
    v12 = local_80;
    v13 = v11 < v12 ? v11 : v12;
    v14 = (void *)local_78;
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
