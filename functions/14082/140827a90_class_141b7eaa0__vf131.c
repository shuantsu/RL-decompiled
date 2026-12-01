/* class_141b7eaa0::vf131 @ 0x140827a90
 * name: class_141b7eaa0::vf131 (vtable); C name class_141b7eaa0__vf131
 * 471 bytes, 8 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140827b2e sub_14038ce70
 *   0x140827ba0 sub_140388610
 *   0x140827c12 sub_140388610
 * structure: 3 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141b7eaa0 (slot 131, introduced; also inherited by 263 classes)
 * vtable slots:
 *   slot 131 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 131 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 131 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 131 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 131 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 131 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 131 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 131 of 0x141b99500 vtable_141b99500 [code]
 *   slot 131 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 131 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 131 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 131 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 131 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 131 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 131 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 131 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i64@rax class_141b7eaa0__vf131(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf125 at 0x1408374d9, through class_141b7eaa0::vf131
 */
struct s_140827a90_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140827a90_2) == 12, "");

struct s_140827a90_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140827a90_1) == 12, "");

struct s_140827a90_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140827a90_3) == 12, "");

struct s_140827a90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140827a90_32) == 12, "");

struct s_140827a90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140827a90_33) == 8, "");

// 0x140827a90 class_141b7eaa0__vf131 (471 bytes)
// likely: the result (heuristic)
struct s_140827a90_1 *class_141b7eaa0__vf131(uint64_t a1, struct s_140827a90_1 *a2, struct s_140827a90_2 *a3, struct s_140827a90_3 *a4)
{
    float v1, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v2;
    uint32_t v3, v19, v20;
    struct s_140827a90_32 *v10;
    uint8_t local_88[8];
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_48[8];
    uint8_t local_38[16];

    v1 = a3->f0x8_f32;
    if (0.99f > v1) {
        if (0.0001f > as_f32(a3->f0x0_32 & 0x7fffffff)) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)a3->f0x4_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) && 0.0001f > as_f32(as_u32(v1) & 0x7fffffff)) goto L_b5;
        }
        v2 = a4->f0x0_64;
        v3 = a4->f0x8_32;
        *(uint64_u *)local_88 = v2;
        *(uint32_u *)local_88 = 0;
        *(uint64_u *)local_48 = v2;
        local_80 = v3;
        sub_14038ce70(local_88, &local_68);
        v4 = a3->f0x0_f32;
        v5 = a3->f0x4_f32;
        v6 = as_f32(local_64);
        v7 = as_f32(local_68);
        v8 = as_f32(local_60);
        v9 = v5 * v6 + v4 * v7 + a3->f0x8_f32 * v8;
        local_70 = as_u32(v8 - v9 * a3->f0x8_f32);
        local_78 = as_u32(v7 - v9 * v4);
        local_74 = as_u32(v6 - v9 * v5);
        v10 = (struct s_140827a90_32 *)sub_140388610(&local_78, local_38);
        v11 = a3->f0x4_f32;
        v12 = a3->f0x8_f32;
        v13 = a3->f0x0_f32;
        v14 = v12 * as_f32(local_74);
        v15 = v12 * as_f32(local_78);
        *(uint64_u *)local_88 = v10->f0x0_64;
        v16 = v11 * as_f32(local_70);
        local_80 = v10->f0x8_32;
        v17 = v11 * as_f32(local_78);
        *(uint32_u *)local_48 = *(uint32_u *)local_88;
        local_58 = as_u32(v14 - v16);
        v18 = v17 - v13 * as_f32(local_74);
        local_54 = as_u32(v13 * as_f32(local_70) - v15);
        local_50 = as_u32(v18);
        *(uint64_u *)local_88 = *(uint64_u *)sub_140388610(&local_58, local_38);
        v19 = *(uint32_u *)local_88;
        a2->f0x0_64 = *(uint64_u *)local_48;
        a2->f0x8_32 = v19;
        return a2;
    }
L_b5:
    v20 = a4->f0x4_32;
    a2->f0x0_32 = 0;
    a2->f0x8_32 = 0;
    a2->f0x4_32 = v20;
    return a2;
}
