/* class_141d317c8::vf79 @ 0x140ace760
 * name: class_141d317c8::vf79 (vtable); C name class_141d317c8__vf79
 * 984 bytes, 26 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ace78c (indirect)
 *   0x140ace8b2 sub_140ac10a0
 *   0x140ace900 sqrt (import)
 *   0x140ace91d sub_1402f0540
 *   0x140ace93c sub_1402f0540
 *   0x140ace982 sqrt (import)
 *   0x140ace9dd sub_1402f0540
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d317c8 (slot 79, overrides class_141d31470::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141d317c8 vtable_141d317c8 [code]
 * interface:
 *   signature: void class_141d317c8__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ace760_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ace760_1) == 312, "");

struct class_141d317c8; /* likely: a class, its layout is in types.h; fields used here: f0x74_8, f0x190_32 */

struct s_140ac10a0_2; /* likely: accessed elsewhere (types.h) */

// 0x140ace760 class_141d317c8__vf79 (984 bytes)
// likely: that there is no result (heuristic)
void class_141d317c8__vf79(struct class_141d317c8 *this, struct s_140ace760_1 *a2, uint32_t a3, float a4)
{
    uint64_t v1, v8;
    int32_t v2, v7;
    uint32_t v3;
    void *v4, *v5, *v10, *v41, *v42, *v44, *v46, *v47, *v49;
    int64_t v6;
    uint128_t v9, v15, v16, v26, v27;
    float v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v43, v45, v48, v50;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = VCALL(a2, 19)(a2, this) /* likely */;
    shadow_1 = v1;
    if (*(uint64_u *)v1 == 0) {
        return;
    }
    if (this->f0x190_32 == 0) {
        return;
    }
    v2 = a2->f0x124_32 - 1;
    v3 = a2->f0x120_32;
    v4 = (void *)a2->f0x60_64;
    v5 = (void *)a2->f0x58_64;
    if (v2 < 0) {
        return;
    }
    v6 = v2;
    v7 = a3;
    do {
        v8 = *(uint16_u *)(v4 + (v6 << 1)) * v3 + (uint64_t)v5;
        if ((*(uint8_t *)(v8 + 92) & 1) != 0) goto continue_b21;
        if ((this->f0x74_8 & 1) == 0) {
            v9 = a2->f0x134_32;
        } else {
            v9 = *(uint32_u *)(v8 + 12);
        }
        v10 = (void *)(v8 + 16);
        sub_140ac10a0(this, a2, *(uint64_u *)v1, *(uint32_u *)(v7 + v8), v10, (uint32_t)v9, &local_f8, &local_e8);
        v11 = as_f32(local_e4) - *(float_u *)(v8 + 20);
        v12 = as_f32(local_e8) - *(float_u *)v10;
        v13 = as_f32(local_e0) - *(float_u *)(v8 + 24);
        v14 = v11 * v11 + v12 * v12 + v13 * v13;
        v15 = v_fconvert32to64x2((uint64_t)as_u32(v14));
        if (0.0 > as_f64((uint64_t)v15)) {
            v16 = sqrt(v15, v15, v14) /* likely */;
        } else {
            v16 = v_fsqrt64x2(v15);
        }
        v17 = (float)as_f64((uint64_t)v16);
        if (!(as_f32((uint32_t)sub_1402f0540((void *)this + 160, v9, 0, 0)) >= v17)) {
            v18 = as_f32(local_f8);
            v19 = as_f32(local_f4);
            v20 = as_f32(local_f0);
        } else if (!(as_f32((uint32_t)sub_1402f0540((void *)this + 320, v9, 0, 0)) >= v17)) {
            v18 = as_f32(local_f8);
            v19 = as_f32(local_f4);
            v20 = as_f32(local_f0);
        } else {
            v21 = *(float_u *)(v8 + 80);
            v22 = *(float_u *)(v8 + 84);
            v23 = *(float_u *)(v8 + 88);
            v24 = v23 * v23;
            v25 = v22 * v22 + v21 * v21 + v24;
            v26 = v_fconvert32to64x2((uint64_t)as_u32(v25));
            if (0.0 > as_f64((uint64_t)v26)) {
                v27 = sqrt(v26, v25, v24) /* likely */;
            } else {
                v27 = v_fsqrt64x2(v26);
            }
            v28 = (float)as_f64((uint64_t)v27);
            if (f32_unordered(v28, 0.0f) || f32_lessgreater(v28, 0.0f)) {
                v29 = as_f32(local_f8);
                v30 = as_f32(local_f4);
                v31 = as_f32(local_f0);
                v32 = v29 * a4;
                v33 = v30 * a4;
                v34 = v31 * a4;
                v35 = as_f32((uint32_t)sub_1402f0540((void *)this + 280, v9, 0, 0)) * v28;
                v18 = v29 - v32 * v32 * v35;
                v36 = v30 - v33 * v33 * v35;
                v37 = v31 - v34 * v34 * v35;
                local_f8 = as_u32(v18);
                local_f4 = as_u32(v36);
                local_f0 = as_u32(v37);
                v19 = v36;
                v20 = v37;
            } else {
                v18 = as_f32(local_f8);
                v19 = as_f32(local_f4);
                v20 = as_f32(local_f0);
            }
        }
        v7 = shadow_2;
        v1 = shadow_1;
        v38 = v18 * a4;
        v39 = v19 * a4;
        v40 = v20 * a4;
        v41 = (void *)(v8 + 48);
        v42 = (void *)(v8 + 52);
        v43 = v39 + *(float_u *)v42;
        *(float_u *)v41 = v38 + *(float_u *)v41;
        v44 = (void *)(v8 + 56);
        v45 = v40 + *(float_u *)v44;
        *(float_u *)v42 = v43;
        *(float_u *)v44 = v45;
        v46 = (void *)(v8 + 32);
        v47 = (void *)(v8 + 36);
        v48 = v39 + *(float_u *)v47;
        v49 = (void *)(v8 + 40);
        v50 = v40 + *(float_u *)v49;
        *(float_u *)v46 = v38 + *(float_u *)v46;
        *(float_u *)v47 = v48;
        *(float_u *)v49 = v50;
    continue_b21:
        v6 = v6 - 1;
    } while (v6 > -1);
    return;
}
