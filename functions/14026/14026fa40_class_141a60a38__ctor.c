/* class_141a60a38::class_141a60a38 @ 0x14026fa40
 * name: class_141a60a38::class_141a60a38 (vtable); C name class_141a60a38__ctor
 * 1031 bytes, 15 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b60c0
 * calls:
 *   0x14026fad1 sub_1402c4250
 *   0x14026fad9 class_141a608c0::class_141a608c0
 *   0x14026fb09 sub_1402c4250
 *   0x14026fb3d sub_1402c4250
 *   0x14026fb7d void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14026fbdd sub_1402c4250
 *   0x14026fbe5 class_141a608c0::class_141a608c0
 *   0x14026fca5 sub_1402c4250
 *   0x14026fd3e sub_1402c4250
 *   0x14026fd53 sub_1402c4250
 *   0x14026fd68 sub_1402c4250
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60940 g_141a60940 stored
 *   0x141a609d0 g_141a609d0 stored
 *   0x141a60a38 g_141a60a38 stored
 * constructor candidate of class_141a60a38 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141a60a38__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9, i16 a4@stack+0x28, i16 a5@stack+0x30, i64 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60a38; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xa_16, f0x10_32, f0x14_32, f0x18_32, f0x20_32, f0x24_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_16, f0x42_16, f0x48_64, f0x50_16, f0x58_64, … (27 in all) */

struct class_141a608c0; /* likely: a class, its layout is in types.h */

struct class_141a60940; /* likely: a class, its layout is in types.h; fields used here: f0x20_8, f0x20_64 */

struct class_141a609d0; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_32, f0xfc_64, f0x104_64, f0x10c_32, f0x110_32, f0x114_64, f0x11c_8, f0x11d_8, f0x11d_16 */

struct s_14026fa40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026fa40_32) == 76, "");

struct s_14026fa40_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026fa40_33) == 8, "");

struct s_14026fa40_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026fa40_34) == 8, "");

struct s_14026fa40_35 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026fa40_35) == 8, "");

// 0x14026fa40 class_141a60a38__ctor (1031 bytes)
// likely: the result (heuristic)
struct class_141a60a38 *class_141a60a38__ctor(struct class_141a60a38 *this, void *a2, void *a3, uint16_t a4, uint16_t a5, uint16_t a6, uint64_t a7, uint8_t a8)
{
    uint8_t v1;
    uint16_t v2, v4, v5, v17, v19;
    uint64_t v3, v13, v14, v15, v16, v18, v20, v21, v22, v23;
    struct class_141a60940 *v6, *v8;
    struct class_141a609d0 *v7;
    uint128_t v9, v10;
    float v11, v12;
    uint64_t local_38;

