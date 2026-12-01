/* class_141b5d378::class_141b5d378 (2) @ 0x140a4b220
 * name: class_141b5d378::class_141b5d378 (2) (vtable); C name class_141b5d378__ctor_2
 * 853 bytes, 1 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4b3de sub_140a4e410
 *   0x140a4b542 sub_140a48a80
 *   0x140a4b561 sub_140a5b9e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x1423c1728 g_1423c1728 read 4
 * constructor candidate of class_141b5d378 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b5d378__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60, i32 a12@stack+0x68, i32 a13@stack+0x70, i32 a14@stack+0x78, i32 a15@stack+0x80, i64 a16@stack+0x88, i64 a17@stack+0x90, i64 a18@stack+0x98, i64 a19@stack+0xa0, i64 a20@stack+0xa8, i64 a21@stack+0xb0, i64 a22@stack+0xb8, i32 a23@stack+0xc0, i32 a24@stack+0xc8, i64 a25@stack+0xd0, i64 a26@stack+0xd8, i64 a27@stack+0xe0, i32 a28@stack+0xe8, i64 a29@stack+0xf0, i64 a30@stack+0xf8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 216 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5d378; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140a4e410_1; /* likely: accessed elsewhere (types.h) */

struct s_140a4b220_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4b220_32) == 12, "");

struct s_140a48a80_1; /* likely: accessed elsewhere (types.h) */

// 0x140a4b220 class_141b5d378__ctor_2 (853 bytes)
// likely: the result (heuristic)
struct class_141b5d378 *class_141b5d378__ctor_2(struct class_141b5d378 *this, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16, uint64_t a17, uint64_t a18, uint64_t a19, uint64_t a20, uint64_t a21, uint64_t a22, uint64_t a23, uint32_t a24, uint32_t a25, uint64_t a26, uint64_t a27, uint64_t a28, uint32_t a29, uint64_t a30, uint64_t a31)
{
    uint32_t v1, v7, v16, v17, v18, v19, v20, v21;
    uint64_t v2, v5, v22, v23, v24, v25, v26, v27;
    struct s_140a48a80_1 *v3;
    void *v4, *v6, *v11, *v12, *v13, *v14, *v15, *v28;
    float v8;
    struct s_140a4b220_32 *v9;
    struct s_140a4e410_1 *v10;

