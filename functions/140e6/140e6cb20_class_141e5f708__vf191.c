/* class_141e5f708::vf191 @ 0x140e6cb20
 * name: class_141e5f708::vf191 (vtable); C name class_141e5f708__vf191
 * 1308 bytes, 22 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6cb45 sub_14047d910
 *   0x140e6cc25 sub_1406055a0
 *   0x140e6ccea sub_1405d5570
 *   0x140e6cfc0 sub_1408e0340
 *   0x140e6cfee sub_14047d910
 * structure: 10 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142512a20 g_142512a20 read 16
 *   0x142512ce0 g_142512ce0 read 16
 * class: class_141e5f708 (slot 191, overrides class_141b7eaa0::vf191; also inherited by 8 classes) [likely]
 * vtable slots:
 *   slot 191 of 0x141e5f708 vtable_141e5f708 [code]
 *   slot 191 of 0x141eb7078 vtable_141eb7078 [code]
 *   slot 191 of 0x141eb7720 vtable_141eb7720 [code]
 *   slot 191 of 0x141eb7dc8 vtable_141eb7dc8 [code]
 *   slot 191 of 0x141eb8480 vtable_141eb8480 [code]
 *   slot 191 of 0x141eb8b38 vtable_141eb8b38 [code]
 *   slot 191 of 0x141eb9460 vtable_141eb9460 [code]
 *   slot 191 of 0x141eb9b08 vtable_141eb9b08 [code]
 *   slot 191 of 0x141eba1b0 vtable_141eba1b0 [code]
 * interface:
 *   signature: void class_141e5f708__vf191(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e5f708; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x278_64, f0x280_32 */

struct s_1405d5570_0; /* likely: accessed elsewhere (types.h) */

struct s_140e6cb20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6cb20_32) == 120, "");

struct s_140e6cb20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[816];
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6cb20_33) == 820, "");

struct s_140e6cb20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6cb20_34) == 816, "");

struct s_14047d910_0; /* likely: accessed elsewhere (types.h) */

// 0x140e6cb20 class_141e5f708__vf191 (1308 bytes)
// likely: that there is no result (heuristic)
void class_141e5f708__vf191(struct class_141e5f708 *this, uint32_t a2)
{
    uint64_t v1, v7, v13, v40;
    int32_t v2, v4, v11, v44;
    struct s_1405d5570_0 *v3;
    void *v5, *v8, *v10;
    int64_t v6;
    struct s_140e6cb20_33 *v9;
    struct s_140e6cb20_34 *v12;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39;
    struct s_14047d910_0 *v41;
    float v42, v43;
    uint8_t local_148[48];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    if (a2 != 0) {
        return;
    }
    sub_14047d910(this, local_c8);
    if ((int32_t)this->f0x78_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x70_64);
        if (v3 == NULL) goto continue_b10;
        v4 = this->f0x280_32;
        if (v4 >= 1) {
            v5 = (void *)(this->f0x278_64 + 48);
            v6 = 0;
            do {
                if (*(uint64_u *)v5 != (uint64_t)v3) goto continue_140e6cbf9;
                v7 = v6 * 304 + this->f0x278_64;
                v8 = (void *)(v7 + 192);
                v9 = *(ptr_u *)v8;
                if (v9 != NULL) {
                    v10 = (void *)(v7 + 272);
                    v11 = *(uint32_u *)v10;
                    if (v11 >= 0 && v11 < (int32_t)v9->f0x330_32) {
                        sub_1405d5570(v3);
                        v12 = *(ptr_u *)v8;
                        v13 = ((int64_t)*(int32_u *)v10 << 5) + v12->f0x328_64;
                        v14 = *(uint128_u *)v13;
                        v15 = *(uint128_u *)(v13 + 16);
                        v16 = v_shuffle32x4(v15, v15, 3, 3, 7, 7);
                        v17 = ((v15 ^ *(uint128_u *)&g_142512a20) & *(uint128_u *)&g_142512ce0) ^ *(uint128_u *)&g_142512a20;
                        v18 = v_fmul32x4(v_fadd32x4(v14, v14), v16);
                        v19 = v_fmul32x4(v18, v14);
                        v20 = v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 6, 4), v_shuffle32x4(v14, v14, 0, 1, 4, 4));
                        v21 = v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 4), v_shuffle32x4(v14, v14, 3, 3, 7, 7));
                        v22 = v_fadd32x4(v21, v20);
                        v23 = v_fsub32x4(v20, v21);
                        v24 = *(uint128_u *)(v7 + 208);
                        v25 = v_fsub32x4(v16, v_fadd32x4(v_shuffle32x4(v19, v19, 2, 2, 5, 4), v_shuffle32x4(v19, v19, 1, 0, 4, 4))) & *(uint128_u *)&g_142512ce0;
                        v26 = v_shuffle32x4(v_shuffle32x4(v22, v25, 0, 0, 4, 4), v_shuffle32x4(v23, v25, 2, 0, 7, 4), 2, 0, 4, 6);
                        v27 = v_shuffle32x4(v_shuffle32x4(v23, v25, 0, 0, 5, 4), v_shuffle32x4(v22, v25, 1, 0, 7, 4), 0, 2, 4, 6);
                        v28 = v_shuffle32x4(v_shuffle32x4(v22, v23, 2, 0, 5, 4), v25, 0, 2, 6, 7);
                        v29 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v27), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 4, 4), v26)), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v28)), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v17));
                        v30 = *(uint128_u *)(v7 + 224);
                        v31 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v27), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 4, 4), v26)), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v28)), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v17));
                        v32 = *(uint128_u *)(v7 + 240);
                        v33 = *(uint128_u *)((void *)v12 + 224);
                        v34 = *(uint128_u *)((void *)v12 + 208);
                        v35 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v27), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 4, 4), v26)), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v28)), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v17));
                        v36 = *(uint128_u *)(v7 + 256);
                        v37 = *(uint128_u *)((void *)v12 + 240);
                        v38 = *(uint128_u *)((void *)v12 + 256);
                        v39 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v27), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 4, 4), v26)), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v28)), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v17));
                        local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v33), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 4, 4), v34)), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v37)), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v38));
                        local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v33), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 4, 4), v34)), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v37)), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v38));
                        local_e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v33), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 4, 4), v34)), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v37)), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v38));
                        local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v33), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 4, 4), v34)), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v37)), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v38));
                        sub_1408e0340(v12, v3);
                        v40 = (uint64_t)&local_108;
                        goto L_b9;
                    }
                }
                v41 = *(ptr_u *)(v7 + 280);
                if (v41 == NULL || (void *)v41 == this) break;
                sub_14047d910(v41, local_148);
                v42 = as_f32(local_114) + *(float_u *)(v7 + 292);
                local_118 = as_u32(as_f32(local_118) + *(float_u *)(v7 + 288));
                v43 = as_f32(local_110) + *(float_u *)(v7 + 296);
                local_114 = as_u32(v42);
                local_110 = as_u32(v43);
                v40 = (uint64_t)local_148;
                goto L_b9;
            continue_140e6cbf9:
                v6 = v6 + 1;
                v5 = v5 + 304;
            } while (v6 < v4);
        }
        v40 = (uint64_t)local_c8;
    L_b9:
        sub_1406055a0(v3, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), this, v40, 0) /* likely */;
    continue_b10:
        v44 = v2 + 1;
        v1 = v1 + 8;
        v2 = v44;
    } while (v2 < (int32_t)this->f0x78_32);
    return;
}
