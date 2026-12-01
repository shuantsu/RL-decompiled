/* class_1420000e0::vf25 @ 0x1400e3950
 * name: class_1420000e0::vf25 (vtable); C name class_1420000e0__vf25
 * 804 bytes, 25 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400e3c80, unwind sub_1400e3da0, unwind sub_1400e3fe0
 * calls:
 *   0x1400e3986 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400e399a class_141fff7e0::class_141fff7e0 (2)
 *   0x1400e39ab class_141fff7e0::class_141fff7e0
 *   0x1400e39c8 (indirect)
 *   0x1400e39ea (indirect)
 *   0x1400e3a0c (indirect)
 *   0x1400e3a27 sub_1400a1ae0
 *   0x1400e3a3e sub_1400a1ae0
 *   0x1400e3afa free (import)
 *   0x1400e3baa free (import)
 *   0x1400e3c5a free (import)
 * structure: 16 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * class: class_1420000e0 (slot 25, introduced)
 * vtable slots:
 *   slot 25 of 0x1420000e0 vtable_1420000e0 [code]
 * interface:
 *   signature: i64@rax class_1420000e0__vf25(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct class_1420000e0; /* likely: a class, its layout is in types.h */

struct s_1400a1ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_1400a1ae0_0; /* likely: accessed elsewhere (types.h) */

// 0x1400e3950 class_1420000e0__vf25 (804 bytes)
// likely: the result (heuristic)
struct s_1400a1ae0_0 *class_1420000e0__vf25(struct class_1420000e0 *this, struct s_14009f190_1 *a2, struct s_14009f190_1 *a3)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v12, v13, v14, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28,
        v31, v32;
    struct s_1400a1ae0_1 *v10;
    struct s_1400a1ae0_0 *v11;
    void *v15, *v16, *v22, *v23, *v29, *v30;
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
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    local_48 = 0;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_d8, a3);
    local_48 = 1;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_a8, a2);
    local_48 = 2;
    class_141fff7e0__ctor((struct class_141fff7e0 *)&local_78);
    v1 = 0;
    v2 = 1;
    v3 = 2;
    for (;;) {
        v4 = this->vt->vf2(this) /* likely */;
        v5 = (uint32_t)v2;
        v6 = v5 * 48 + (uint64_t)&local_78 - 96;
        v7 = this->vt->vf1(this, v6, v4) /* likely */;
        v8 = v1;
        v9 = v8 * 48 + (uint64_t)&local_78 - 96;
        if ((uint8_t)v7 != 0) break;
        v10 = (struct s_1400a1ae0_1 *)this->vt->vf24(this, v9, v6) /* likely */;
        v2 = v3;
        sub_1400a1ae0((void *)&local_78 + v2 * 48 - 96, v10);
        v1 = v5;
        v3 = v8;
    }
    v11 = (struct s_1400a1ae0_0 *)sub_1400a1ae0((void *)this + 24, v9);
    local_78 = (uint64_t)&g_141fff7e0;
    v12 = local_68;
    v13 = local_60;
    v14 = v12 < v13 ? v12 : v13;
    v15 = (void *)local_58;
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
    local_a8 = (uint64_t)&g_141fff7e0;
    v19 = local_98;
    v20 = local_90;
    v21 = v19 < v20 ? v19 : v20;
    v22 = (void *)local_88;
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
    local_d8 = (uint64_t)&g_141fff7e0;
    v26 = local_c8;
    v27 = local_c0;
    v28 = v26 < v27 ? v26 : v27;
    v29 = (void *)local_b8;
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
