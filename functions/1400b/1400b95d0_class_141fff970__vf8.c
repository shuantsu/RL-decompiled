/* class_141fff970::vf8 @ 0x1400b95d0
 * name: class_141fff970::vf8 (vtable); C name class_141fff970__vf8
 * 366 bytes, 19 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400b9670 sub_1400a8ed0
 *   0x1400b967b sub_1400b4cb0
 *   0x1400b968e sub_1400b0710
 * structure: 10 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141fff970 (slot 8, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 8 of 0x141fff970 vtable_141fff970 [code]
 *   slot 8 of 0x141fffa50 vtable_141fffa50 [code]
 * interface:
 *   signature: i64@rax class_141fff970__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b95d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b95d0_1) == 40, "");

struct class_141fff970; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64 */

struct s_1400b95d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b95d0_2) == 40, "");

// 0x1400b95d0 class_141fff970__vf8 (366 bytes)
// likely: the result (heuristic)
struct s_1400b95d0_1 *class_141fff970__vf8(struct class_141fff970 *this, struct s_1400b95d0_1 *a2, struct s_1400b95d0_2 *a3)
{
    uint64_t v1, v4, v6, v7, v8, v10, v12, v13, v14, v15, v17, v18, v21, v22, v23, v24, v25, v26, v27,
        v29, v31, v33, v34, v35, v36, v37;
    void *v2, *v3, *v5, *v9, *v11, *v16, *v20, *v28, *v30, *v32;
    bool v19;

    v1 = a2->f0x18_64;
    if (v1 != this->f0x30_64 || a3->f0x18_64 != v1) {
        v2 = (void *)this + 24;
        sub_1400a8ed0(a2, a3);
        if ((int32_t)sub_1400b4cb0(a2, v2) >= 0) {
            sub_1400b0710(a2, v2);
        }
    } else {
        v3 = (void *)a2->f0x20_64;
        if (v1 == 0) {
            v4 = 0;
        } else {
            v5 = (void *)a3->f0x20_64;
            v6 = 0;
            v7 = 0;
            do {
                v8 = v6 << 3;
                v9 = v5 + v8;
                v10 = *(uint64_u *)v9;
                v11 = v3 + v8;
                v12 = *(uint64_u *)v11;
                v13 = v10 + v12;
                v14 = add_carry_u64(v13, v7);
                *(uint64_u *)v11 = v13 + v7;
                v15 = *(uint64_u *)(v9 + 8);
                v16 = v11 + 8;
                v17 = *(uint64_u *)v16;
                v18 = v15 + v17;
                v19 = add_carry_u64(v10, v12);
                v7 = adc_carry_u64(v14, v18, v19) + (uint64_t)add_carry_u64(v15, v17);
                *(uint64_u *)v16 = v14 + v18 + v19;
                v6 = v6 + 2;
            } while (v6 < v1);
            v4 = a2->f0x18_64;
            if (v7 != 0) {
                v20 = (void *)this->f0x38_64;
                goto L_b15;
            }
        }
        v20 = (void *)this->f0x38_64;
        v21 = v4 - 1;
        while (v21 != -1) {
            v22 = v21 << 3;
            v23 = *(uint64_u *)(v3 + v22);
            v24 = *(uint64_u *)(v20 + v22);
            if (v23 > v24) break;
            if (v23 < v24) {
                return a2;
            }
            v21 = v21 - 1;
        }
    L_b15:
        if (v4 != 0) {
            v25 = 0;
            v26 = 0;
            do {
                v27 = v25 << 3;
                v28 = v20 + v27;
                v29 = *(uint64_u *)v28;
                v30 = v3 + v27;
                v31 = *(uint64_u *)v30;
                v32 = v30 + 8;
                v33 = *(uint64_u *)v32;
                v34 = v31 - v29;
                v35 = (v34 < v26) + (uint64_t)(v31 < v29);
                *(uint64_u *)v30 = v34 - v26;
                v36 = *(uint64_u *)(v28 + 8);
                v37 = v33 - v36;
                *(uint64_u *)v32 = v37 - v35;
                v25 = v25 + 2;
                v26 = (v37 < v35) + (uint64_t)(v33 < v36);
            } while (v25 < v4);
        }
    }
    return a2;
}
