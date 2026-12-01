/* class_1420a60a0::vf0 @ 0x141973480
 * name: class_1420a60a0::vf0 (vtable); C name class_1420a60a0__vf0
 * 294 bytes, 6 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141973526 sub_141977130
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_1420a60a0 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x1420a60a0 vtable_1420a60a0 [code]
 * interface:
 *   signature: void class_1420a60a0__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a60a0; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32, f0x44_32, f0x78_8 */

struct s_141973480_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141973480_2) == 12, "");

struct s_141973480_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141973480_1) == 12, "");

// 0x141973480 class_1420a60a0__vf0 (294 bytes)
// likely: that there is no result (heuristic)
void class_1420a60a0__vf0(struct class_1420a60a0 *this, struct s_141973480_1 *a2, struct s_141973480_2 *a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12;

    v1 = a6;
    v2 = a5;
    v3 = a3->f0x0_32;
    v4 = a3->f0x4_32;
    v5 = a3->f0x8_32;
    if (this->f0x78_8 == 0) {
        v6 = v1;
        v7 = v2;
    } else {
        v3 = v3 ^ 0x80000000;
        v4 = v4 ^ 0x80000000;
        v5 = v5 ^ 0x80000000;
        v6 = v2;
        v7 = v1;
    }
    v8 = a2->f0x0_32;
    v9 = a2->f0x4_32;
    v10 = a2->f0x8_32;
    v11 = this->f0x40_32;
    if (v11 <= this->f0x44_32) {
        sub_141977130((void *)this + 56, (uint32_t)(((uint64_t)v11 << 1) + 1));
    }
    v12 = this->f0x38_64 + (uint64_t)this->f0x44_32 * 36;
    *(uint32_u *)v12 = v8;
    *(uint32_u *)(v12 + 4) = v9;
    *(uint32_u *)(v12 + 8) = v10;
    *(uint32_u *)(v12 + 12) = v3;
    *(uint32_u *)(v12 + 16) = v4;
    *(uint32_u *)(v12 + 20) = v5;
    *(float_u *)(v12 + 24) = a4;
    *(uint32_u *)(v12 + 32) = v6;
    *(uint32_u *)(v12 + 28) = v7;
    this->f0x44_32 = this->f0x44_32 + 1;
    return;
}
