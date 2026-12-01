/* class_142099e90::class_142099e90 @ 0x1418a48d0
 * name: class_142099e90::class_142099e90 (vtable); C name class_142099e90__ctor
 * 1835 bytes, 16 blocks, 312 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffef0, unwind sub_1419ffefc, unwind sub_1419fff0f, unwind sub_1419fff22, unwind sub_1419fff35, unwind sub_1419fff48, unwind sub_1419fff5b, unwind sub_1419fff6e (+10)
 * calls:
 *   0x1418a490a class_1420a11f0::class_1420a11f0
 *   0x1418a4956 sub_1418a4590
 *   0x1418a49b0 sub_141773380
 *   0x1418a4c8d sub_14180a0c0
 *   0x1418a4c9c sub_141753c30
 *   0x1418a4cc2 sub_14174ee30
 *   0x1418a4cd4 sub_14174ee30
 *   0x1418a4d63 (indirect)
 *   0x1418a4e3e (indirect)
 *   0x1418a4e54 sub_1418ab5b0
 *   0x1418a4e6d (indirect)
 *   0x1418a4e87 sub_141904300
 *   0x1418a4eb4 (indirect)
 *   0x1418a4ece sub_141903cf0
 *   0x1418a4f9e sub_1418a9fd0
 *   0x1418a4fd2 sub_1418a6c80
 *   0x1418a4fda sub_1418a97d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142099e90 g_142099e90 stored
 *   0x142099f00 g_142099f00 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_142099e90 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142099e90__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099e90; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_8, f0x89_8, f0x8c_32, f0x90_64, f0x98_64, f0xa0_64, f0x4f0_64, f0x4f8_64, f0x500_64, f0x508_64, f0x510_64, f0x518_64, f0x520_32, f0x528_64, f0x530_64, … (117 in all) */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct s_1418a48d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[96];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[4];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[24];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[16];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[4];
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint16_t f0xdc_16;
    uint8_t _pad_0xde[18];
    uint16_t f0xf0_16;
    uint8_t _pad_0xf2[102];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[80];
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a48d0_1) == 436, "");

struct s_141904300_0; /* likely: accessed elsewhere (types.h) */

