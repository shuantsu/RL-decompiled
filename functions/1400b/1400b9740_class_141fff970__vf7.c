/* class_141fff970::vf7 @ 0x1400b9740
 * name: class_141fff970::vf7 (vtable); C name class_141fff970__vf7
 * 561 bytes, 21 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400b9980, unwind sub_1400b9a70
 * calls:
 *   0x1400b9866 sub_1400b0580
 *   0x1400b9875 sub_1400a1ae0
 *   0x1400b9941 free (import)
 *   0x1400b995a sub_1400a8ed0
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * class: class_141fff970 (slot 7, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 7 of 0x141fff970 vtable_141fff970 [code]
 *   slot 7 of 0x141fffa50 vtable_141fffa50 [code]
 * interface:
 *   signature: i64@rax class_141fff970__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff970; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x68_64, f0xa0_32 */

struct s_1400b9740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b9740_1) == 40, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

// 0x1400b9740 class_141fff970__vf7 (561 bytes)
// likely: the result (heuristic)
void *class_141fff970__vf7(struct class_141fff970 *this, struct s_1400b9740_1 *a2, struct class_141fff7e0 *a3)
{
    uint64_t v1, v3, v4, v5, v8, v9, v10, v11, v16, v17, v18, v20, v22, v23, v24, v26, v27, v28, v29,
        v31, v32, v33, v35, v37, v38, v39, v40, v42, v43;
    void *v2, *v6, *v7, *v12, *v13, *v14, *v15, *v19, *v21, *v25, *v30, *v34, *v36, *v41;
    bool v44;
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    v1 = a2->f0x18_64;
    if (v1 != this->f0x30_64 || a3->f0x18_64 != v1) {
        sub_1400b0580(a2, &local_70, a3);
        v2 = (void *)this + 120;
        sub_1400a1ae0(v2, &local_70);
        local_70 = (uint64_t)&g_141fff7e0;
        v3 = local_60;
        v4 = local_58;
        v5 = v3 < v4 ? v3 : v4;
        v6 = (void *)local_50;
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
        if (this->f0xa0_32 == 1) {
            sub_1400a8ed0(v2, (void *)this + 24);
        }
    } else {
        v2 = (void *)this + 72;
        if (v1 == 0) {
            return v2;
        }
        v13 = (void *)a3->f0x20_64;
        v14 = (void *)a2->f0x20_64;
        v15 = (void *)this->f0x68_64;
        v16 = 0;
        v17 = 0;
        do {
            v18 = v16 << 3;
            v19 = v14 + v18;
            v20 = *(uint64_u *)v19;
            v21 = v13 + v18;
            v22 = *(uint64_u *)v21;
            v23 = v20 - v22;
            v24 = (v23 < v17) + (uint64_t)(v20 < v22);
            v25 = v15 + v18;
            *(uint64_u *)v25 = v23 - v17;
            v26 = *(uint64_u *)(v19 + 8);
            v27 = *(uint64_u *)(v21 + 8);
            v28 = v26 - v27;
            v17 = (v28 < v24) + (uint64_t)(v26 < v27);
            *(uint64_u *)(v25 + 8) = v28 - v24;
            v16 = v16 + 2;
        } while (v16 < v1);
        if (v17 == 0) {
            return v2;
        }
        v29 = a2->f0x18_64;
        if (v29 != 0) {
            v30 = (void *)this->f0x38_64;
            v31 = 0;
            v32 = 0;
            do {
                v33 = v31 << 3;
                v34 = v30 + v33;
                v35 = *(uint64_u *)v34;
                v36 = v15 + v33;
                v37 = *(uint64_u *)v36;
                v38 = v35 + v37;
                v39 = add_carry_u64(v38, v32);
                *(uint64_u *)v36 = v38 + v32;
                v40 = *(uint64_u *)(v34 + 8);
                v41 = v36 + 8;
                v42 = *(uint64_u *)v41;
                v43 = v40 + v42;
                v44 = add_carry_u64(v35, v37);
                *(uint64_u *)v41 = v39 + v43 + v44;
                v31 = v31 + 2;
                v32 = adc_carry_u64(v39, v43, v44) + (uint64_t)add_carry_u64(v40, v42);
            } while (v31 < v29);
        }
    }
    return v2;
}
