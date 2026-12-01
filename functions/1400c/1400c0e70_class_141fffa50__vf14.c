/* class_141fffa50::vf14 @ 0x1400c0e70
 * name: class_141fffa50::vf14 (vtable); C name class_141fffa50__vf14
 * 553 bytes, 17 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c10a0, unwind sub_1400c1190, unwind sub_1400c11b0, unwind sub_1400c11d0, unwind sub_1400c12c0
 * calls:
 *   0x1400c0eab class_141fff7e0::class_141fff7e0 (12)
 *   0x1400c0eb9 sub_1400a1870
 *   0x1400c0eca sub_1400b41f0
 *   0x1400c0eda sub_1400a1ae0
 *   0x1400c0fb1 free (import)
 *   0x1400c1081 free (import)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * class: class_141fffa50 (slot 14, overrides sub_1400c02b0) [likely]
 * vtable slots:
 *   slot 14 of 0x141fffa50 vtable_141fffa50 [code]
 * interface:
 *   signature: i64@rax class_141fffa50__vf14(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fffa50; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_1400a1ae0_0; /* likely: accessed elsewhere (types.h) */

// 0x1400c0e70 class_141fffa50__vf14 (553 bytes)
// likely: the result (heuristic)
struct s_1400a1ae0_0 *class_141fffa50__vf14(struct class_141fffa50 *this)
{
    uint64_t v1, v3, v4, v5, v8, v9, v10, v11, v13, v14, v15, v18, v19, v20, v21;
    struct s_1400a1ae0_0 *v2;
    void *v6, *v7, *v12, *v16, *v17, *v22;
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
    v1 = this->f0x30_64 << 6;
    class_141fff7e0__ctor_12((struct class_141fff7e0 *)&local_68, 0, (v1 + 64) >> 6);
    sub_1400a1870(&local_68, v1, 1);
    sub_1400b41f0(&local_68, &local_98, (void *)this + 24);
    v2 = (struct s_1400a1ae0_0 *)sub_1400a1ae0((void *)this + 120, &local_98);
    local_98 = (uint64_t)&g_141fff7e0;
    v3 = local_88;
    v4 = local_80;
    v5 = v3 < v4 ? v3 : v4;
    v6 = (void *)local_78;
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
    local_68 = (uint64_t)&g_141fff7e0;
    v13 = local_58;
    v14 = local_50;
    v15 = v13 < v14 ? v13 : v14;
    v16 = (void *)local_48;
    if (v15 == 0) {
        free(v16) /* likely */;
        return v2;
    }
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
    free(v16) /* likely */;
    return v2;
}