struct s_141903cf0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418a48d0 class_142099e90__ctor (1835 bytes)
// likely: the result (heuristic)
struct class_142099e90 *class_142099e90__ctor(struct class_142099e90 *this, struct s_1418a48d0_1 *a2, uint32_t a3, struct class_14207d4d0 *a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    void *v3, *v4, *v7, *v13;
    struct s_141904300_0 *v5;
    struct s_141904300_0 *v6;
    struct s_141903cf0_0 *v8;
    struct s_141903cf0_0 *v9;
    float v10, v11, v12;
    uint64_t local_48;

    v1 = a5;
    local_48 = 0xfffffffffffffffe;
    class_1420a11f0__ctor((struct class_1420a11f0 *)this, a4, 2);
    this->vt = (void *)&g_142099e90;
    this->f0x80_64 = (uint64_t)&g_142099f00;
    this->f0x88_8 = 0;
    this->f0x8c_32 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    sub_1418a4590((void *)this + 176);
    this->f0x4f0_64 = 0;
    this->f0x4f8_64 = 0;
    this->f0x500_64 = 0;
    this->f0x508_64 = 0;
    this->f0x510_64 = 0;
    this->f0x518_64 = 0;
    this->f0x520_32 = 0;
    this->f0x528_64 = 0;
    this->f0x530_64 = 0;
    this->f0x538_64 = 0;
    this->f0x540_32 = 0;
    sub_141773380((void *)this + 1352);
    this->f0x550_64 = 0;
    this->f0x558_64 = 0;
    this->f0x560_64 = 0;
    this->f0x568_64 = 0;
    this->f0x570_64 = 0;
    this->f0x578_64 = 0;
    this->f0x580_16 = 0;
    this->f0x588_64 = 0;
    this->f0x590_64 = 0;
    this->f0x598_64 = 0;
    this->f0x5a0_64 = 0;
    this->f0x5a8_64 = 0;
    this->f0x5b0_64 = 0;
    this->f0x5b8_64 = 0;
    this->f0x5c0_64 = 0;
    this->f0x5c8_64 = 0;
    this->f0x5d0_32 = 0;
    this->f0x5d4_32 = 0x7f7fffff;
    this->f0x5d8_32 = 0x7f7fffff;
    this->f0x5dc_32 = 0x7f7fffff;
    this->f0x5e0_32 = 0xff7fffff;
    this->f0x5e4_32 = 0xff7fffff;
    this->f0x5e8_32 = 0xff7fffff;
    this->f0x5ec_32 = 0x7f7fffff;
    this->f0x5f0_32 = 0x7f7fffff;
    this->f0x5f4_32 = 0x7f7fffff;
    this->f0x5f8_32 = 0xff7fffff;
    this->f0x5fc_32 = 0xff7fffff;
    this->f0x600_32 = 0xff7fffff;
    this->f0x608_64 = 0;
    this->f0x610_32 = 0;
    this->f0x618_64 = 0;
    this->f0x620_32 = a3;
    this->f0x628_32 = a2->f0x6c_32;
    this->f0x630_32 = a2->f0x1b0_32;
    this->f0x634_16 = a2->f0xdc_16;
    *(uint128_u *)((void *)this + 1592) = *(uint128_u *)((void *)a2 + 224);
    this->f0x648_16 = a2->f0xf0_16;
    this->f0x674_32 = a2->f0xd0_32;
    this->f0x678_32 = a2->f0xb8_32;
    this->f0x67c_32 = a2->f0xbc_32;
    this->f0x684_32 = a2->f0xc4_32;
    this->f0x688_32 = a2->f0xc8_32;
    this->f0x690_32 = a2->f0xd4_32;
    this->f0x694_32 = a2->f0xd8_32;
    this->f0x698_32 = 0;
    this->f0x69c_8 = v1;
    this->f0x6a0_64 = 0;
    this->f0x6a8_64 = 0;
    this->f0x6b0_64 = 0;
    this->f0x6b8_64 = 0;
    this->f0x6c0_64 = 0;
    this->f0x6c8_64 = 0;
    this->f0x6d0_64 = 0;
    this->f0x6d8_64 = 0;
    this->f0x6e0_64 = 0;
    this->f0x6e8_64 = 0;
    this->f0x6f0_64 = 0;
    this->f0x6f8_32 = 0;
    this->f0x700_64 = 0;
    this->f0x708_64 = 0;
    this->f0x710_64 = 0;
    this->f0x718_32 = 0;
    this->f0x720_64 = 0;
    this->f0x728_64 = 0;
    this->f0x730_64 = 0;
    this->f0x738_32 = 0;
    this->f0x740_64 = 0;
    this->f0x748_64 = 0;
    this->f0x750_64 = 0;
    this->f0x758_64 = 0;
    this->f0x760_64 = 0;
    this->f0x768_64 = 0;
    this->f0x770_64 = 0;
    this->f0x778_64 = 0;
    this->f0x780_64 = 0;
    this->f0x788_64 = 0;
    this->f0x790_64 = 0;
    this->f0x798_64 = 0;
    this->f0x7a0_64 = 0;
    this->f0x7b0_64 = 0;
    this->f0x7b8_32 = 0;
    this->f0x7bc_8 = 0;
    this->f0x7c0_64 = 0;
    this->f0x7c8_64 = 0;
    this->f0x7d0_64 = 0;
    sub_14180a0c0((void *)this + 2008);
    sub_141753c30((void *)this + 24, 32);
    v2 = a2->f0x68_32 < 0xffff ? a2->f0x68_32 : 0xffff;
    this->f0x624_32 = v2;
    this->f0x62c_32 = v2;
    sub_14174ee30((void *)this + 1384, v2);
    sub_14174ee30((void *)this + 1416, this->f0x624_32);
    this->f0x5d4_32 = 0x7f7fffff;
    this->f0x5d8_32 = 0x7f7fffff;
    this->f0x5dc_32 = 0x7f7fffff;
    this->f0x5e0_32 = 0xff7fffff;
    this->f0x5e4_32 = 0xff7fffff;
    this->f0x5e8_32 = 0xff7fffff;
    this->f0x5ec_32 = this->f0x5d4_32;
    this->f0x5f0_32 = this->f0x5d8_32;
    this->f0x5f4_32 = this->f0x5dc_32;
    this->f0x5f8_32 = this->f0x5e0_32;
    this->f0x5fc_32 = this->f0x5e4_32;
    this->f0x600_32 = this->f0x5e8_32;
    this->f0x89_8 = a4->vt->vf2(a4) /* likely */ != 0;
    *(uint128_u *)&this->f0x6a0_64 = *(uint128_u *)((void *)a2 + 248);
    *(uint128_u *)&this->f0x6b0_64 = *(uint128_u *)((void *)a2 + 264);
    *(uint128_u *)&this->f0x6c0_64 = *(uint128_u *)((void *)a2 + 280);
    *(uint128_u *)&this->f0x6d0_64 = *(uint128_u *)((void *)a2 + 296);
    *(uint128_u *)&this->f0x6e0_64 = *(uint128_u *)((void *)a2 + 312);
    *(uint128_u *)&this->f0x6f0_64 = *(uint128_u *)((void *)a2 + 328);
    this->f0x700_64 = a2->f0x158_64;
    *(uint128_u *)&this->f0x708_64 = *(uint128_u *)((void *)a2 + 352);
    *(uint128_u *)&this->f0x718_32 = *(uint128_u *)((void *)a2 + 368);
    *(uint128_u *)&this->f0x728_64 = *(uint128_u *)((void *)a2 + 384);
    *(uint128_u *)&this->f0x738_32 = *(uint128_u *)((void *)a2 + 400);
    *(uint128_u *)&this->f0x748_64 = *(uint128_u *)((void *)a2 + 416);
    v3 = *(ptr_u *)&g_1425578d0;
    this->f0x5b0_64 = VCALL(v3, 2)(v3, (uint64_t)this->f0x624_32 << 1, 0) /* likely */;
    sub_1418ab5b0((void *)this + 1464, 50);
    v4 = *(ptr_u *)&g_1425578d0;
    v5 = (struct s_141904300_0 *)VCALL(v4, 2)(v4, 16, 24) /* likely */;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_141904300_0 *)sub_141904300(v5, this->f0x624_16);
    }
    this->f0x5a0_64 = (uint64_t)v6;
    if ((this->f0x630_8 & 0x20) != 0) {
        v7 = *(ptr_u *)&g_1425578d0;
        v8 = (struct s_141903cf0_0 *)VCALL(v7, 2)(v7, 32, 25) /* likely */;
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v9 = (struct s_141903cf0_0 *)sub_141903cf0(v8, this->f0x624_16);
        }
        this->f0x7b0_64 = (uint64_t)v9;
    }
    v10 = a2->f0x70_f32;
    this->f0x64c_f32 = v10;
    if (!(v10 > 0.0f)) {
        this->f0x660_32 = 0;
    } else {
        this->f0x660_f32 = 1.0f / v10;
    }
    this->f0x650_32 = a2->f0x78_32;
    v11 = a2->f0x7c_f32;
    this->f0x654_f32 = v11;
    v12 = a2->f0x80_f32;
    this->f0x658_f32 = v12;
    this->f0x664_f32 = 1.0f / a2->f0x70_f32 * a2->f0x78_f32;
    this->f0x65c_f32 = (v12 + v11) * (1.0f / v10) + 0.001f;
    this->f0x668_32 = a2->f0x9c_32;
    this->f0x66c_32 = a2->f0xa0_32;
    this->f0x670_32 = a2->f0xa4_32;
    this->f0x8c_32 = (uint32_t)sub_1418a9fd0(this, a2);
    if (a2->f0x0_64 != 0) {
        sub_1418a6c80(this, a2, 1, 0, 0);
    } else {
        v13 = (void *)this->f0x6a0_64;
        if (v13 != NULL) {
            *(uint32_u *)v13 = 0;
        }
    }
    sub_1418a97d0(this);
    return this;
}
