/* class_141d5b210::vf92 @ 0x140b79b40
 * name: class_141d5b210::vf92 (vtable); C name class_141d5b210__vf92
 * 574 bytes, 16 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dd330, unwind sub_1419dd350, unwind sub_1419dd360, unwind sub_1419dd370, unwind sub_1419dd390, unwind sub_1419dd3b0, unwind sub_1419dd3d0
 * calls:
 *   0x140b79b80 sub_140324c10
 *   0x140b79bb4 sub_140375a70
 *   0x140b79bd5 sub_1404647c0
 *   0x140b79beb sub_14054d3e0
 *   0x140b79bf5 sub_14038f5c0
 *   0x140b79c20 class_141b91230::class_141b91230
 *   0x140b79c32 class_141bf0010::class_141bf0010
 *   0x140b79d04 (indirect)
 *   0x140b79d36 sub_1402d7bd0
 *   0x140b79d57 sub_140324c10
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425098e8 g_1425098e8 read 8
 * class: class_141d5b210 (slot 92, overrides class_141b842f8::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141d5b210 vtable_141d5b210 [code]
 * interface:
 *   signature: i64@rax class_141d5b210__vf92(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b79b40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b79b40_2) == 16, "");

struct s_140b79b40_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[428];
            uint8_t f0x1b4_8;
            uint8_t _pad_0x1b5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[436];
            uint32_t f0x1b4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b79b40_1) == 440, "");

struct class_141d5b210; /* likely: a class, its layout is in types.h */

struct s_140b79b40_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[64];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[72];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[16];
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint64_t f0x138_64;
            uint8_t _pad_0x140[8];
            uint64_t f0x148_64;
            uint32_t f0x150_32;
            uint8_t _pad_0x154[4];
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint32_t f0x160_32;
            uint8_t _pad_0x164[4];
            uint64_t f0x168_64;
            uint64_t f0x170_64;
            uint32_t f0x178_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint64_t f0xa8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b79b40_32) == 380, "");

struct s_140b79b40_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b79b40_33) == 8, "");

// 0x140b79b40 class_141d5b210__vf92 (574 bytes)
// likely: the result (heuristic)
uint64_t class_141d5b210__vf92(struct class_141d5b210 *this, struct s_140b79b40_1 *a2, struct s_140b79b40_2 *a3)
{
    int32_t v1, v9, v10, v11;
    void *v2, *v6;
    uint64_t v3, v5, v12, v13;
    struct s_140b79b40_32 *v4;
    struct s_140b79b40_33 *v7;
    uint32_t v8;
    uint64_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a3->f0xc_32;
    a3->f0x8_32 = 0;
    if (v1 > -1) {
        v2 = (void *)(uint64_t)(uint32_t)v1;
    } else {
        a3->f0xc_32 = 0;
        v3 = a3->f0x0_64;
        if (v3 == 0) {
            v2 = (void *)(uint64_t)(uint32_t)v1;
        } else {
            v2 = (void *)sub_140324c10(v3, 0, 8) /* likely */;
            a3->f0x0_64 = (uint64_t)v2;
        }
    }
    if ((int8_t)a2->f0x1b4_8 > -1) {
        return (uint64_t)v2;
    }
    local_68 = sub_140375a70(0, *(uint128_u *)((void *)this + 224), *(uint128_u *)((void *)this + 240), *(uint128_u *)((void *)this + 256));
    local_58 = __clobbered_xmm1;
    local_48 = __clobbered_xmm2;
    local_38 = __clobbered_xmm3;
    sub_1404647c0(a2, &local_68);
    a2->f0x1b4_32 = a2->f0x1b4_32 & 0xfffffffd;
    if (*(uint64_u *)&g_1425098e8 == 0) {
        sub_14054d3e0();
    }
    v4 = (struct s_140b79b40_32 *)sub_14038f5c0(384) /* likely */;
    local_78 = (uint64_t)v4;
    if (v4 == NULL) {
        v2 = (void *)v4;
        v4 = NULL;
    } else {
        v5 = *(uint64_u *)&g_1425098e8;
        v4->f0x0_64 = 0;
        v4->f0x8_64 = 0;
        class_141b91230__ctor((struct class_141b91230 *)((uint64_t)v4 + 16), v4);
        v4->f0x50_64 = 0;
        v4->f0x58_64 = v5;
        class_141bf0010__ctor((struct class_141bf0010 *)((uint64_t)v4 + 96));
        v4->f0xa8_64 = 0;
        v4->f0xb0_64 = 0;
        v4->f0xb8_64 = 0;
        v4->f0xc0_64 = 0;
        v4->f0xc8_64 = 0;
        v4->f0xd0_64 = 0;
        v4->f0xd8_64 = 0;
        v4->f0xe0_64 = 0;
        v4->f0xe8_64 = 0;
        v4->f0xf0_64 = 0;
        v4->f0xf8_64 = 0;
        v4->f0x100_64 = 0;
        local_78 = (uint64_t)&v4->f0x108_64;
        v4->f0x108_64 = 0;
        v4->f0x110_64 = 0;
        v4->f0x128_64 = 0;
        v4->f0x130_64 = 0;
        v4->f0x138_64 = 0;
        v4->f0x148_64 = 0;
        v4->f0x150_32 = 0;
        v4->f0x158_32 = v4->f0x158_32 & 0xfffffffc;
        v4->f0x15c_32 = 0xbf800000;
        v4->f0x160_32 = 0x3f800000;
        v4->f0x168_64 = 0;
        v4->f0x170_64 = 0;
        v4->f0x178_32 = 0xffffffff;
        v2 = (void *)v4 + 264;
    }
    if (v4 == NULL) {
        return (uint64_t)v2;
    }
    v4->f0xa8_32 = 1;
    v6 = (void *)a2->f0x0_64;
    v7 = (struct s_140b79b40_33 *)VCALL(v6, 168)(v6, &local_78) /* likely */;
    v8 = v7->f0x4_32;
    v4->f0x15c_32 = v7->f0x0_32;
    v4->f0x160_32 = v8;
    v9 = a3->f0x8_32;
    v10 = v9 + 1;
    a3->f0x8_32 = v10;
    v11 = a3->f0xc_32;
    if (v10 > v11) {
        v12 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 8);
        a3->f0xc_32 = v12;
        v13 = a3->f0x0_64;
        if (v13 != 0 || (int32_t)v12 >= 1) {
            a3->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
        }
    }
    v2 = (void *)a3->f0x0_64;
    *(ptr_u *)(v2 + ((int64_t)v9 << 3)) = v4;
    return (uint64_t)v2;
}
