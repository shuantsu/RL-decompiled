/* class_1420a5ef0::vf0 @ 0x14196fdb0
 * name: class_1420a5ef0::vf0 (vtable); C name class_1420a5ef0__vf0
 * 385 bytes, 12 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196fe9f sub_141973120
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_1420a5ef0 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x1420a5ef0 vtable_1420a5ef0 [code]
 * interface:
 *   signature: void class_1420a5ef0__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5ef0; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32, f0x44_32, f0x48_32, f0x60_8 */

struct s_14196fdb0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196fdb0_1) == 12, "");

struct s_14196fdb0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196fdb0_2) == 12, "");

// 0x14196fdb0 class_1420a5ef0__vf0 (385 bytes)
// likely: that there is no result (heuristic)
void class_1420a5ef0__vf0(struct class_1420a5ef0 *this, struct s_14196fdb0_1 *a2, struct s_14196fdb0_2 *a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v6, v7, v8, v11, v12, v13, v14;
    uint128_t v3, v4, v5;
    uint64_t v9, v15;
    void *v10, *v16, *v17;

    v1 = a6;
    v2 = a5;
    this->f0x48_32 = this->f0x48_32 + 1;
    v3 = a3->f0x0_32;
    v4 = a3->f0x4_32;
    v5 = a3->f0x8_32;
    if (this->f0x60_8 == 0) {
        v6 = v2;
        v7 = v1;
    } else {
        v4 = v4 ^ 0x80000000;
        v3 = v3 ^ 0x80000000;
        v5 = v5 ^ 0x80000000;
        v6 = v1;
        v7 = v2;
    }
    v8 = this->f0x44_32;
    if (v8 != 0) {
        v9 = (uint64_t)(v8 - 1) * 136 + this->f0x38_64;
        if (as_f32((uint32_t)v4) * *(float_u *)(v9 + 4) + as_f32((uint32_t)v3) * *(float_u *)v9 + as_f32((uint32_t)v5) * *(float_u *)(v9 + 8) > 0.999f) {
            v10 = (void *)(v9 + 24);
            v11 = *(uint32_u *)v10;
            if (v11 <= 3) {
                *(uint32_u *)v10 = v11 + 1;
                v12 = v11;
                goto L_b10;
            }
        }
    }
    v13 = this->f0x40_32;
    if (v13 <= this->f0x44_32) {
        sub_141973120((void *)this + 56, (uint32_t)(((uint64_t)v13 << 1) + 1));
    }
    v14 = this->f0x44_32;
    v9 = (uint64_t)v14 * 136 + this->f0x38_64;
    this->f0x44_32 = v14 + 1;
    *(uint32_u *)(v9 + 24) = 1;
    *(uint32_u *)v9 = v3;
    *(uint32_u *)(v9 + 4) = v4;
    *(uint32_u *)(v9 + 8) = v5;
    *(uint64_u *)(v9 + 16) = 0;
    v12 = 0;
L_b10:
    v15 = v12;
    v16 = (void *)(v9 + v15 * 12);
    *(uint32_u *)(v16 + 28) = a2->f0x0_32;
    *(uint32_u *)(v16 + 32) = a2->f0x4_32;
    *(uint32_u *)(v16 + 36) = a2->f0x8_32;
    v17 = (void *)(v9 + (v15 << 2));
    *(float_u *)(v17 + 76) = a4;
    *(uint32_u *)(v17 + 92) = v6;
    *(uint32_u *)(v17 + 108) = v7;
    return;
}
