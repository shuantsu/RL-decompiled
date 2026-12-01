/* class_141fff970::vf3 @ 0x1400b9240
 * name: class_141fff970::vf3 (vtable); C name class_141fff970__vf3
 * 628 bytes, 27 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400b94c0, unwind sub_1400b95b0
 * calls:
 *   0x1400b9308 sub_1400b03f0
 *   0x1400b9317 sub_1400a1ae0
 *   0x1400b93e1 free (import)
 *   0x1400b93f0 sub_1400b4cb0
 *   0x1400b9403 sub_1400b0710
 * structure: 15 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * class: class_141fff970 (slot 3, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 3 of 0x141fff970 vtable_141fff970 [code]
 *   slot 3 of 0x141fffa50 vtable_141fffa50 [code]
 * interface:
 *   signature: i64@rax class_141fff970__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141fff970::vf6 at 0x1400c014a, through class_141fff970::vf3
 */
struct class_141fff970; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x68_64 */

struct s_1400b9240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b9240_1) == 40, "");

struct s_1400b9240_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b9240_2) == 40, "");

// 0x1400b9240 class_141fff970__vf3 (628 bytes)
// likely: the result (heuristic)
uint64_t class_141fff970__vf3(struct class_141fff970 *this, struct s_1400b9240_1 *a2, struct s_1400b9240_2 *a3)
{
    uint64_t v1, v3, v4, v5, v8, v9, v10, v11, v15, v18, v19, v20, v22, v24, v25, v26, v28, v29, v30,
        v33, v34, v35, v36, v37, v38, v39, v41, v43, v45, v46, v47, v48, v49;
    void *v2, *v6, *v7, *v12, *v13, *v14, *v16, *v17, *v21, *v23, *v27, *v32, *v40, *v42, *v44;
    bool v31;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a2->f0x18_64;
    if (v1 != this->f0x30_64 || a3->f0x18_64 != v1) {
        sub_1400b03f0(a2, &local_78, a3);
        v2 = (void *)this + 120;
        sub_1400a1ae0(v2, &local_78);
        local_78 = (uint64_t)&g_141fff7e0;
        v3 = local_68;
        v4 = local_60;
        v5 = v3 < v4 ? v3 : v4;
        v6 = (void *)local_58;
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
        v13 = (void *)this + 24;
        if ((int32_t)sub_1400b4cb0(v2, v13) >= 0) {
            sub_1400b0710(v2, v13);
        }
    } else {
        v2 = (void *)this + 72;
        v14 = (void *)this->f0x68_64;
        if (v1 == 0) {
            v15 = 0;
        } else {
            v16 = (void *)a3->f0x20_64;
            v17 = (void *)a2->f0x20_64;
            v18 = 0;
            v19 = 0;
            do {
                v20 = v18 << 3;
                v21 = v16 + v20;
                v22 = *(uint64_u *)v21;
                v23 = v17 + v20;
                v24 = *(uint64_u *)v23;
                v25 = v22 + v24;
                v26 = add_carry_u64(v25, v19);
                v27 = v14 + v20;
                *(uint64_u *)v27 = v25 + v19;
                v28 = *(uint64_u *)(v21 + 8);
                v29 = *(uint64_u *)(v23 + 8);
                v30 = v28 + v29;
                v31 = add_carry_u64(v22, v24);
                v19 = adc_carry_u64(v26, v30, v31) + (uint64_t)add_carry_u64(v28, v29);
                *(uint64_u *)(v27 + 8) = v26 + v30 + v31;
                v18 = v18 + 2;
            } while (v18 < v1);
            v15 = a2->f0x18_64;
            if (v19 != 0) {
                v32 = (void *)this->f0x38_64;
                goto L_b23;
            }
        }
        v32 = (void *)this->f0x38_64;
        v33 = v15 - 1;
        while (v33 != -1) {
            v34 = v33 << 3;
            v35 = *(uint64_u *)(v14 + v34);
            v36 = *(uint64_u *)(v32 + v34);
            if (v35 > v36) break;
            if (v35 < v36) {
                return (uint64_t)v2;
            }
            v33 = v33 - 1;
        }
    L_b23:
        if (v15 != 0) {
            v37 = 0;
            v38 = 0;
            do {
                v39 = v37 << 3;
                v40 = v32 + v39;
                v41 = *(uint64_u *)v40;
                v42 = v14 + v39;
                v43 = *(uint64_u *)v42;
                v44 = v42 + 8;
                v45 = *(uint64_u *)v44;
                v46 = v43 - v41;
                v47 = (v46 < v38) + (uint64_t)(v43 < v41);
                *(uint64_u *)v42 = v46 - v38;
                v48 = *(uint64_u *)(v40 + 8);
                v49 = v45 - v48;
                *(uint64_u *)v44 = v49 - v47;
                v37 = v37 + 2;
                v38 = (v49 < v47) + (uint64_t)(v45 < v48);
            } while (v37 < v15);
        }
    }
    return (uint64_t)v2;
}
