/* sub_14036d810 @ 0x14036d810
 * 764 bytes, 29 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036d9c2 sub_140381940
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14036d810(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036d810_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14036d810_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14036d810_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036d810_0) == 17, "");

struct s_14036d810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036d810_32) == 25, "");

// 0x14036d810 sub_14036d810 (764 bytes)
// likely: that there is no result (heuristic)
void sub_14036d810(struct s_14036d810_0 *a1, float a2)
{
    int32_t v1, v5, v7, v29, v30;
    uint64_t v2, v3, v4, v8, v10, v17, v21;
    struct s_14036d810_32 *v6;
    float v9, v18, v19, v20, v23, v24;
    uint32_t v11, v22, v26, v28;
    void *v12, *v15, *v25;
    uint8_t v13, v16;
    bool v14;
    uint128_t v27;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (uint32_t)v1;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (struct s_14036d810_32 *)a1->f0x0_64;
        v7 = v2 - 1;
        v8 = v3 * 28;
        v9 = *(float_u *)((void *)v6 + v4 + 8);
        shadow_0 = as_u32(v9);
        v10 = v8 + (uint64_t)v6;
        v11 = *(uint32_u *)(v10 + 12);
        if (v3 != 0) {
            v12 = (void *)(v10 + 24);
            v13 = *(uint8_t *)v12;
            if (v5 >= v7) {
                if (v13 != 1 && v13 != 5) goto continue_b26;
            } else {
                v14 = v13 == 1;
                if (!v14 && v13 != 5) goto continue_b26;
                v15 = (void *)(v10 - 4);
                v16 = *(uint8_t *)v15;
                if ((v16 == 1 || (uint8_t)(v16 - 3) <= 2) && (v14 || (uint8_t)(v13 - 3) < 3)) {
                    v17 = (v3 + 1) * 28;
                    if (a1->f0x10_8 != 0) {
                        v18 = *(float_u *)(v10 + 4);
                        v9 = (v18 - *(float_u *)(v10 - 24) + (*(float_u *)((void *)v6 + v17 + 4) - v18)) * ((1.0f - a2) * 0.5f);
                        v11 = as_u32(v9);
                        goto continue_b26;
                    }
                    v19 = *(float_u *)((void *)v6 + v17);
                    v20 = *(float_u *)(v10 - 28);
                    v21 = (uint64_t)v6 + 32 + v8;
                    v22 = *(uint32_u *)v10;
                    v23 = 1.0f - a2;
                    if (*(uint8_t *)v12 != 5) {
                        v24 = *(float_u *)(v10 + 4);
                        v9 = (*(float_u *)v21 - v24 + (v24 - *(float_u *)(v10 - 24))) * v23 / (float)f64_max_x86(9.999999747378752e-5, as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v19 - v20))));
                        v11 = as_u32(v9);
                        goto continue_b26;
                    }
                    v25 = (void *)v21;
                    v26 = 0;
                    do {
                        v27 = sub_140381940(*(uint32_u *)(v25 - 56), v20, *(uint32_u *)(v25 - 28), v22, *(uint32_u *)v25, v19);
                        v25 = v25 + 4;
                        v28 = v26 + 4;
                        *(float_u *)(v25 + ((uint64_t)&shadow_0 - v21) - 4) = as_f32((uint32_t)v27) * v23;
                        v26 = v28;
                    } while (v26 < 4);
                    v9 = as_f32(shadow_0);
                    v6 = (struct s_14036d810_32 *)a1->f0x0_64;
                    v11 = as_u32(v9);
                    goto continue_b26;
                }
                if (*(uint8_t *)v15 != 2 && *(uint8_t *)v12 != 2) goto continue_b26;
                v11 = 0;
            }
            v9 = 0.0f;
        } else if (v5 >= v7 || ((v6->f0x18_8 - 1) & 0xfb) == 0) {
            v11 = 0;
        }
    continue_b26:
        v29 = v5 + 1;
        *(float_u *)((void *)v6 + v8 + 8) = v9;
        *(uint32_u *)(v8 + a1->f0x0_64 + 12) = v11;
        v30 = a1->f0x8_32;
        v2 = (uint32_t)v30;
        v3 = v3 + 1;
        v4 = v4 + 28;
        v5 = v29;
    } while (v5 < v30);
    return;
}
