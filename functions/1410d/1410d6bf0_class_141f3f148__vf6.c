/* class_141f3f148::vf6 @ 0x1410d6bf0
 * name: class_141f3f148::vf6 (vtable); C name class_141f3f148__vf6
 * 319 bytes, 10 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d6c35 sub_1410d80a0
 *   0x1410d6cff sub_1410d6e00
 *   0x1410d6d0e sub_1410d6d30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3f148 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f3f148 vtable_141f3f148 [code]
 * interface:
 *   signature: i32@rax class_141f3f148__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r15, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f148; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x3c_32, f0x6c_8, f0x6d_8, f0x6e_8, f0xb8_32, f0xbc_32 */

struct s_1410d6bf0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d6bf0_32) == 8, "");

// 0x1410d6bf0 class_141f3f148__vf6 (319 bytes)
// likely: the result (heuristic)
int32_t class_141f3f148__vf6(struct class_141f3f148 *this, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_1410d6bf0_32 *v1;
    void *v2, *v3, *v4, *v5;
    uint8_t v6;
    uint128_t v7, v8, v9, v10;
    uint32_t v11, v12, v13, v14, v15, v16, v18;
    uint64_t v17;

    v1 = (struct s_1410d6bf0_32 *)a5;
    this->f0x18_64 = (uint64_t)a4;
    v2 = (void *)this + 48;
    *(uint128_u *)v2 = *(uint128_u *)(a4 + 8);
    v3 = (void *)this + 64;
    *(uint128_u *)v3 = *(uint128_u *)(a4 + 24);
    v4 = (void *)this + 80;
    *(uint128_u *)v4 = *(uint128_u *)(a4 + 40);
    v5 = (void *)this + 96;
    *(uint128_u *)v5 = *(uint128_u *)(a4 + 56);
    sub_1410d80a0(a4, 0);
    if (this->f0x6c_8 == 0) {
        this->f0x3c_32 = 0;
    }
    v6 = this->f0x6e_8;
    v7 = *(uint128_u *)v2;
    v8 = *(uint128_u *)v3;
    this->f0x28_64 = a3;
    *(uint128_u *)((void *)this + 112) = v7;
    v9 = *(uint128_u *)v4;
    *(uint128_u *)((void *)this + 128) = v8;
    v10 = *(uint128_u *)v5;
    *(uint128_u *)((void *)this + 144) = v9;
    *(uint128_u *)((void *)this + 160) = v10;
    v11 = v1->f0x4_32;
    if (v6 != 0) {
        v12 = v11;
    } else {
        v13 = v11 >> 12;
        v14 = v13 & 0xffff7;
        v12 = (uint8_t)(v11 - ((v13 - v14) >> 3)) | (v14 << 12) | (v11 & 0xf00);
    }
    v15 = v12 >> 12;
    if ((uint8_t)(v15 & 7) == 7 && this->f0x6d_8 == 0) {
        v16 = v15 & 0xffffb;
        v12 = (uint8_t)(v12 - ((v15 - v16) >> 2)) | (v16 << 12) | (v12 & 0xf00);
    }
    this->f0xb8_32 = (uint8_t)v12;
    this->f0xbc_32 = v1->f0x0_32;
    this->f0x20_64 = a2;
    v17 = sub_1410d6e00(this, (uint8_t)v12);
    if ((uint32_t)v17 == 1) {
        v18 = (uint32_t)sub_1410d6d30(this, v12);
        v17 = v18 != 1 ? v18 : 1;
    }
    return v17;
}
