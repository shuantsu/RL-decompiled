/* class_141c52f60::vf84 @ 0x1406572c0
 * name: class_141c52f60::vf84 (vtable); C name class_141c52f60__vf84
 * 414 bytes, 20 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140657398 sub_140380730
 * structure: 8 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c52f60 (slot 84, overrides class_141a8acf0::vf84; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 84 of 0x141c52f60 vtable_141c52f60 [code]
 *   slot 84 of 0x141c53338 vtable_141c53338 [code]
 *   slot 84 of 0x141d479f8 vtable_141d479f8 [code]
 * interface:
 *   signature: i64@rax class_141c52f60__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c52f60; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32, f0x9c_8 */

struct s_1406572c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406572c0_2) == 12, "");

struct s_1406572c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406572c0_1) == 12, "");

struct s_1406572c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406572c0_32) == 16, "");

// 0x1406572c0 class_141c52f60__vf84 (414 bytes)
// likely: the result (heuristic)
uint64_t class_141c52f60__vf84(struct class_141c52f60 *this, struct s_1406572c0_1 *a2, struct s_1406572c0_2 *a3)
{
    int32_t v1, v16;
    struct s_1406572c0_32 *v2, *v15;
    uint64_t v3, v5, v13, v14;
    uint32_t v4, v6, v9, v10, v11, v12, v17, v18;
    uint128_t v7, v8;
    uint8_t v19;
    uint8_t local_38[8];
    uint32_t local_30;
    uint8_t local_28[8];
    uint32_t local_20;

    v1 = this->f0x88_32;
    if (v1 != 0) {
        v2 = (struct s_1406572c0_32 *)this->f0x80_64;
        v3 = v2->f0x4_64;
        *(uint64_u *)local_38 = v3;
        v4 = v2->f0xc_32;
        local_30 = v4;
        v5 = v2->f0x4_64;
        *(uint64_u *)local_28 = v5;
        v6 = v2->f0xc_32;
        if (v1 != 1) {
            local_20 = v6;
            if (v1 < 2) {
                v7 = *(uint32_u *)local_38;
                v8 = *(uint32_u *)local_28;
                v9 = *(uint32_u *)&local_38[4];
                v10 = *(uint32_u *)&local_28[4];
                v11 = v4;
                v12 = v6;
                v13 = (uint32_t)v1;
            } else {
                v14 = 1;
                do {
                    v15 = (struct s_1406572c0_32 *)this->f0x80_64;
                    sub_140380730((void *)v15 + (int64_t)(int32_t)(v14 - 1) * 68, (void *)v15 + (int64_t)(int32_t)v14 * 68, local_38, local_28, /*out rax*/ &v13);
                    v16 = (uint32_t)v14 + 1;
                    v14 = (uint32_t)v16;
                } while (v16 < (int32_t)this->f0x88_32);
                v17 = *(uint32_u *)local_38;
                v18 = *(uint32_u *)local_28;
                v9 = *(uint32_u *)&local_38[4];
                v10 = *(uint32_u *)&local_28[4];
                v7 = v17;
                v8 = v18;
                v3 = ((uint64_t)v9 << 32) | v17;
                v11 = local_30;
                v5 = ((uint64_t)v10 << 32) | v18;
                v12 = local_20;
            }
        } else {
            v7 = *(uint32_u *)local_38;
            v8 = *(uint32_u *)local_28;
            v9 = *(uint32_u *)&local_38[4];
            v10 = *(uint32_u *)&local_28[4];
            v11 = v4;
            v12 = v6;
            v13 = (uint32_t)v1;
        }
    } else {
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v3 = 0;
        v11 = 0;
        v5 = 0;
        v12 = 0;
        v13 = (uint32_t)v1;
    }
    v19 = this->f0x9c_8;
    if (v19 != 1) {
        if (v19 == 2) {
            v11 = v7;
            v12 = v8;
            goto L_b16;
        }
        if (v19 == 3) {
            v11 = v9;
            v12 = v10;
            goto L_b16;
        }
        if (v19 != 4) goto L_b16;
        v11 = v7;
        v12 = v8;
    }
    v3 = v_shuffle32x4(v7, v7, 0, 4, 1, 5);
    v5 = v_shuffle32x4(v8, v8, 0, 4, 1, 5);
L_b16:
    a2->f0x0_64 = v3;
    a2->f0x8_32 = v11;
    a3->f0x0_64 = v5;
    a3->f0x8_32 = v12;
    return v13;
}
