/* sub_14074fbc0 @ 0x14074fbc0
 * 494 bytes, 14 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074fc2a sub_1406565a0
 *   0x14074fc37 sub_14038ce70
 *   0x14074fd7e sub_14072c700
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_14074fbc0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14074fbc0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14074fbc0_32 * */
            uint64_t f0x8_64; /* struct s_14074fbc0_33 * */
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint64_t f0x1c_64;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074fbc0_0) == 40, "");

struct s_14074fbc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14074fbc0_32 * */
    uint8_t _pad_0x80[396];
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[44984];
    uint64_t f0xb1c8_64; /* struct s_14074fbc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074fbc0_1) == 45520, "");

struct s_14074fbc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074fbc0_32) == 168, "");

struct s_14074fbc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[68];
    uint64_t f0xe0_64; /* struct s_14074fbc0_35 * */
    uint8_t _pad_0xe8[192];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074fbc0_33) == 436, "");

struct s_14074fbc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074fbc0_34) == 12, "");

struct s_14074fbc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074fbc0_35) == 436, "");

struct s_14072c700_0; /* likely: accessed elsewhere (types.h) */

// 0x14074fbc0 sub_14074fbc0 (494 bytes)
// likely: the result (heuristic)
struct s_14074fbc0_0 *sub_14074fbc0(struct s_14074fbc0_0 *a1, struct s_14074fbc0_1 *a2)
{
    struct s_14074fbc0_32 *v1;
    struct s_14074fbc0_33 *v2, *v6;
    struct s_14074fbc0_34 *v3;
    uint8_t v4;
    float v5, v8, v9, v10, v11, v12, v13;
    struct s_14074fbc0_35 *v7;
    struct s_14072c700_0 *v14;
    uint32_t v15;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint128_t local_78;
    uint8_t local_68[8];
    uint32_t local_60;
    uint64_t local_5c;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_14074fbc0_32 *)a2->f0x78_64;
    a1->f0x0_64 = (uint64_t)v1;
    v2 = (struct s_14074fbc0_33 *)a2->f0xb1c8_64;
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x10_64 = v2->f0x90_64;
    a1->f0x18_32 = v2->f0x98_32;
    local_88 = v1->f0x9c_64;
    local_80 = v1->f0xa4_32;
    sub_1406565a0(v1, (void *)a1 + 16, &local_88);
    v3 = (struct s_14074fbc0_34 *)sub_14038ce70(&local_88, &local_98);
    a1->f0x1c_64 = v3->f0x0_64;
    a1->f0x24_32 = v3->f0x8_32;
    v4 = a2->f0x20c_32;
    if ((v4 & 1) == 0) {
        return a1;
    }
    if ((v4 & 2) == 0) {
        v5 = 0.9f;
    } else {
        v5 = 0.4f;
    }
    v6 = (struct s_14074fbc0_33 *)a1->f0x8_64;
    v7 = (struct s_14074fbc0_35 *)v6->f0xe0_64;
    v8 = v5 * v6->f0x1a8_f32;
    v9 = v5 * v6->f0x1ac_f32;
    v10 = v5 * v6->f0x1b0_f32;
    if (v7 != NULL) {
        v8 = v5 * v7->f0x1a8_f32 + v8;
        v9 = v5 * v7->f0x1ac_f32 + v9;
        v10 = v5 * v7->f0x1b0_f32 + v10;
    }
    if (!f32_unordered(v8, 0.0f) && !f32_lessgreater(v8, 0.0f) && !f32_unordered(v9, 0.0f) && !f32_lessgreater(v9, 0.0f)) {
        if (!f32_unordered(v10, 0.0f) && !f32_lessgreater(v10, 0.0f)) {
            return a1;
        }
    }
    v11 = v8 + a1->f0x10_f32;
    v12 = v9 + a1->f0x14_f32;
    v13 = v10 + a1->f0x18_f32;
    v14 = *(ptr_u *)&g_1424ffc98;
    local_28 = 0;
    local_20 = 0;
    local_14 = 0;
    local_98 = 0;
    local_90 = 0;
    *(float_u *)local_68 = v11;
    *(float_u *)&local_68[4] = v12;
    local_60 = as_u32(v13);
    local_78 = 0;
    local_5c = 0;
    local_54 = 0;
    local_50 = 0x3f800000;
    local_4c = 0xffffffff;
    local_48 = 0;
    local_38 = 0;
    local_18 = 0xffffffff;
    sub_14072c700(v14, &local_78, 0, local_68, (void *)a1 + 16, &local_98, 4096);
    v15 = local_60;
    a1->f0x10_64 = *(uint64_u *)local_68;
    a1->f0x18_32 = v15;
    return a1;
}
