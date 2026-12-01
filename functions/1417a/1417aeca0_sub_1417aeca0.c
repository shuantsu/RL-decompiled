/* sub_1417aeca0 @ 0x1417aeca0
 * 411 bytes, 6 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417aedf1 sub_14176b3c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417aeca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417aeca0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aeca0_1) == 32, "");

struct s_1417aeca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
    union { uint32_t f0x1dc_32; float f0x1dc_f32; };
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aeca0_0) == 484, "");

struct s_1417aeca0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aeca0_3) == 64, "");

struct s_1417aeca0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aeca0_2) == 12, "");

// 0x1417aeca0 sub_1417aeca0 (411 bytes)
// likely: the result (heuristic)
int8_t sub_1417aeca0(struct s_1417aeca0_0 *a1, struct s_1417aeca0_1 *a2, struct s_1417aeca0_2 *a3, struct s_1417aeca0_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14;
    uint64_t v12, v17;
    uint32_t v15, v16, v19;
    uint8_t v18;
    uint8_t local_98[32];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;

    v1 = a2->f0x4_f32;
    v2 = a2->f0x8_f32;
    v3 = a2->f0xc_f32;
    v4 = a1->f0x1d8_f32;
    v5 = a1->f0x1dc_f32;
    v6 = a1->f0x1e0_f32;
    v7 = a2->f0x10_f32;
    local_78 = as_u32(v1);
    local_74 = as_u32(v2);
    v8 = a2->f0x14_f32;
    v9 = a2->f0x18_f32;
    v10 = v4 * v1 + v5 * v2 + v6 * v3;
    local_70 = as_u32(v3);
    local_6c = as_u32(v7);
    local_68 = as_u32(v8);
    local_64 = as_u32(v9);
    if (v10 >= 3.4028235e38f) {
        v10 = 3.4028235e38f;
    }
    v11 = a2->f0x1c_f32;
    v12 = (uint64_t)local_98 + (uint64_t)(v10 > v4 * v7 + v5 * v8 + v6 * v9) * 12;
    v13 = *(float_u *)(v12 + 36) - v5 * v11;
    v14 = *(float_u *)(v12 + 32) - v4 * v11;
    local_70 = as_u32(*(float_u *)(v12 + 40) - v6 * v11);
    local_6c = a3->f0x0_32;
    v15 = a3->f0x8_32;
    local_74 = as_u32(v13);
    v16 = a3->f0x4_32;
    local_64 = v15;
    local_78 = as_u32(v14);
    local_68 = v16;
    v17 = sub_14176b3c0(&local_78, (void *)a1 + 472, a4, (void *)a4 + 40);
    if ((uint8_t)v17 == 0) {
        v18 = 0;
    } else {
        a4->f0x34_32 = a1->f0x1d8_32;
        a4->f0x38_32 = a1->f0x1dc_32;
        v19 = a1->f0x1e0_32;
        a4->f0x3c_32 = v19;
        v18 = 1;
    }
    return v18;
}
