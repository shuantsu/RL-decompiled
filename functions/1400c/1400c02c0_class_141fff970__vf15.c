/* class_141fff970::vf15 @ 0x1400c02c0
 * name: class_141fff970::vf15 (vtable); C name class_141fff970__vf15
 * 521 bytes, 17 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c04d0, unwind sub_1400c05c0, unwind sub_1400c06b0, unwind sub_1400c06d0
 * calls:
 *   0x1400c02f0 sub_1400b21d0
 *   0x1400c02ff sub_1400b41f0
 *   0x1400c030f sub_1400a1ae0
 *   0x1400c03e1 free (import)
 *   0x1400c04b1 free (import)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * class: class_141fff970 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x141fff970 vtable_141fff970 [code]
 * interface:
 *   signature: i64@rax class_141fff970__vf15(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141fff970::vf18 at 0x1400c0d8e, through class_141fff970::vf15
 */
struct class_141fff970; /* likely: a class, its layout is in types.h */

struct s_1400b21d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1400b21d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1400a1ae0_0; /* likely: accessed elsewhere (types.h) */

// 0x1400c02c0 class_141fff970__vf15 (521 bytes)
// likely: the result (heuristic)
struct s_1400a1ae0_0 *class_141fff970__vf15(struct class_141fff970 *this, struct s_1400b21d0_0 *a2, struct s_1400b21d0_2 *a3)
{
    struct s_1400a1ae0_0 *v1;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v12, v13, v14, v17, v18, v19, v20;
    void *v5, *v6, *v11, *v15, *v16, *v21;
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
    sub_1400b21d0(a2, &local_98, a3);
    sub_1400b41f0(&local_98, &local_68, (void *)this + 24);
    v1 = (struct s_1400a1ae0_0 *)sub_1400a1ae0((void *)this + 120, &local_68);
    local_68 = (uint64_t)&g_141fff7e0;
    v2 = local_58;
    v3 = local_50;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)local_48;
    if (v4 != 0) {
        v6 = v5 + (v4 << 3);
        v7 = v4 & 7;
        if (v7 == 0) {
            v8 = v4;
        } else {
            v9 = 0;
            do {
                v6 = v6 - 8;
                *(uint64_u *)v6 = 0;
                v9 = v9 + 1;
            } while (v7 != v9);
            v8 = v4 - v9;
        }
        if (v4 - 1 >= 7) {
            v10 = 0;
            do {
                v11 = v6 + (v10 << 3);
                *(uint64_u *)(v11 - 8) = 0;
                *(uint64_u *)(v11 - 16) = 0;
                *(uint64_u *)(v11 - 24) = 0;
                *(uint64_u *)(v11 - 32) = 0;
                *(uint64_u *)(v11 - 40) = 0;
                *(uint64_u *)(v11 - 48) = 0;
                *(uint64_u *)(v11 - 56) = 0;
                *(uint64_u *)(v11 - 64) = 0;
                v10 = v10 - 8;
            } while (-v8 != v10);
        }
    }
    free(v5) /* likely */;
    local_98 = (uint64_t)&g_141fff7e0;
    v12 = local_88;
    v13 = local_80;
    v14 = v12 < v13 ? v12 : v13;
    v15 = (void *)local_78;
    if (v14 == 0) {
        free(v15) /* likely */;
        return v1;
    }
    v16 = v15 + (v14 << 3);
    v17 = v14 & 7;
    if (v17 == 0) {
        v18 = v14;
    } else {
        v19 = 0;
        do {
            v16 = v16 - 8;
            *(uint64_u *)v16 = 0;
            v19 = v19 + 1;
        } while (v17 != v19);
        v18 = v14 - v19;
    }
    if (v14 - 1 >= 7) {
        v20 = 0;
        do {
            v21 = v16 + (v20 << 3);
            *(uint64_u *)(v21 - 8) = 0;
            *(uint64_u *)(v21 - 16) = 0;
            *(uint64_u *)(v21 - 24) = 0;
            *(uint64_u *)(v21 - 32) = 0;
            *(uint64_u *)(v21 - 40) = 0;
            *(uint64_u *)(v21 - 48) = 0;
            *(uint64_u *)(v21 - 56) = 0;
            *(uint64_u *)(v21 - 64) = 0;
            v20 = v20 - 8;
        } while (-v18 != v20);
    }
    free(v15) /* likely */;
    return v1;
}
