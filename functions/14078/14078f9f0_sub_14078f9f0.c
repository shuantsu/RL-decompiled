/* sub_14078f9f0 @ 0x14078f9f0
 * 640 bytes, 17 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078fa28 sub_1407909d0
 *   0x14078fb2b sub_14078fc70
 *   0x14078fb5d sub_140788670
 *   0x14078fbbc sub_1407a8470
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14078f9f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_14078f9f0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14078f9f0_2) == 12, "");

struct s_14078f9f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078f9f0_1) == 12, "");

struct s_14078f9f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[172];
            union { uint32_t f0xf4_32; float f0xf4_f32; };
            union { uint32_t f0xf8_32; float f0xf8_f32; };
            union { uint32_t f0xfc_32; float f0xfc_f32; };
            uint8_t _pad_0x100[4];
            uint64_t f0x104_64;
            uint32_t f0x10c_32;
            uint8_t _pad_0x110[4];
            uint32_t f0x114_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[244];
            uint64_t f0xf4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078f9f0_0) == 280, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

// 0x14078f9f0 sub_14078f9f0 (640 bytes)
// likely: the result (heuristic)
int32_t sub_14078f9f0(struct s_14078f9f0_0 *a1, struct s_14078f9f0_1 *a2, struct s_14078f9f0_2 *a3, uint32_t a4)
{
    uint32_t v1, v3, v8, v10;
    uint64_t v2, v4, v5;
    uint128_t v6;
    float v7, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_1407d3350_0 *v9;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    if ((uint32_t)sub_1407909d0(a1) == 0) {
        return 0;
    }
    v1 = a1->f0x10c_32;
    v2 = a1->f0x104_64;
    if (!(0.0001f > as_f32(a3->f0x0_32 & 0x7fffffff)) || !(0.0001f > as_f32(a3->f0x4_32 & 0x7fffffff)) || !(0.0001f > as_f32(a3->f0x8_32 & 0x7fffffff))) {
        v1 = a3->f0x8_32;
        v2 = a3->f0x0_64;
    }
    local_d0 = a1->f0xfc_32;
    v3 = a2->f0x8_32;
    local_a8 = 0;
    local_78 = 0;
    *(uint64_u *)local_d8 = a1->f0xf4_64;
    v4 = a2->f0x0_64;
    local_c0 = v3;
    local_b0 = v1;
    v5 = a1->f0x40_64;
    local_c8 = v4;
    *(uint128_u *)local_98 = 0;
    local_88 = 0;
    local_80 = 0x3f800000;
    local_7c = 0xffffffff;
    local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0xffffffff;
    local_44 = 0;
    local_b8 = v2;
    if ((uint32_t)sub_14078fc70(v5, &local_a8, &local_b8, &local_c8, local_d8, 0, 0, 1, 0, 0) != 0) {
        return 1;
    }
    v6 = a1->f0x114_32;
    local_c8 = 0;
    *(uint64_u *)local_d8 = 0;
    if ((uint32_t)sub_140788670(local_98, v6, local_d8, &local_c8, 0) == 0 || a4 == 0) {
        return 0;
    }
    v7 = f32_max_x86(a1->f0xf4_f32, a1->f0xfc_f32);
    v8 = *(uint32_u *)&local_98[4];
    v9 = (struct s_1407d3350_0 *)local_c8;
    *(uint32_u *)local_d8 = *(uint32_u *)local_98;
    v10 = *(uint32_u *)&local_98[8];
    *(uint32_u *)&local_d8[4] = v8;
    local_d0 = v10;
    sub_1407a8470(v9, local_d8, v7 - 1.0f, 1);
    v11 = a1->f0xf8_f32;
    v12 = a1->f0xf4_f32;
    v13 = *(float_u *)local_d8;
    v14 = *(float_u *)&local_d8[4];
    v15 = a1->f0xfc_f32;
    v16 = as_f32(local_d0);
    v17 = a2->f0x0_f32;
    if (!(v17 > v13 - v12) || !(v12 + v13 > v17)) {
        return 0;
    }
    v18 = a2->f0x4_f32;
    if (!(v18 > v14 - v11) || !(v11 + v14 > v18)) {
        return 0;
    }
    v19 = a2->f0x8_f32;
    if (!(v19 > v16 - v15) || !(v15 + v16 > v19)) {
        return 0;
    }
    return 1;
}
