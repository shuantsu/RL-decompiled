/* sub_140b947f0 @ 0x140b947f0
 * 462 bytes, 13 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dd930, unwind sub_1419dd950, unwind sub_1419dd960, unwind sub_1419dd970
 * calls:
 *   0x140b9482d sub_140324c10
 *   0x140b9483a sub_14038f5c0
 *   0x140b94865 class_141b91230::class_141b91230
 *   0x140b94877 class_141bf0010::class_141bf0010
 *   0x140b94949 (indirect)
 *   0x140b9497b sub_1402d7bd0
 *   0x140b9499c sub_140324c10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d60e48 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140b947f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b947f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b947f0_2) == 16, "");

struct class_141d60e48; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_140b947f0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b947f0_32) == 380, "");

struct s_140b947f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b947f0_33) == 8, "");

// 0x140b947f0 sub_140b947f0 (462 bytes)
// likely: the result (heuristic)
uint64_t sub_140b947f0(struct class_141d60e48 *this, void *a2, struct s_140b947f0_2 *a3)
{
    int32_t v1, v9, v10, v11;
    uint64_t v2, v5, v12, v13;
    struct s_140b947f0_32 *v3;
    void *v4, *v6;
    struct s_140b947f0_33 *v7;
    uint32_t v8;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a3->f0xc_32;
    a3->f0x8_32 = 0;
    if (v1 <= -1) {
        a3->f0xc_32 = 0;
        v2 = a3->f0x0_64;
        if (v2 != 0) {
            a3->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = (struct s_140b947f0_32 *)sub_14038f5c0(384) /* likely */;
    shadow_2 = (uint64_t)v3;
    if (v3 == NULL) {
        v4 = (void *)v3;
        v3 = NULL;
    } else {
        v5 = this->f0x90_64;
        v3->f0x0_64 = 0;
        v3->f0x8_64 = 0;
        class_141b91230__ctor((struct class_141b91230 *)((uint64_t)v3 + 16), v3);
        v3->f0x50_64 = 0;
        v3->f0x58_64 = v5;
        class_141bf0010__ctor((struct class_141bf0010 *)((uint64_t)v3 + 96));
        v3->f0xa8_64 = 0;
        v3->f0xb0_64 = 0;
        v3->f0xb8_64 = 0;
        v3->f0xc0_64 = 0;
        v3->f0xc8_64 = 0;
        v3->f0xd0_64 = 0;
        v3->f0xd8_64 = 0;
        v3->f0xe0_64 = 0;
        v3->f0xe8_64 = 0;
        v3->f0xf0_64 = 0;
        v3->f0xf8_64 = 0;
        v3->f0x100_64 = 0;
        shadow_2 = (uint64_t)&v3->f0x108_64;
        v3->f0x108_64 = 0;
        v3->f0x110_64 = 0;
        v3->f0x128_64 = 0;
        v3->f0x130_64 = 0;
        v3->f0x138_64 = 0;
        v3->f0x148_64 = 0;
        v3->f0x150_32 = 0;
        v3->f0x158_32 = v3->f0x158_32 & 0xfffffffc;
        v3->f0x15c_32 = 0xbf800000;
        v3->f0x160_32 = 0x3f800000;
        v3->f0x168_64 = 0;
        v3->f0x170_64 = 0;
        v3->f0x178_32 = 0xffffffff;
        v4 = (void *)v3 + 264;
    }
    if (v3 == NULL) {
        return (uint64_t)v4;
    }
    v3->f0xa8_32 = 1;
    v6 = *(ptr_u *)a2;
    v7 = (struct s_140b947f0_33 *)VCALL(v6, 168)(v6, &shadow_2) /* likely */;
    v8 = v7->f0x4_32;
    v3->f0x15c_32 = v7->f0x0_32;
    v3->f0x160_32 = v8;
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
    v4 = (void *)a3->f0x0_64;
    *(ptr_u *)(v4 + ((int64_t)v9 << 3)) = v3;
    return (uint64_t)v4;
}
