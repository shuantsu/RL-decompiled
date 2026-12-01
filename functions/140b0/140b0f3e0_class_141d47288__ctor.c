/* class_141d47288::class_141d47288 @ 0x140b0f3e0
 * name: class_141d47288::class_141d47288 (vtable); C name class_141d47288__ctor
 * 612 bytes, 22 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dbf40
 * calls:
 *   0x140b0f437 sub_1403a6150
 *   0x140b0f44d class_141be4af0::class_141be4af0
 *   0x140b0f524 sub_140847590
 *   0x140b0f54e (indirect)
 *   0x140b0f560 class_141b984c0::class_141b984c0
 *   0x140b0f5a2 sub_140847590
 *   0x140b0f5cc (indirect)
 *   0x140b0f5de class_141b984c0::class_141b984c0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141b98500 g_141b98500 stored
 *   0x141d47288 g_141d47288 stored
 *   0x1424fb810 g_1424fb810 read 8
 * constructor candidate of class_141d47288 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d47288__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d47288; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32, f0xf4_32, f0xf8_32, f0x100_64, f0x108_64, f0x1f8_64, f0x210_64, f0x300_64, f0x318_32, f0x31c_64, f0x324_64, f0x32c_32, f0x340_32 */

struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x174_32, f0x18c_32, f0x260_64, f0x2d5_8, f0x308_32, f0x328_64, f0x330_32 */

struct s_140b0f3e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0f3e0_32) == 80, "");

struct s_140b0f3e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0f3e0_33) == 8, "");

struct s_140847590_0; /* likely: accessed elsewhere (types.h) */

struct s_140b0f3e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0f3e0_34) == 520, "");

struct s_140b0f3e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0f3e0_35) == 520, "");

// 0x140b0f3e0 class_141d47288__ctor (612 bytes)
// likely: the result (heuristic)
struct class_141d47288 *class_141d47288__ctor(struct class_141d47288 *this, struct class_141d42218 *a2)
{
    struct s_140b0f3e0_32 *v1;
    uint64_t v2, v10, v13;
    float v3;
    uint128_t v4;
    uint32_t v5, v7;
    int32_t v6;
    struct s_140847590_0 *v8;
    void *v9, *v12;
    struct s_140847590_0 *v11;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(ptr_u *)shadow_0 = this;
    v1 = (struct s_140b0f3e0_32 *)a2->f0x260_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if (v1->f0x38_32 == -1) {
        v2 = *(uint64_u *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v2 = v1->f0x48_64;
    }
    class_141be4af0__ctor((struct class_141be4af0 *)this, a2, v2);
    this->vt = (void *)&g_141d47288;
    this->f0xe8_64 = a2->f0x90_64;
    v3 = a2->f0x174_f32;
    if (!(v3 > 0.0f)) {
        v4 = 0x4130000000000000;
    } else {
        v4 = v_fconvert32to64x2((uint64_t)as_u32(v3));
    }
    this->f0xf0_32 = v_fconvert64to32x2(v4);
    v5 = this->f0xf4_32;
    this->f0xf4_32 = (((a2->f0x18c_32 >> 19) ^ v5) & 1) ^ v5;
    v6 = a2->f0x308_32;
    if (v6 < 0 || v6 >= (int32_t)a2->f0x330_32) {
        if (v6 != -1 || (int32_t)a2->f0x330_32 < 1) {
            v7 = *(uint32_u *)shadow_0 & 0xffffc000;
        } else {
            v7 = *(uint32_u *)a2->f0x328_64;
        }
    } else {
        v7 = *(uint32_u *)(a2->f0x328_64 + ((int64_t)v6 << 2));
    }
    this->f0xf8_32 = v7;
    this->f0x100_64 = 0;
    local_68 = u128(0x3f80000000000000, 0x3f800000);
    v8 = (struct s_140847590_0 *)sub_140847590(local_48, &local_68, 1, 0);
    v9 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 512);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = VCALL(v9, 97)(v9, 0, 0) /* likely */;
    }
    class_141b984c0__ctor((struct class_141b984c0 *)&this->f0x108_64);
    this->f0x108_64 = (uint64_t)&g_141b98500;
    this->f0x1f8_64 = v10;
    *(uint128_u *)((void *)this + 512) = *(uint128_u *)v8;
    local_58 = u128(0x3f80000000000000, 0x3f800000);
    v11 = (struct s_140847590_0 *)sub_140847590(local_38, &local_58, 0, 0);
    v12 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 512);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v13 = VCALL(v12, 97)(v12, 0, 0) /* likely */;
    }
    class_141b984c0__ctor((struct class_141b984c0 *)&this->f0x210_64);
    this->f0x210_64 = (uint64_t)&g_141b98500;
    this->f0x300_64 = v13;
    *(uint128_u *)((void *)this + 776) = *(uint128_u *)v11;
    this->f0x31c_64 = 0;
    this->f0x324_64 = 0;
    this->f0x32c_32 = 0;
    this->f0x340_32 = 0xffffffff;
    this->f0x318_32 = a2->f0x2d5_8;
    return this;
}
