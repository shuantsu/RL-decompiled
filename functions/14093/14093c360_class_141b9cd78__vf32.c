/* class_141b9cd78::vf32 @ 0x14093c360
 * name: class_141b9cd78::vf32 (vtable); C name class_141b9cd78__vf32
 * 336 bytes, 1 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093c3ea sub_140375a70
 *   0x14093c491 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b9cd78 (slot 32, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 32 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 32 of 0x141b9ff60 vtable_141b9ff60 [code]
 *   slot 32 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 *   slot 32 of 0x141c7cda0 vtable_141c7cda0 [code]
 *   slot 32 of 0x141c7ceb0 vtable_141c7ceb0 [code]
 *   slot 32 of 0x141c7cfc0 vtable_141c7cfc0 [code]
 * interface:
 *   signature: i32@rax class_141b9cd78__vf32(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9cd78::vf4 at 0x14093671d, through class_141b9cd78::vf32
 */
struct class_141b9cd78; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x100_64, f0x154_32 */

struct class_141b98500; /* likely: a class, its layout is in types.h */

struct s_14093c360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093c360_32) == 104, "");

struct s_14093c360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093c360_33) == 236, "");

struct s_14093c360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[32];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[44];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* struct class_383 * */
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093c360_34) == 304, "");

// 0x14093c360 class_141b9cd78__vf32 (336 bytes)
// likely: the result (heuristic)
int32_t class_141b9cd78__vf32(struct class_141b9cd78 *this, int32_t a2, struct class_141b98500 *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14093c360_34 *v1;
    struct s_14093c360_33 *v2;
    uint64_t v3, v4;
    void *v5, *v6, *v7;
    uint32_t v8, v9;

    v1 = (struct s_14093c360_34 *)a6;
    v2 = *(ptr_u *)(*(uint64_u *)(this->f0x100_64 + 96) + ((int64_t)a2 << 3));
    v3 = v1->f0xc0_64;
    v1->f0x120_64 = (uint64_t)a3;
    v4 = (v3 == 0 ? (uint64_t)v1 : 0) | v3;
    v1->f0x118_64 = (uint64_t)v2 + 608;
    *(uint128_u *)v4 = *(uint128_u *)((void *)this + 32);
    v5 = (void *)this + 48;
    *(uint128_u *)(v4 + 16) = *(uint128_u *)v5;
    v6 = (void *)this + 64;
    *(uint128_u *)(v4 + 32) = *(uint128_u *)v6;
    v7 = (void *)this + 80;
    *(uint128_u *)(v4 + 48) = *(uint128_u *)v7;
    *(uint128_u *)(v4 + 64) = sub_140375a70(0, *(uint128_u *)v5, *(uint128_u *)v6, *(uint128_u *)v7);
    *(uint128_u *)(v4 + 80) = __clobbered_xmm1;
    *(uint128_u *)(v4 + 96) = __clobbered_xmm2;
    *(uint128_u *)(v4 + 112) = __clobbered_xmm3;
    *(uint32_u *)(v4 + 148) = 0;
    *(uint32_u *)(v4 + 152) = v2->f0xe8_32 - 1;
    v8 = (0.0f > this->f0x60_f32 ? (uint32_t)2 : 0) | (v1->f0xe8_32 & 0xfffffffd);
    v1->f0xe8_32 = v8;
    v9 = (this->f0x154_32 << 3) ^ v8;
    v1->f0x128_64 = 0;
    v1->f0xe8_32 = ((((uint32_t)a4 & 7) << 14) ^ (((v9 & 8) ^ v8) & 0xfffe3fff)) & 0xffbfffff;
    this->vt->vf33(this, (uint32_t)a2, 0, 0, v1, 1, 0) /* likely */;
    return 1;
}
