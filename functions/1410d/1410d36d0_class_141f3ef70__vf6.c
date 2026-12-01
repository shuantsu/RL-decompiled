/* class_141f3ef70::vf6 @ 0x1410d36d0
 * name: class_141f3ef70::vf6 (vtable); C name class_141f3ef70__vf6
 * 150 bytes, 1 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d3715 sub_1410d5cb0
 * tail calls:
 *   sub_1410d5ab0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3ef70 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f3ef70 vtable_141f3ef70 [code]
 * interface:
 *   signature: void class_141f3ef70__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r14, r15, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410d36d0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d36d0_3) == 52, "");

struct class_141f3ef70; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x40_64, f0x48_32, f0x6c_64, f0x74_32, f0x78_32 */

struct s_1410d36d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d36d0_32) == 8, "");

// 0x1410d36d0 class_141f3ef70__vf6 (150 bytes)
// likely: that there is no result (heuristic)
void class_141f3ef70__vf6(struct class_141f3ef70 *this, uint64_t a2, uint64_t a3, struct s_1410d36d0_3 *a4, uint64_t a5)
{
    struct s_1410d36d0_32 *v1;
    void *v2, *v3;
    uint128_t v4, v6;
    uint32_t v5;
    uint64_t v7;

    v1 = (struct s_1410d36d0_32 *)a5;
    this->f0x8_64 = (uint64_t)a4;
    v2 = (void *)this + 32;
    *(uint128_u *)v2 = *(uint128_u *)((void *)a4 + 8);
    v3 = (void *)this + 48;
    *(uint128_u *)v3 = *(uint128_u *)((void *)a4 + 24);
    this->f0x40_64 = a4->f0x28_64;
    this->f0x48_32 = a4->f0x30_32;
    sub_1410d5cb0(a4, 0);
    v4 = *(uint128_u *)v2;
    v5 = this->f0x48_32;
    v6 = *(uint128_u *)v3;
    this->f0x18_64 = a3;
    *(uint128_u *)((void *)this + 76) = v4;
    v7 = this->f0x40_64;
    *(uint128_u *)((void *)this + 92) = v6;
    this->f0x6c_64 = v7;
    this->f0x74_32 = v5;
    this->f0x78_32 = v1->f0x0_32;
    this->f0x10_64 = a2;
    sub_1410d5ab0(this, v1->f0x4_32); return;
}
