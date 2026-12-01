/* class_141eee000::vf32 @ 0x140f0cbe0
 * name: class_141eee000::vf32 (vtable); C name class_141eee000__vf32
 * 1537 bytes, 6 blocks, 349 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0cc4d sub_140375a70
 *   0x140f0cdb6 tanf (import)
 *   0x140f0ce42 sub_140375a70
 *   0x140f0d05a sub_140375a70
 *   0x140f0d164 sub_140375a70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_141eee000 (slot 32, overrides class_141ce1db8::vf32) [likely]
 * vtable slots:
 *   slot 32 of 0x141eee000 vtable_141eee000 [code]
 * interface:
 *   signature: void class_141eee000__vf32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ce1db8::vf18 at 0x1408f835e, through class_141ce1db8::vf32
 */
struct class_141eee000; /* likely: a class, its layout is in types.h; fields used here: f0x130_32 */

struct s_140f0cbe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[1168];
    uint32_t f0x510_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0cbe0_1) == 1300, "");

// 0x140f0cbe0 class_141eee000__vf32 (1537 bytes)
// likely: that there is no result (heuristic)
void class_141eee000__vf32(struct class_141eee000 *this, struct s_140f0cbe0_1 *a2, void *a3, void *a4)
{
    float v1, v19, v20, v24, v25;
    uint128_t v2, v4, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    void *v3, *v6, *v8, *v47, *v48, *v49;
    uint8_t local_108[32];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = this->f0x130_f32;
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        v2 = *(uint128_u *)((void *)this + 32);
        v3 = (void *)a2 + 176;
        v4 = *(uint128_u *)v3;
        v5 = *(uint128_u *)((void *)a2 + 160);
        v6 = (void *)a2 + 192;
        v7 = *(uint128_u *)v6;
        v8 = (void *)a2 + 208;
        v9 = *(uint128_u *)v8;
        v10 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 4, 4), v5), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v4)), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v7)), v_fmul32x4(v_shuffle32x4(v2, v2, 3, 3, 7, 7), v9));
        v11 = *(uint128_u *)((void *)this + 48);
        local_c8 = v10;
        v12 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 4, 4), v5), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v4)), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v7)), v_fmul32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), v9));
        v13 = *(uint128_u *)((void *)this + 64);
        local_b8 = v12;
        v14 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 4, 4), v5), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v4)), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v7)), v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), v9));
        v15 = *(uint128_u *)((void *)this + 80);
        v16 = v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v7);
        v17 = v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v9);
        v18 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v5), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v4)), v16), v17);
        v19 = as_f32((uint32_t)tanf(v1 * 3.1415927f / 360.0f, v16, v17, v5) /* likely */);
        v20 = a2->f0x78_f32;
        v21 = *(uint128_u *)((void *)a2 + 240);
        v22 = *(uint128_u *)((void *)a2 + 256);
        v23 = *(uint128_u *)((void *)a2 + 272);
        v24 = as_f32(a2->f0x510_32 ^ 0x80000000) * 0.999f;
        *(uint64_u *)&local_108[4] = 0;
        *(uint64_u *)&local_108[12] = 0;
        *(uint64_u *)&local_108[24] = 0;
        *(uint64_u *)local_d8 = 0;
        *(uint32_u *)&local_d8[12] = 0;
        v25 = v20 / v19 / a2->f0x7c_f32;
        v26 = sub_140375a70(0, v21, v22, v23);
        v27 = insert128(*(uint128_u *)local_108, as_u32(1.0f / v19), 0, 32);
        v28 = *(uint128_u *)&local_108[16];
        v29 = insert128(v_shuffle32x4(v28, v28, 1, 0, 6, 7), as_u32(v25), 0, 32);
        v30 = v_shuffle32x4(v29, v29, 1, 0, 6, 7);
        v31 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 4, 4), v26)), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), __clobbered_xmm3));
        v32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 4, 4), v26)), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), __clobbered_xmm3));
        v33 = *(uint128_u *)local_d8;
        v34 = insert128(v_shuffle32x4(v33, v33, 2, 0, 5, 7), as_u32(v24), 0, 32);
        v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
        v36 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(0, __clobbered_xmm1), v_fmul32x4(0, v26)), v_fmul32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), __clobbered_xmm2)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), __clobbered_xmm3));
        v37 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 4, 4), v26)), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), __clobbered_xmm3));
        v38 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v32), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), v31)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v37));
        v39 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v32), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 4, 4), v31)), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), v37));
        v40 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v32), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 4, 4), v31)), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v37));
        v41 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v32), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 4, 4), v31)), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v37));
        v42 = sub_140375a70(0, *(uint128_u *)v3, *(uint128_u *)v6, *(uint128_u *)v8);
        v43 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 4, 4), v42)), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), __clobbered_xmm3));
        *(uint128_u *)a3 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 4, 4), v42)), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), __clobbered_xmm3));
        v44 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 4, 4), v42)), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), __clobbered_xmm3));
        *(uint128_u *)(a3 + 16) = v43;
        *(uint128_u *)(a3 + 32) = v44;
        v45 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 4, 4), v42)), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), __clobbered_xmm3));
        *(uint128_u *)(a3 + 48) = v45;
        v46 = sub_140375a70(0, v43, v44, v45);
    } else {
        *(uint128_u *)a3 = *(uint128_u *)((void *)this + 32);
        v47 = (void *)this + 48;
        *(uint128_u *)(a3 + 16) = *(uint128_u *)v47;
        v48 = (void *)this + 64;
        *(uint128_u *)(a3 + 32) = *(uint128_u *)v48;
        v49 = (void *)this + 80;
        *(uint128_u *)(a3 + 48) = *(uint128_u *)v49;
        v46 = sub_140375a70(0, *(uint128_u *)v47, *(uint128_u *)v48, *(uint128_u *)v49);
    }
    *(uint128_u *)a4 = v46;
    *(uint128_u *)(a4 + 16) = __clobbered_xmm1;
    *(uint128_u *)(a4 + 32) = __clobbered_xmm2;
    *(uint128_u *)(a4 + 48) = __clobbered_xmm3;
    return;
}
