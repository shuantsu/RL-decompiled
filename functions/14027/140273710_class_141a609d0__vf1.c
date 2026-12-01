/* class_141a609d0::vf1 @ 0x140273710
 * name: class_141a609d0::vf1 (vtable); C name class_141a609d0__vf1
 * 408 bytes, 11 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027373f sub_1402c4250
 *   0x1402737dd sub_1402c4250
 *   0x140273808 sub_140279f80
 *   0x14027386a sub_14026ea80
 *   0x140273881 sub_14026ea80
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a609d0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a609d0 vtable_141a609d0 [code]
 * interface:
 *   signature: i64@rax class_141a609d0__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i16 a5@stack+0x30, i16 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 18 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a609d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x1c_32, f0x68_64, f0xec_32, f0x118_32, f0x11d_8 */

struct s_140273710_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64; /* struct s_140273710_32 * */
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140273710_16) == 92, "");

struct s_140273710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140273710_16 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140273710_32) == 64, "");

struct s_140279f80_1; /* likely: accessed elsewhere (types.h) */

struct s_140273710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_140273710_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140273710_33) == 80, "");

// 0x140273710 class_141a609d0__vf1 (408 bytes)
// likely: the result (heuristic)
struct s_140273710_16 *class_141a609d0__vf1(struct class_141a609d0 *this, void *a2, void *a3, uint64_t a4, uint64_t a5, uint16_t a6, uint16_t a7)
{
    struct s_140273710_16 *v1;
    uint128_t v2, v3;
    struct s_140273710_32 *v4;
    uint64_t v5, v6, v8;
    struct s_140273710_33 *v7;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140273710_16 *)sub_1402c4250(96, 16) /* likely */;
    shadow_0 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x0_64 = a5;
        v1->f0x8_16 = a6;
        v1->f0xa_16 = a7;
        *(uint128_u *)((void *)v1 + 32) = *(uint128_u *)a2;
        *(uint128_u *)((void *)v1 + 48) = *(uint128_u *)a3;
        v1->f0x10_64 = 0;
        v1->f0x50_64 = 0;
        v1->f0x48_64 = 0;
    }
    v2 = *(uint128_u *)a3;
    v3 = *(uint128_u *)a2;
    v1->f0x58_32 = this->f0xec_32;
    this->f0x118_32 = this->f0x118_32 + 1;
    v1->f0x18_32 = this->f0x118_32;
    v4 = (struct s_140273710_32 *)this->f0x10_64;
    local_58 = v3;
    local_48 = v2;
    if (v4 == NULL) {
        v4 = (struct s_140273710_32 *)sub_1402c4250(64, 16) /* likely */;
        v4->f0x38_64 = 0;
    } else {
        this->f0x10_64 = 0;
    }
    v4->f0x20_64 = 0;
    v4->f0x28_64 = (uint64_t)v1;
    v4->f0x30_64 = 0;
    *(uint128_u *)v4 = v3;
    *(uint128_u *)((void *)v4 + 16) = v2;
    sub_140279f80((void *)this + 8, this->f0x8_64, v4);
    this->f0x1c_32 = this->f0x1c_32 + 1;
    v1->f0x40_64 = (uint64_t)v4;
    v5 = (int32_t)this->f0xec_32;
    v1->f0x48_64 = 0;
    v6 = (uint64_t)this + (v5 << 3) + 200;
    v1->f0x50_64 = *(uint64_u *)v6;
    v7 = *(ptr_u *)v6;
    if (v7 != NULL) {
        v7->f0x48_64 = (uint64_t)v1;
    }
    *(ptr_u *)v6 = v1;
    if (this->f0x11d_8 == 0) {
        v8 = this->f0x8_64;
        local_68 = (uint64_t)this;
        local_60 = (uint64_t)v1;
        sub_14026ea80((void *)this + 8, v8, &local_58, &local_68);
        sub_14026ea80(__noarg, this->f0x68_64, &local_58, &local_68);
    }
    return v1;
}
