/* class_141bace08::vf98 @ 0x1404bf440
 * name: class_141bace08::vf98 (vtable); C name class_141bace08__vf98
 * 913 bytes, 9 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bf5ae sub_14038bf60
 *   0x1404bf723 sub_14038bf60
 *   0x1404bf733 sub_140412cd0
 * tail calls:
 *   class_141b852b0::vf98
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141bace08 (slot 98, overrides class_141b852b0::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141bace08 vtable_141bace08 [code]
 * interface:
 *   signature: void class_141bace08__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141bace08; /* likely: a class, its layout is in types.h; fields used here: f0xb4_64, f0xbc_32, f0x288_64, f0x310_64, f0x318_32 */

struct s_1404bf440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bf440_32) == 28, "");

struct s_14038bf60_1; /* likely: accessed elsewhere (types.h) */

struct s_1404bf440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bf440_33) == 28, "");

// 0x1404bf440 class_141bace08__vf98 (913 bytes)
// likely: that there is no result (heuristic)
void class_141bace08__vf98(struct class_141bace08 *this)
{
    void *v1, *v2, *v6, *v8, *v10, *v12, *v16, *v28, *v31;
    uint128_t v3, v4, v5, v7, v9, v11, v13, v14, v19, v20, v21, v23, v24, v25, v26, v27;
    struct s_1404bf440_32 *v15;
    uint64_t v17, v22;
    int32_t v18, v30;
    struct s_1404bf440_33 *v29;
    uint8_t local_d8[28];
    uint8_t local_bc[36];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)this->f0x288_64;
    if (v1 == NULL) {
        class_141b852b0__vf98((struct class_141b852b0 *)this); return;
    }
    if ((int32_t)this->f0x318_32 < 1) {
        class_141b852b0__vf98((struct class_141b852b0 *)this); return;
    }
    v2 = (void *)this->f0x310_64;
    v3 = *(uint128_u *)v2;
    v4 = *(uint128_u *)(v2 + 16);
    v5 = *(uint128_u *)(v2 + 32);
    v6 = (void *)this + 224;
    v7 = *(uint128_u *)v6;
    v8 = (void *)this + 208;
    v9 = *(uint128_u *)v8;
    v10 = (void *)this + 240;
    v11 = *(uint128_u *)v10;
    v12 = (void *)this + 256;
    v13 = *(uint128_u *)v12;
    v14 = *(uint128_u *)(v2 + 48);
    local_98 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), v7), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 4, 4), v9)), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), v13));
    local_88 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), v7), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 4, 4), v9)), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(v4, v4, 3, 3, 7, 7), v13));
    local_78 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v7), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 4, 4), v9)), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(v5, v5, 3, 3, 7, 7), v13));
    local_68 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v7), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 4, 4), v9)), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v13));
    v15 = (struct s_1404bf440_32 *)sub_14038bf60(v1 + 256, local_d8, &local_98);
    v16 = (void *)this + 164;
    *(uint128_u *)v16 = *(uint128_u *)v15;
    this->f0xb4_64 = v15->f0x10_64;
    this->f0xbc_32 = v15->f0x18_32;
    if ((int32_t)this->f0x318_32 >= 2) {
        v17 = 80;
        v18 = 1;
        do {
            v19 = *(uint128_u *)v6;
            v20 = *(uint128_u *)v8;
            v21 = *(uint128_u *)v10;
            v22 = this->f0x310_64 + v17;
            v23 = *(uint128_u *)v22;
            v24 = *(uint128_u *)(v22 + 16);
            v25 = *(uint128_u *)(v22 + 32);
            v26 = *(uint128_u *)(v22 + 48);
            v27 = *(uint128_u *)v12;
            v28 = (void *)(this->f0x288_64 + 256);
            local_98 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v19), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 4, 4), v20)), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v21)), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v27));
            local_88 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v19), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 4, 4), v20)), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v21)), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v27));
            local_78 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v19), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 4, 4), v20)), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v21)), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v27));
            local_68 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v19), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 4, 4), v20)), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v21)), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v27));
            v29 = (struct s_1404bf440_33 *)sub_140412cd0(v16, local_bc, sub_14038bf60(v28, local_d8, &local_98));
            *(uint128_u *)v16 = *(uint128_u *)v29;
            this->f0xb4_64 = v29->f0x10_64;
            v30 = v18 + 1;
            this->f0xbc_32 = v29->f0x18_32;
            v17 = v17 + 80;
            v18 = v30;
        } while (v18 < (int32_t)this->f0x318_32);
    }
    v31 = (void *)this + 176;
    *(uint128_u *)v31 = v_fadd32x4(*(uint128_u *)v31, u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}
