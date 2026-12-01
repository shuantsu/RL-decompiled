/* class_141ef0b30::vf2 @ 0x140edcd70
 * name: class_141ef0b30::vf2 (vtable); C name class_141ef0b30__vf2
 * 689 bytes, 3 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edcd9e sub_140f06090
 *   0x140edce08 sub_14031e620
 *   0x140edce4f sub_140324590
 *   0x140edd006 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141ef0b30 (slot 2, overrides class_141b90b88::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ef0b30 vtable_141ef0b30 [code]
 * interface:
 *   signature: void class_141ef0b30__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef0b30; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0xd4_32, f0xd8_32, f0x378_32, f0x37c_32, f0x380_32 */

struct s_140f06090_1; /* likely: accessed elsewhere (types.h) */

// 0x140edcd70 class_141ef0b30__vf2 (689 bytes)
// likely: that there is no result (heuristic)
void class_141ef0b30__vf2(struct class_141ef0b30 *this, struct s_140f06090_1 *a2, void *a3)
{
    uint128_t v1, v6, v7, v8, v9, v10, v11, v12, v17, v18, v19, v20, v21, v22;
    uint64_t v2, v13;
    uint32_t v3, v4, v5, v14, v15, v16;
    void *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30;
    uint8_t local_118[48];
    uint8_t local_e8[48];

    v1 = sub_140f06090(this, a2);
    if (as_f32((uint32_t)v1) > 0.0f) {
        v2 = sub_14031e620(local_118);
        v3 = this->f0x378_32;
        v4 = this->f0x37c_32;
        v5 = this->f0x380_32;
        v6 = *(uint128_u *)v2;
        v7 = *(uint128_u *)(v2 + 16);
        v8 = *(uint128_u *)(v2 + 32);
        v9 = ((uint128_t)v3 << 96) | (((uint128_t)v3 << 64) | (((uint64_t)v3 << 32) | v3));
        v10 = ((uint128_t)v4 << 96) | (((uint128_t)v4 << 64) | (((uint64_t)v4 << 32) | v4));
        v11 = ((uint128_t)v5 << 96) | (((uint128_t)v5 << 64) | (((uint64_t)v5 << 32) | v5));
        v12 = v_shuffle32x4(v1, v1, 0, 0, 4, 4);
        v13 = sub_140324590(local_e8);
        v14 = this->f0xd0_32;
        v15 = this->f0xd4_32;
        v16 = this->f0xd8_32;
        v17 = *(uint128_u *)v13;
        v18 = *(uint128_u *)(v13 + 16);
        v19 = *(uint128_u *)(v13 + 32);
        v20 = ((uint128_t)v14 << 96) | (((uint128_t)v14 << 64) | (((uint64_t)v14 << 32) | v14));
        v21 = ((uint128_t)v15 << 96) | (((uint128_t)v15 << 64) | (((uint64_t)v15 << 32) | v15));
        v22 = ((uint128_t)v16 << 96) | (((uint128_t)v16 << 64) | (((uint64_t)v16 << 32) | v16));
        *(uint128_u *)a3 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v17, v20), v12), v_fmul32x4(v_fmul32x4(v6, v9), v12)), *(uint128_u *)a3);
        v23 = a3 + 16;
        *(uint128_u *)v23 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v18, v20), v12), v_fmul32x4(v_fmul32x4(v7, v9), v12)), *(uint128_u *)v23);
        v24 = a3 + 32;
        *(uint128_u *)v24 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v19, v20), v12), v_fmul32x4(v_fmul32x4(v8, v9), v12)), *(uint128_u *)v24);
        v25 = a3 + 48;
        *(uint128_u *)v25 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v21, v17), v12), v_fmul32x4(v_fmul32x4(v10, v6), v12)), *(uint128_u *)v25);
        v26 = a3 + 64;
        *(uint128_u *)v26 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v21, v18), v12), v_fmul32x4(v_fmul32x4(v10, v7), v12)), *(uint128_u *)v26);
        v27 = a3 + 80;
        *(uint128_u *)v27 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v21, v19), v12), v_fmul32x4(v_fmul32x4(v10, v8), v12)), *(uint128_u *)v27);
        v28 = a3 + 96;
        *(uint128_u *)v28 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v22, v17), v12), v_fmul32x4(v_fmul32x4(v11, v6), v12)), *(uint128_u *)v28);
        v29 = a3 + 112;
        *(uint128_u *)v29 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v22, v18), v12), v_fmul32x4(v_fmul32x4(v11, v7), v12)), *(uint128_u *)v29);
        v30 = a3 + 128;
        *(uint128_u *)v30 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v22, v19), v12), v_fmul32x4(v_fmul32x4(v11, v8), v12)), *(uint128_u *)v30);
    }
    return;
}
