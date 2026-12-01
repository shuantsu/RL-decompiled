/* class_141fff970::vf9 @ 0x1400b9a90
 * name: class_141fff970::vf9 (vtable); C name class_141fff970__vf9
 * 297 bytes, 13 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400b9b8f sub_1400b0710
 *   0x1400b9ba5 sub_1400a8ed0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141fff970 (slot 9, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 9 of 0x141fff970 vtable_141fff970 [code]
 *   slot 9 of 0x141fffa50 vtable_141fffa50 [code]
 * interface:
 *   signature: i64@rax class_141fff970__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b9a90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b9a90_1) == 44, "");

struct class_141fff970; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64 */

struct s_1400b9a90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b9a90_2) == 40, "");

// 0x1400b9a90 class_141fff970__vf9 (297 bytes)
// likely: the result (heuristic)
struct s_1400b9a90_1 *class_141fff970__vf9(struct class_141fff970 *this, struct s_1400b9a90_1 *a2, struct s_1400b9a90_2 *a3)
{
    uint64_t v1, v4, v5, v6, v8, v10, v12, v13, v14, v15, v16, v17, v19, v20, v21, v23, v25, v26, v27,
        v28, v30, v31;
    void *v2, *v3, *v7, *v9, *v11, *v18, *v22, *v24, *v29;
    bool v32;

    v1 = a2->f0x18_64;
    if (v1 != this->f0x30_64 || a3->f0x18_64 != v1) {
        sub_1400b0710(a2, a3);
        if (a2->f0x28_32 == 1) {
            sub_1400a8ed0(a2, (void *)this + 24);
        }
    } else {
        if (v1 == 0) {
            return a2;
        }
        v2 = (void *)a3->f0x20_64;
        v3 = (void *)a2->f0x20_64;
        v4 = 0;
        v5 = 0;
        do {
            v6 = v4 << 3;
            v7 = v2 + v6;
            v8 = *(uint64_u *)v7;
            v9 = v3 + v6;
            v10 = *(uint64_u *)v9;
            v11 = v9 + 8;
            v12 = *(uint64_u *)v11;
            v13 = v10 - v8;
            v14 = (v13 < v5) + (uint64_t)(v10 < v8);
            *(uint64_u *)v9 = v13 - v5;
            v15 = *(uint64_u *)(v7 + 8);
            v16 = v12 - v15;
            v5 = (v16 < v14) + (uint64_t)(v12 < v15);
            *(uint64_u *)v11 = v16 - v14;
            v4 = v4 + 2;
        } while (v4 < v1);
        if (v5 == 0) {
            return a2;
        }
        v17 = a2->f0x18_64;
        if (v17 != 0) {
            v18 = (void *)this->f0x38_64;
            v19 = 0;
            v20 = 0;
            do {
                v21 = v19 << 3;
                v22 = v18 + v21;
                v23 = *(uint64_u *)v22;
                v24 = v3 + v21;
                v25 = *(uint64_u *)v24;
                v26 = v23 + v25;
                v27 = add_carry_u64(v26, v20);
                *(uint64_u *)v24 = v26 + v20;
                v28 = *(uint64_u *)(v22 + 8);
                v29 = v24 + 8;
                v30 = *(uint64_u *)v29;
                v31 = v28 + v30;
                v32 = add_carry_u64(v23, v25);
                *(uint64_u *)v29 = v27 + v31 + v32;
                v19 = v19 + 2;
                v20 = adc_carry_u64(v27, v31, v32) + (uint64_t)add_carry_u64(v28, v30);
            } while (v19 < v17);
        }
    }
    return a2;
}
