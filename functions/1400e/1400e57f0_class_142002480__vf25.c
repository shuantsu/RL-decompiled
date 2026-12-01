/* class_142002480::vf25 @ 0x1400e57f0
 * name: class_142002480::vf25 (vtable); C name class_142002480__vf25
 * 788 bytes, 25 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400e5b10, unwind sub_1400e5c20, unwind sub_1400e5e60
 * calls:
 *   0x1400e5826 sub_1401382e0
 *   0x1400e583a sub_1401382e0
 *   0x1400e584b sub_140138020
 *   0x1400e5868 (indirect)
 *   0x1400e5886 (indirect)
 *   0x1400e58a4 (indirect)
 *   0x1400e58bb sub_1401398d0
 *   0x1400e58d2 sub_1401398d0
 *   0x1400e598a free (import)
 *   0x1400e5a3a free (import)
 *   0x1400e5aea free (import)
 * structure: 16 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142002480 (slot 25, introduced)
 * vtable slots:
 *   slot 25 of 0x142002480 vtable_142002480 [code]
 * interface:
 *   signature: i64@rax class_142002480__vf25(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401382e0_1; /* likely: accessed elsewhere (types.h) */

struct class_142002480; /* likely: a class, its layout is in types.h */

struct s_1401430c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1401430c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1400e57f0 class_142002480__vf25 (788 bytes)
// likely: the result (heuristic)
struct s_1401430c0_0 *class_142002480__vf25(struct class_142002480 *this, struct s_1401382e0_1 *a2, struct s_1401382e0_1 *a3)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v12, v13, v14, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28,
        v31, v32;
    struct s_1401430c0_1 *v10;
    struct s_1401430c0_0 *v11;
    void *v15, *v16, *v22, *v23, *v29, *v30;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    local_48 = 0;
    sub_1401382e0(local_a8, a3);
    local_48 = 1;
    sub_1401382e0(local_88, a2);
    local_48 = 2;
    sub_140138020(local_68);
    v1 = 0;
    v2 = 1;
    v3 = 2;
    for (;;) {
        v4 = this->vt->vf2(this) /* likely */;
        v5 = (uint32_t)v2;
        v6 = (v5 << 5) + (uint64_t)&local_48 - 96;
        v7 = this->vt->vf1(this, v6, v4) /* likely */;
        v8 = v1;
        v9 = (v8 << 5) + (uint64_t)&local_48 - 96;
        if ((uint8_t)v7 != 0) break;
        v10 = (struct s_1401430c0_1 *)this->vt->vf24(this, v9, v6) /* likely */;
        v2 = v3;
        sub_1401398d0((void *)&local_48 + (v2 << 5) - 96, v10);
        v1 = v5;
        v3 = v8;
    }
    v11 = (struct s_1401430c0_0 *)sub_1401398d0((void *)this + 24, v9);
    v12 = local_60;
    v13 = local_58;
    v14 = v12 < v13 ? v12 : v13;
    v15 = (void *)local_50;
    if (v14 != 0) {
        v16 = v15 + (v14 << 3);
        v17 = v14 & 7;
        v18 = v14;
        while (v17 != 0) {
            v18 = v18 - 1;
            v16 = v16 - 8;
            *(uint64_u *)v16 = 0;
            v17 = v17 - 1;
        }
        if (v14 - 1 >= 7) {
            do {
                *(uint64_u *)(v16 - 8) = 0;
                *(uint64_u *)(v16 - 16) = 0;
                *(uint64_u *)(v16 - 24) = 0;
                *(uint64_u *)(v16 - 32) = 0;
                *(uint64_u *)(v16 - 40) = 0;
                *(uint64_u *)(v16 - 48) = 0;
                *(uint64_u *)(v16 - 56) = 0;
                v16 = v16 - 64;
                *(uint64_u *)v16 = 0;
                v18 = v18 - 8;
            } while (v18 != 0);
        }
    }
    free(v15) /* likely */;
    v19 = local_80;
    v20 = local_78;
    v21 = v19 < v20 ? v19 : v20;
    v22 = (void *)local_70;
    if (v21 != 0) {
        v23 = v22 + (v21 << 3);
        v24 = v21 & 7;
        v25 = v21;
        while (v24 != 0) {
            v25 = v25 - 1;
            v23 = v23 - 8;
            *(uint64_u *)v23 = 0;
            v24 = v24 - 1;
        }
        if (v21 - 1 >= 7) {
            do {
                *(uint64_u *)(v23 - 8) = 0;
                *(uint64_u *)(v23 - 16) = 0;
                *(uint64_u *)(v23 - 24) = 0;
                *(uint64_u *)(v23 - 32) = 0;
                *(uint64_u *)(v23 - 40) = 0;
                *(uint64_u *)(v23 - 48) = 0;
                *(uint64_u *)(v23 - 56) = 0;
                v23 = v23 - 64;
                *(uint64_u *)v23 = 0;
                v25 = v25 - 8;
            } while (v25 != 0);
        }
    }
    free(v22) /* likely */;
    v26 = local_a0;
    v27 = local_98;
    v28 = v26 < v27 ? v26 : v27;
    v29 = (void *)local_90;
    if (v28 == 0) {
        free(v29) /* likely */;
        return v11;
    }
    v30 = v29 + (v28 << 3);
    v31 = v28 & 7;
    v32 = v28;
    while (v31 != 0) {
        v32 = v32 - 1;
        v30 = v30 - 8;
        *(uint64_u *)v30 = 0;
        v31 = v31 - 1;
    }
    if (v28 - 1 >= 7) {
        do {
            *(uint64_u *)(v30 - 8) = 0;
            *(uint64_u *)(v30 - 16) = 0;
            *(uint64_u *)(v30 - 24) = 0;
            *(uint64_u *)(v30 - 32) = 0;
            *(uint64_u *)(v30 - 40) = 0;
            *(uint64_u *)(v30 - 48) = 0;
            *(uint64_u *)(v30 - 56) = 0;
            v30 = v30 - 64;
            *(uint64_u *)v30 = 0;
            v32 = v32 - 8;
        } while (v32 != 0);
    }
    free(v29) /* likely */;
    return v11;
}
