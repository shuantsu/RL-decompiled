/* class_141d31470::vf79 @ 0x140ace2e0
 * name: class_141d31470::vf79 (vtable); C name class_141d31470__vf79
 * 1141 bytes, 35 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ace30c (indirect)
 *   0x140ace32a sub_140b27030
 *   0x140ace49c sub_140ac0b00
 *   0x140ace4f5 sqrt (import)
 *   0x140ace512 sub_1402f0540
 *   0x140ace531 sub_1402f0540
 *   0x140ace577 sqrt (import)
 *   0x140ace5d2 sub_1402f0540
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d31470 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141d31470 vtable_141d31470 [code]
 * interface:
 *   signature: void class_141d31470__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ace2e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ace2e0_1) == 312, "");

struct class_141d31470; /* likely: a class, its layout is in types.h; fields used here: f0x72_8, f0x74_32, f0x180_32, f0x188_64 */

struct s_140ac0b00_2; /* likely: accessed elsewhere (types.h) */

// 0x140ace2e0 class_141d31470__vf79 (1141 bytes)
// likely: that there is no result (heuristic)
void class_141d31470__vf79(struct class_141d31470 *this, struct s_140ace2e0_1 *a2, int32_t a3, float a4)
{
    uint64_t v1, v2, v3, v13;
    uint32_t v4, v8, v10, v11, v14, v18;
    void *v5, *v7, *v15, *v50, *v51, *v53, *v54, *v55, *v57;
    int32_t v6, v12, v46;
    int64_t v9;
    uint8_t v16;
    uint128_t v17, v23, v24, v31, v32;
    float v19, v20, v21, v22, v25, v26, v27, v28, v29, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v47, v48, v49, v52, v56, v58;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a3;
    v2 = VCALL(a2, 19)(a2, this) /* likely */;
    local_108 = v2;
    if (*(uint64_u *)v2 == 0) {
        v3 = sub_140b27030(a2, this->f0x188_64);
        v2 = local_108;
        *(uint64_u *)v2 = v3;
        if (v3 == 0) {
            return;
        }
    }
    v4 = this->f0x180_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a2->f0x58_64;
    v6 = a2->f0x124_32 - 1;
    v7 = (void *)a2->f0x60_64;
    v8 = a2->f0x120_32;
    local_100 = v6;
    local_f8 = (uint64_t)v5;
    shadow_1 = v8;
    local_f0 = (uint64_t)v7;
    if (v6 < 0) {
        return;
    }
    v9 = v6;
    v10 = v8;
    v11 = 0;
    v12 = v4;
    do {
        v13 = *(uint16_u *)(v7 + (v9 << 1)) * v10 + (uint64_t)v5;
        if ((*(uint8_t *)(v13 + 92) & 1) != 0) goto continue_b29;
        if (this->f0x72_8 != 3) {
            v14 = *(uint32_u *)(v1 + v13);
            v11 = v14;
            v12 = v14 + 1;
        }
        if ((int32_t)v11 >= v12) goto continue_b29;
        v15 = (void *)(v13 + 16);
        do {
            v16 = this->f0x74_32;
            if ((v16 & 1) == 0) {
                v17 = a2->f0x134_32;
            } else {
                v17 = *(uint32_u *)(v13 + 12);
            }
            if ((v16 & 2) == 0) {
                v18 = 0;
            } else {
                v18 = *(uint32_u *)(v1 + v13 + 4);
            }
            sub_140ac0b00(this, a2, *(uint64_u *)v2, v11, v15, (uint32_t)v17, v18, &local_e8, &local_d8);
            v19 = as_f32(local_d4) - *(float_u *)(v13 + 20);
            v20 = as_f32(local_d8) - *(float_u *)v15;
            v21 = as_f32(local_d0) - *(float_u *)(v13 + 24);
            v22 = v19 * v19 + v20 * v20 + v21 * v21;
            v23 = v_fconvert32to64x2((uint64_t)as_u32(v22));
            if (0.0 > as_f64((uint64_t)v23)) {
                v24 = sqrt(v23, v23, v22) /* likely */;
            } else {
                v24 = v_fsqrt64x2(v23);
            }
            v25 = (float)as_f64((uint64_t)v24);
            if (as_f32((uint32_t)sub_1402f0540((void *)this + 160, v17, 0, 0)) >= v25) {
                if (as_f32((uint32_t)sub_1402f0540((void *)this + 320, v17, 0, 0)) >= v25) {
                    v26 = *(float_u *)(v13 + 80);
                    v27 = *(float_u *)(v13 + 84);
                    v28 = *(float_u *)(v13 + 88);
                    v29 = v28 * v28;
                    v30 = v27 * v27 + v26 * v26 + v29;
                    v31 = v_fconvert32to64x2((uint64_t)as_u32(v30));
                    if (0.0 > as_f64((uint64_t)v31)) {
                        v32 = sqrt(v31, v30, v29) /* likely */;
                    } else {
                        v32 = v_fsqrt64x2(v31);
                    }
                    v33 = (float)as_f64((uint64_t)v32);
                    if (f32_unordered(v33, 0.0f) || f32_lessgreater(v33, 0.0f)) {
                        v34 = as_f32(local_e8);
                        v35 = as_f32(local_e4);
                        v36 = as_f32(local_e0);
                        v37 = v34 * a4;
                        v38 = v35 * a4;
                        v39 = v36 * a4;
                        v40 = as_f32((uint32_t)sub_1402f0540((void *)this + 280, v17, 0, 0)) * v33;
                        v41 = v34 - v37 * v37 * v40;
                        v42 = v35 - v38 * v38 * v40;
                        v43 = v36 - v39 * v39 * v40;
                        local_e8 = as_u32(v41);
                        local_e4 = as_u32(v42);
                        local_e0 = as_u32(v43);
                        v44 = v42;
                        v45 = v43;
                        goto continue_b27;
                    }
                }
            }
            v41 = as_f32(local_e8);
            v44 = as_f32(local_e4);
            v45 = as_f32(local_e0);
        continue_b27:
            v2 = local_108;
            v46 = v11 + 1;
            v47 = v41 * a4;
            v48 = v44 * a4;
            v49 = v45 * a4;
            v50 = (void *)(v13 + 48);
            v51 = (void *)(v13 + 52);
            v52 = v48 + *(float_u *)v51;
            *(float_u *)v50 = v47 + *(float_u *)v50;
            *(float_u *)v51 = v52;
            v53 = (void *)(v13 + 56);
            *(float_u *)v53 = v49 + *(float_u *)v53;
            v54 = (void *)(v13 + 32);
            v55 = (void *)(v13 + 36);
            v56 = v48 + *(float_u *)v55;
            v57 = (void *)(v13 + 40);
            v58 = v49 + *(float_u *)v57;
            *(float_u *)v54 = v47 + *(float_u *)v54;
            *(float_u *)v55 = v56;
            *(float_u *)v57 = v58;
            v11 = v46;
        } while ((int32_t)v11 < v12);
        v9 = local_100;
        v7 = (void *)local_f0;
        v10 = shadow_1;
        v5 = (void *)local_f8;
        v11 = v46;
    continue_b29:
        v2 = local_108;
        v9 = v9 - 1;
        local_100 = v9;
    } while (v9 > -1);
    return;
}