    v1 = a8;
    v2 = a6;
    v3 = a7;
    v4 = a5;
    this->vt = (void *)&g_141a60a38;
    this->f0x8_16 = a4;
    this->f0xa_16 = v4;
    this->f0x88_64 = v3;
    this->f0x90_64 = 0;
    this->f0x98_8 = 0;
    this->f0x9c_32 = 0;
    this->f0xa0_64 = 0;
    v5 = v2 + 1;
    if (v3 == 0) {
        this->f0x88_64 = class_141a608c0__ctor((struct class_141a608c0 *)sub_1402c4250(128, 16) /* likely */);
        this->f0x98_8 = 1;
    }
    if (v1 == 0) {
        v6 = (struct class_141a60940 *)sub_1402c4250(40, 16) /* likely */;
        *(uint128_u *)v6 = 0;
        *(uint128_u *)((void *)v6 + 16) = 0;
        v6->f0x20_64 = 0;
        v6->vt = (void *)&g_141a60940;
        v6->f0x20_8 = 1;
        this->f0xa8_64 = (uint64_t)v6;
        v7 = (struct class_141a609d0 *)sub_1402c4250(288, 16) /* likely */;
        v8 = (struct class_141a60940 *)this->f0xa8_64;
        v7->vt = (void *)&g_141a609d0;
        local_38 = (uint64_t)sub_1402708e0;
        eh_vector_constructor_iterator((void *)v7 + 8, 96, 2, sub_1402701a0);
        v7->f0x11d_16 = 256;
        v7->f0x11c_8 = v8 == NULL;
        v7->f0xe8_64 = 0;
        v7->f0xfc_64 = 1;
        v7->f0xf0_64 = 1;
        v7->f0xf8_32 = 10;
        v7->f0x104_64 = 0;
        v7->f0x10c_32 = 0;
        if (v8 == NULL) {
            v8 = (struct class_141a60940 *)class_141a608c0__ctor((struct class_141a608c0 *)sub_1402c4250(128, 16) /* likely */);
        }
        v7->f0xe0_64 = (uint64_t)v8;
        v7->f0x114_64 = 0;
        v7->f0x110_32 = 0;
        v7->f0xc8_64 = 0;
        v7->f0xd0_64 = 0;
        v7->f0xd8_64 = 0;
        this->f0xa0_64 = (uint64_t)v7;
        v7->f0x11d_8 = 1;
    }
    *(uint128_u *)&this->f0x10_32 = *(uint128_u *)a2;
    v9 = *(uint128_u *)a3;
    v10 = v_sitof32x4((uint128_t)this->f0xa_16);
    *(uint128_u *)&this->f0x20_32 = v9;
    v11 = as_f32((uint32_t)v10) / (as_f32((uint32_t)v_shuffle32x4(v9, v9, 2, 2, 6, 6)) - this->f0x18_f32);
    v12 = as_f32((uint32_t)v10) / (this->f0x24_f32 - this->f0x14_f32);
    this->f0x30_f32 = as_f32((uint32_t)v10) / (this->f0x20_f32 - this->f0x10_f32);
    this->f0x34_f32 = v12;
    this->f0x38_f32 = v11;
    this->f0x3c_32 = 0;
    v13 = (uint64_t)v5 * 96;
    v14 = sub_1402c4250(mulhi_u64((uint64_t)v5, 96) != 0 ? 0xffffffffffffffff : v13, 16) /* likely */;
    if (v14 != 0) {
        if (v2 != 0xffff) {
            v15 = v14;
            v16 = v5;
            do {
                *(uint64_u *)v15 = 0;
                *(uint64_u *)(v15 + 16) = 0;
                v15 = v15 + 96;
                v16 = v16 - 1;
            } while (v16 != 0);
        }
    }
    this->f0x48_64 = v14;
    this->f0x42_16 = v5;
    this->f0x40_16 = 0;
    this->f0x50_16 = 1;
    if (v5 >= 2) {
        v17 = 1;
        v18 = 96;
        do {
            v19 = v17 + 1;
            *(uint16_u *)(this->f0x48_64 + v18 + 64) = v19;
            v17 = v19;
            v18 = v18 + 96;
        } while (v17 < v5);
    }
    *(uint16_u *)(v13 + this->f0x48_64 - 32) = 0;
    v20 = (uint64_t)v5 << 3;
    v21 = sub_1402c4250(v20, 16) /* likely */;
    this->f0x70_64 = v21;
    this->f0x58_64 = v21;
    v22 = sub_1402c4250(v20, 16) /* likely */;
    this->f0x78_64 = v22;
    this->f0x60_64 = v22;
    v23 = sub_1402c4250(v20, 16) /* likely */;
    this->f0x80_64 = v23;
    this->f0x68_64 = v23;
    *(uint64_u *)this->f0x48_64 = 0;
    *(uint16_u *)(this->f0x48_64 + 64) = 0;
    *(uint16_u *)(this->f0x48_64 + 70) = 1;
    *(uint16_u *)this->f0x58_64 = 0;
    *(uint16_u *)(this->f0x58_64 + 2) = 0;
    *(uint16_u *)(this->f0x58_64 + 4) = this->f0xa_16;
    *(uint16_u *)(this->f0x58_64 + 6) = 0;
    *(uint16_u *)(this->f0x48_64 + 66) = 0;
    *(uint16_u *)(this->f0x48_64 + 72) = 1;
    *(uint16_u *)this->f0x60_64 = 0;
    *(uint16_u *)(this->f0x60_64 + 2) = 0;
    *(uint16_u *)(this->f0x60_64 + 4) = this->f0xa_16;
    *(uint16_u *)(this->f0x60_64 + 6) = 0;
    *(uint16_u *)(this->f0x48_64 + 68) = 0;
    *(uint16_u *)(this->f0x48_64 + 74) = 1;
    *(uint16_u *)this->f0x68_64 = 0;
    *(uint16_u *)(this->f0x68_64 + 2) = 0;
    *(uint16_u *)(this->f0x68_64 + 4) = this->f0xa_16;
    *(uint16_u *)(this->f0x68_64 + 6) = 0;
    return this;
}
