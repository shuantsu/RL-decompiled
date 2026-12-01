/* class_141b9cd78::vf31 @ 0x14093a6b0
 * name: class_141b9cd78::vf31 (vtable); C name class_141b9cd78__vf31
 * 564 bytes, 10 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093a72f (indirect)
 *   0x14093a771 (indirect)
 *   0x14093a77a sub_140598030
 *   0x14093a7a9 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b9cd78 (slot 31, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 31 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 31 of 0x141b9ff60 vtable_141b9ff60 [code]
 *   slot 31 of 0x141c7cda0 vtable_141c7cda0 [code]
 *   slot 31 of 0x141c7ceb0 vtable_141c7ceb0 [code]
 *   slot 31 of 0x141c7cfc0 vtable_141c7cfc0 [code]
 * interface:
 *   signature: i32@rax class_141b9cd78__vf31(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9 (likely), i8 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9cd78::vf4 at 0x1409368e9, through class_141b9cd78::vf31
 * virtual caller (likely): class_141b9cd78::vf2 at 0x14093761e, through class_141b9cd78::vf31
 * virtual caller (likely): class_141b9cd78::vf2 at 0x140937828, through class_141b9cd78::vf31
 */
struct class_141b9cd78; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x100_64, f0x110_64, f0x118_32, f0x154_8 */

struct s_14093a6b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a6b0_32) == 104, "");

struct s_14093a6b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a6b0_33) == 416, "");

struct s_14093a6b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_14093a6b0_35 * */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a6b0_34) == 40, "");

struct s_14093a6b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a6b0_35) == 72, "");

struct s_140598030_1; /* likely: accessed elsewhere (types.h) */

struct s_14093a6b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[32];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[12];
    uint64_t f0xf8_64; /* struct s_14093a6b0_34 * */
    uint64_t f0x100_64;
    uint8_t _pad_0x108[16];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a6b0_36) == 305, "");

// 0x14093a6b0 class_141b9cd78__vf31 (564 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t class_141b9cd78__vf31(struct class_141b9cd78 *this, int32_t a2, int32_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint8_t v1, v17;
    void *v2, *v9, *v11;
    struct s_14093a6b0_36 *v3;
    uint64_t v4, v5, v8, v10, v14, v15;
    struct s_14093a6b0_33 *v6;
    struct s_14093a6b0_34 *v7;
    struct s_14093a6b0_35 *v12;
    uint32_t v13, v16, v18, v19, v20, v21;

    v1 = a5;
    v2 = (void *)a6;
    v3 = (struct s_14093a6b0_36 *)a7;
    v4 = a3;
    v5 = (int64_t)a2 << 3;
    v6 = *(ptr_u *)(*(uint64_u *)(this->f0x100_64 + 96) + v5);
    v7 = *(ptr_u *)(this->f0x110_64 + v5);
    v8 = v4 * 80 + v6->f0x198_64;
    v9 = *(ptr_u *)(v7->f0x8_64 + (v4 << 4) + 8);
    v10 = VCALL(v9, 97)(v9, a8, a9) /* likely */;
    v11 = (void *)v6 + 608;
    v3->f0x120_64 = v10;
    v3->f0x118_64 = (uint64_t)v11;
    v12 = (struct s_14093a6b0_35 *)v7->f0x18_64;
    if (v12 != NULL && *(uint32_u *)(v8 + 48) < v12->f0x44_32) {
        v11 = (void *)v7->f0x20_64;
        v3->f0x118_64 = (uint64_t)v11;
    }
    v13 = (uint32_t)sub_140598030(v9, VCALL(v11, 10)(v11) /* likely */);
    this->vt->vf33(this, (uint32_t)a2, (uint32_t)a3, a4, v3, 0, v13) /* likely */;
    v14 = v3->f0xc0_64;
    v15 = (v14 == 0 ? (uint64_t)v3 : 0) | v14;
    if (*(uint32_u *)(v15 + 140) == 0) {
        v16 = 0;
    } else {
        v3->f0x100_64 = 0;
        v3->f0xf8_64 = (uint64_t)v7;
        *(uint128_u *)v15 = *(uint128_u *)((void *)this + 32);
        *(uint128_u *)(v15 + 16) = *(uint128_u *)((void *)this + 48);
        *(uint128_u *)(v15 + 32) = *(uint128_u *)((void *)this + 64);
        *(uint128_u *)(v15 + 48) = *(uint128_u *)((void *)this + 80);
        *(uint128_u *)(v15 + 64) = *(uint128_u *)v2;
        *(uint128_u *)(v15 + 80) = *(uint128_u *)(v2 + 16);
        *(uint128_u *)(v15 + 96) = *(uint128_u *)(v2 + 32);
        *(uint128_u *)(v15 + 112) = *(uint128_u *)(v2 + 48);
        *(uint32_u *)(v15 + 148) = *(uint32_u *)(v8 + 44);
        *(uint32_u *)(v15 + 152) = *(uint32_u *)(v8 + 48);
        v17 = (int32_t)this->f0x118_32 > 1 ? (uint32_t)(uint8_t)a2 : 0xffffffff;
        v3->f0xe8_32 = v3->f0xe8_32 & 0xfffffffe;
        v18 = v3->f0xe8_32;
        v3->f0x130_8 = v17;
        v19 = (0.0f > this->f0x60_f32 ? (uint32_t)2 : 0) | (v18 & 0xfffffffd);
        v3->f0xe8_32 = v19;
        if ((this->f0x154_8 & 1) == 0 || *(uint32_u *)(v8 + 32) == 0) {
            v20 = 0;
        } else {
            v20 = 8;
        }
        v21 = (v19 & 0xfffffff7) | v20;
        v3->f0xe8_32 = (((((uint32_t)v1 << 14) ^ v21) & 0x1c000) ^ v21) | 0x400000;
        v3->f0x128_64 = *(uint64_u *)(v8 + 72);
        v16 = 1;
    }
    return v16;
}
