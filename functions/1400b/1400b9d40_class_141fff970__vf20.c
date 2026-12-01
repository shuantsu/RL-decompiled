/* class_141fff970::vf20 @ 0x1400b9d40
 * name: class_141fff970::vf20 (vtable); C name class_141fff970__vf20
 * 902 bytes, 29 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ba0d0, unwind sub_1400ba100, unwind sub_1400ba200, unwind sub_1400ba300, unwind sub_1400ba400, unwind sub_1400ba440, unwind sub_1400ba470
 * calls:
 *   0x1400b9da6 class_1420000e0::vf20
 *   0x1400b9dbe class_141fffa50::class_141fffa50
 *   0x1400b9dd3 class_141fffa50::vf25
 *   0x1400b9de6 class_141fffa50::vf25
 *   0x1400b9e0a class_1420000e0::vf20
 *   0x1400b9e1d class_141fffa50::vf26
 *   0x1400b9f01 free (import)
 *   0x1400b9fd1 free (import)
 *   0x1400ba0a1 free (import)
 *   0x1400ba0aa class_141fffa50::~class_141fffa50
 * structure: 16 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * class: class_141fff970 (slot 20, introduced)
 * vtable slots:
 *   slot 20 of 0x141fff970 vtable_141fff970 [code]
 * interface:
 *   signature: i64@rax class_141fff970__vf20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a7890_0; /* likely: accessed elsewhere (types.h) */

struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct class_141fff970; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64 */

// 0x1400b9d40 class_141fff970__vf20 (902 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *class_141fff970__vf20(struct class_141fff970 *this, struct class_141fff7e0 *a2, struct s_14009f190_1 *a3, struct s_1400a7890_0 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3, v4, v5, v8, v9, v10, v11, v13, v14, v15, v18, v19, v20, v21, v23, v24, v25, v28,
        v29, v30, v31;
    struct s_14009f190_1 *v2;
    void *v6, *v7, *v12, *v16, *v17, *v22, *v26, *v27, *v32;
    uint8_t local_1d0[248];
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a6;
    v2 = (struct s_14009f190_1 *)a5;
    if (this->f0x30_64 == 0 || (*(uint8_t *)this->f0x38_64 & 1) == 0) {
        class_1420000e0__vf20((struct class_1420000e0 *)this, a2, a3, a4, v2, v1);
    } else {
        class_141fffa50__ctor((struct class_141fffa50 *)local_1d0, (void *)this + 24);
        class_141fffa50__vf25((struct class_141fffa50 *)local_1d0, &local_d8, v2);
        class_141fffa50__vf25((struct class_141fffa50 *)local_1d0, &local_78, a3);
        class_1420000e0__vf20((struct class_1420000e0 *)local_1d0, &local_a8, &local_78, a4, &local_d8, v1);
        class_141fffa50__vf26((struct class_141fffa50 *)local_1d0, a2, &local_a8);
        local_a8 = (uint64_t)&g_141fff7e0;
        v3 = local_98;
        v4 = local_90;
        v5 = v3 < v4 ? v3 : v4;
        v6 = (void *)local_88;
        if (v5 != 0) {
            v7 = v6 + (v5 << 3);
            v8 = v5 & 7;
            if (v8 == 0) {
                v9 = v5;
            } else {
                v10 = 0;
                do {
                    v7 = v7 - 8;
                    *(uint64_u *)v7 = 0;
                    v10 = v10 + 1;
                } while (v8 != v10);
                v9 = v5 - v10;
            }
            if (v5 - 1 >= 7) {
                v11 = 0;
                do {
                    v12 = v7 + (v11 << 3);
                    *(uint64_u *)(v12 - 8) = 0;
                    *(uint64_u *)(v12 - 16) = 0;
                    *(uint64_u *)(v12 - 24) = 0;
                    *(uint64_u *)(v12 - 32) = 0;
                    *(uint64_u *)(v12 - 40) = 0;
                    *(uint64_u *)(v12 - 48) = 0;
                    *(uint64_u *)(v12 - 56) = 0;
                    *(uint64_u *)(v12 - 64) = 0;
                    v11 = v11 - 8;
                } while (-v9 != v11);
            }
        }
        free(v6) /* likely */;
        local_78 = (uint64_t)&g_141fff7e0;
        v13 = local_68;
        v14 = local_60;
        v15 = v13 < v14 ? v13 : v14;
        v16 = (void *)local_58;
        if (v15 != 0) {
            v17 = v16 + (v15 << 3);
            v18 = v15 & 7;
            if (v18 == 0) {
                v19 = v15;
            } else {
                v20 = 0;
                do {
                    v17 = v17 - 8;
                    *(uint64_u *)v17 = 0;
                    v20 = v20 + 1;
                } while (v18 != v20);
                v19 = v15 - v20;
            }
            if (v15 - 1 >= 7) {
                v21 = 0;
                do {
                    v22 = v17 + (v21 << 3);
                    *(uint64_u *)(v22 - 8) = 0;
                    *(uint64_u *)(v22 - 16) = 0;
                    *(uint64_u *)(v22 - 24) = 0;
                    *(uint64_u *)(v22 - 32) = 0;
                    *(uint64_u *)(v22 - 40) = 0;
                    *(uint64_u *)(v22 - 48) = 0;
                    *(uint64_u *)(v22 - 56) = 0;
                    *(uint64_u *)(v22 - 64) = 0;
                    v21 = v21 - 8;
                } while (-v19 != v21);
            }
        }
        free(v16) /* likely */;
        local_d8 = (uint64_t)&g_141fff7e0;
        v23 = local_c8;
        v24 = local_c0;
        v25 = v23 < v24 ? v23 : v24;
        v26 = (void *)local_b8;
        if (v25 != 0) {
            v27 = v26 + (v25 << 3);
            v28 = v25 & 7;
            if (v28 == 0) {
                v29 = v25;
            } else {
                v30 = 0;
                do {
                    v27 = v27 - 8;
                    *(uint64_u *)v27 = 0;
                    v30 = v30 + 1;
                } while (v28 != v30);
                v29 = v25 - v30;
            }
            if (v25 - 1 >= 7) {
                v31 = 0;
                do {
                    v32 = v27 + (v31 << 3);
                    *(uint64_u *)(v32 - 8) = 0;
                    *(uint64_u *)(v32 - 16) = 0;
                    *(uint64_u *)(v32 - 24) = 0;
                    *(uint64_u *)(v32 - 32) = 0;
                    *(uint64_u *)(v32 - 40) = 0;
                    *(uint64_u *)(v32 - 48) = 0;
                    *(uint64_u *)(v32 - 56) = 0;
                    *(uint64_u *)(v32 - 64) = 0;
                    v31 = v31 - 8;
                } while (-v29 != v31);
            }
        }
        free(v26) /* likely */;
        class_141fffa50__dtor((struct class_141fffa50 *)local_1d0);
    }
    return a2;
}