    v1 = a29;
    v2 = a31;
    v3 = (struct s_140a48a80_1 *)a30;
    v4 = (void *)a28;
    v5 = a27;
    v6 = (void *)a23;
    v7 = a25;
    v8 = as_f32(a24);
    v9 = (struct s_140a4b220_32 *)a26;
    v10 = (struct s_140a4e410_1 *)a22;
    v11 = (void *)a21;
    v12 = (void *)a20;
    v13 = (void *)a19;
    v14 = (void *)a18;
    v15 = (void *)a17;
    v16 = a16;
    v17 = a15;
    v18 = a14;
    v19 = a13;
    v20 = a12;
    v21 = a11;
    v22 = a10;
    v23 = a9;
    v24 = a8;
    v25 = a7;
    v26 = a6;
    v27 = a5;
    this->vt = (void *)&g_141b5d378;
    this->f0x10_64 = (uint64_t)a2;
    *(uint64_u *)((void *)this + 24) = a3;
    *(uint32_u *)((void *)this + 32) = a4;
    *(uint64_u *)((void *)this + 40) = v27;
    *(uint64_u *)((void *)this + 48) = v26;
    *(uint64_u *)((void *)this + 56) = v25;
    *(uint64_u *)((void *)this + 64) = v24;
    *(uint64_u *)((void *)this + 72) = v23;
    *(uint64_u *)((void *)this + 80) = 0;
    *(uint64_u *)((void *)this + 88) = 0;
    *(uint64_u *)((void *)this + 96) = v22;
    *(uint32_u *)((void *)this + 104) = v21;
    *(uint32_u *)((void *)this + 108) = v20;
    *(uint32_u *)((void *)this + 112) = v19;
    *(uint32_u *)((void *)this + 116) = v18;
    *(uint32_u *)((void *)this + 120) = v17;
    *(uint32_u *)((void *)this + 124) = v16;
    *(uint32_u *)((void *)this + 144) = 0xffffffff;
    *(uint128_u *)((void *)this + 160) = *(uint128_u *)v15;
    *(uint128_u *)((void *)this + 176) = *(uint128_u *)(v15 + 16);
    *(uint128_u *)((void *)this + 192) = *(uint128_u *)(v15 + 32);
    *(uint128_u *)((void *)this + 208) = *(uint128_u *)(v15 + 48);
    *(uint128_u *)((void *)this + 224) = *(uint128_u *)v14;
    *(uint128_u *)((void *)this + 240) = *(uint128_u *)(v14 + 16);
    *(uint128_u *)((void *)this + 256) = *(uint128_u *)(v14 + 32);
    *(uint128_u *)((void *)this + 272) = *(uint128_u *)(v14 + 48);
    *(uint128_u *)((void *)this + 288) = *(uint128_u *)v13;
    *(uint128_u *)((void *)this + 304) = *(uint128_u *)v12;
    *(uint128_u *)((void *)this + 320) = *(uint128_u *)v11;
    *(uint64_u *)((void *)this + 336) = 0;
    *(uint32_u *)((void *)this + 344) = 0;
    *(uint64_u *)((void *)this + 348) = 0x3f800000;
    *(uint64_u *)((void *)this + 356) = 0;
    *(uint32_u *)((void *)this + 364) = 0x3f800000;
    v28 = (void *)this + 368;
    *(uint64_u *)v28 = 0;
    *(uint64_u *)((void *)this + 376) = 0;
    *(uint64_u *)((void *)this + 400) = 0;
    *(uint64_u *)((void *)this + 408) = 0;
    *(uint64_u *)((void *)this + 416) = 0;
    *(uint64_u *)((void *)this + 432) = 0;
    *(uint32_u *)((void *)this + 440) = 0;
    sub_140a4e410(v28, v10);
    *(uint64_u *)((void *)this + 448) = 0;
    *(uint32_u *)((void *)this + 456) = 0;
    *(uint32_u *)((void *)this + 460) = 0x447a0000;
    *(uint64_u *)((void *)this + 464) = 0x3f800000;
    *(uint64_u *)((void *)this + 472) = 0;
    *(uint64_u *)((void *)this + 684) = v9->f0x0_64;
    *(uint32_u *)((void *)this + 692) = v9->f0x8_32;
    *(uint64_u *)((void *)this + 960) = 0;
    *(uint32_u *)((void *)this + 968) = 0;
    *(uint32_u *)((void *)this + 972) = 0x3f800000;
    *(uint64_u *)((void *)this + 1072) = 0;
    *(uint64_u *)((void *)this + 1088) = 0;
    *(uint64_u *)((void *)this + 1232) = 0;
    *(uint64_u *)((void *)this + 1248) = 0;
    *(uint64_u *)((void *)this + 1312) = 0;
    *(uint32_u *)((void *)this + 1320) = 0;
    *(uint64_u *)((void *)this + 1324) = 0x3f800000;
    *(uint64_u *)((void *)this + 1332) = 0;
    *(uint32_u *)((void *)this + 1340) = 0x3f800000;
    *(float_u *)((void *)this + 1344) = v8;
    *(float_u *)((void *)this + 1348) = v8 * v8;
    *(uint32_u *)((void *)this + 1352) = v7;
    *(uint64_u *)((void *)this + 1356) = 0;
    *(uint64_u *)((void *)this + 1364) = 0;
    *(uint32_u *)((void *)this + 1372) = *(uint32_u *)&g_1423c1728;
    *(uint32_u *)((void *)this + 1376) = 0;
    *(uint32_u *)((void *)this + 1392) = 0xffffffff;
    *(uint64_u *)((void *)this + 1400) = 0;
    *(uint64_u *)((void *)this + 1408) = 0;
    *(uint32_u *)((void *)this + 1416) = 0xffffffff;
    *(uint32_u *)((void *)this + 1420) = 0;
    *(uint32_u *)((void *)this + 1424) = *(uint32_u *)v6;
    *(uint64_u *)((void *)this + 1432) = v5;
    *(uint128_u *)((void *)this + 1440) = *(uint128_u *)v4;
    *(uint32_u *)((void *)this + 1456) = 1;
    sub_140a48a80((void *)this + 1464, v3);
    *(uint64_u *)((void *)this + 1496) = v2;
    sub_140a5b9e0(this, v1);
    return this;
}
