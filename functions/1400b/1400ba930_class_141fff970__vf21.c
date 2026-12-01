/* class_141fff970::vf21 @ 0x1400ba930
 * name: class_141fff970::vf21 (vtable); C name class_141fff970__vf21
 * 687 bytes, 22 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400babf0, unwind sub_1400bacf0, unwind sub_1400bad20, unwind sub_1400bae20, unwind sub_1400bae60
 * calls:
 *   0x1400ba9ab class_141fffa50::class_141fffa50
 *   0x1400ba9bd class_141fffa50::vf25
 *   0x1400ba9d8 class_1420000e0::vf21
 *   0x1400baab1 free (import)
 *   0x1400baaf2 class_141fffa50::vf26
 *   0x1400baafd sub_1400a1ae0
 *   0x1400babba free (import)
 *   0x1400babc8 class_141fffa50::~class_141fffa50
 * tail calls:
 *   class_1420000e0::vf21
 * structure: 13 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * class: class_141fff970 (slot 21, introduced)
 * vtable slots:
 *   slot 21 of 0x141fff970 vtable_141fff970 [code]
 * interface:
 *   signature: void class_141fff970__vf21(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct class_141fff970; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64 */

// 0x1400ba930 class_141fff970__vf21 (687 bytes)
// likely: that there is no result (heuristic)
void class_141fff970__vf21(struct class_141fff970 *this, void *a2, struct s_14009f190_1 *a3, struct s_14009f190_1 *a4, uint32_t a5)
{
    uint32_t v1, v12, v21;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v14, v15, v16, v19, v20;
    void *v5, *v6, *v11, *v13, *v17, *v18;
    uint8_t local_170[248];
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    if (this->f0x30_64 == 0 || (*(uint8_t *)this->f0x38_64 & 1) == 0) {
        class_1420000e0__vf21((struct class_1420000e0 *)this, a2, a3, a4, a5); return;
    }
    v1 = a5;
    class_141fffa50__ctor((struct class_141fffa50 *)local_170, (void *)this + 24);
    class_141fffa50__vf25((struct class_141fffa50 *)local_170, &local_78, a3);
    class_1420000e0__vf21((struct class_1420000e0 *)local_170, a2, &local_78, a4, v1);
    local_78 = (uint64_t)&g_141fff7e0;
    v2 = local_68;
    v3 = local_60;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)local_58;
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
    if (v1 != 0) {
        v12 = 0;
        for (;;) {
            v13 = a2 + (uint64_t)v12 * 48;
            class_141fffa50__vf26((struct class_141fffa50 *)local_170, &local_78, v13);
            sub_1400a1ae0(v13, &local_78);
            local_78 = (uint64_t)&g_141fff7e0;
            v14 = local_68;
            v15 = local_60;
            v16 = v14 < v15 ? v14 : v15;
            v17 = (void *)local_58;
            if (v16 == 0) goto continue_b19;
            v18 = v17 + (v16 << 3);
            v19 = v16 & 7;
            v20 = v16;
            while (v19 != 0) {
                v20 = v20 - 1;
                v18 = v18 - 8;
                *(uint64_u *)v18 = 0;
                v19 = v19 - 1;
            }
            if (v16 - 1 < 7) goto continue_b19;
            do {
                *(uint64_u *)(v18 - 8) = 0;
                *(uint64_u *)(v18 - 16) = 0;
                *(uint64_u *)(v18 - 24) = 0;
                *(uint64_u *)(v18 - 32) = 0;
                *(uint64_u *)(v18 - 40) = 0;
                *(uint64_u *)(v18 - 48) = 0;
                *(uint64_u *)(v18 - 56) = 0;
                v18 = v18 - 64;
                *(uint64_u *)v18 = 0;
                v20 = v20 - 8;
            } while (v20 != 0);
        continue_b19:
            free(v17) /* likely */;
            v21 = v12 + 1;
            if (v21 >= v1) {
                class_141fffa50__dtor((struct class_141fffa50 *)local_170);
                return;
            }
            v12 = v21;
        }
    }
    class_141fffa50__dtor((struct class_141fffa50 *)local_170);
    return;
}
