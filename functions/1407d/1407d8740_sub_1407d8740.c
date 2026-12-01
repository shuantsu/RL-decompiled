/* sub_1407d8740 @ 0x1407d8740
 * 688 bytes, 15 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d8789 sub_1407d48c0
 *   0x1407d8866 sub_14080a340
 *   0x1407d8881 sub_1407a8470
 *   0x1407d8890 sub_14080a340
 *   0x1407d88ab sub_1407a8470
 *   0x1407d88b8 sub_14080a340
 *   0x1407d88d2 sub_1407a8470
 *   0x1407d891a sub_14080b080
 *   0x1407d8922 sub_14080a340
 *   0x1407d897d sub_14073d160
 *   0x1407d89b9 sub_14073d160
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1407d8740(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051a750_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1407d8740_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407d8740_3) == 12, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d8740_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d48c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d8740_1) == 8, "");

struct s_1407d8740_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407d8740_2) == 12, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d8740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1124];
    uint8_t f0x464_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d8740_32) == 1125, "");

struct s_1407d8740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    uint32_t f0x55c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d8740_33) == 1376, "");

struct s_1407d8740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    uint32_t f0x55c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d8740_34) == 1376, "");

struct s_1407d8740_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    uint32_t f0x55c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d8740_35) == 1376, "");

struct s_1407d8740_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d8740_36) == 1372, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x1407d8740 sub_1407d8740 (688 bytes)
// likely: the result (heuristic)
int32_t sub_1407d8740(struct s_1407d3350_0 *a1, struct s_1407d8740_1 *a2, struct s_1407d8740_2 *a3, struct s_1407d8740_3 *a4)
{
    uint32_t v1, v11, v12, v13, v14, v19;
    struct s_1407d48c0_0 *v2;
    uint64_t v3, v15;
    float v4, v5, v6, v7, v8, v9, v10, v18;
    struct s_1407d8740_36 *v16;
    struct s_140737860_0 *v17;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a4->f0x8_32;
    v2 = (struct s_1407d48c0_0 *)a2->f0x0_64;
    v3 = a4->f0x0_64;
    *(uint64_u *)local_f8 = v3;
    local_f0 = v1;
    if (*(uint8_t *)(sub_1407d48c0(v2) + 1124) != 1) {
        v4 = as_f32(v1);
    } else {
        v5 = a4->f0x0_f32 - a3->f0x0_f32;
        v6 = a4->f0x4_f32 - a3->f0x4_f32;
        v7 = a4->f0x8_f32 - a3->f0x8_f32;
        v8 = v6 * v6 + v5 * v5;
        if (f32_unordered(v8, 1.0f) || f32_lessgreater(v8, 1.0f)) {
            if (!(1e-8f > v8)) {
                v9 = 1.0f / f32_sqrt(v8);
                v10 = v9 * v5;
                v6 = v9 * v6;
                v7 = 0.0f;
            } else {
                v10 = 0.0f;
                v6 = 0.0f;
                v7 = 0.0f;
            }
        } else if (f32_unordered(v7, 0.0f)) {
            v10 = v5;
            v7 = 0.0f;
        } else if (!f32_lessgreater(v7, 0.0f)) {
            v10 = v5;
        } else {
            v10 = v5;
            v7 = 0.0f;
        }
        v3 = ((uint64_t)as_u32(*(float_u *)&local_f8[4] + v6 * 20.0f) << 32) | as_u32(*(float_u *)local_f8 + v10 * 20.0f);
        v4 = as_f32(local_f0) + v7 * 20.0f;
    }
    v11 = a3->f0x8_32;
    local_c8 = a3->f0x0_64;
    local_c0 = v11;
    v12 = *(uint32_u *)(sub_14080a340() + 1372);
    sub_1407a8470(a1, &local_c8, v12, 1);
    local_d8 = v3;
    local_d0 = as_u32(v4);
    v13 = *(uint32_u *)(sub_14080a340() + 1372);
    sub_1407a8470(a1, &local_d8, v13, 1);
    local_b8 = v3;
    local_b0 = as_u32(v4);
    v14 = *(uint32_u *)(sub_14080a340() + 1372);
    sub_1407a8470(a2, &local_b8, v14, 1);
    local_88 = 0;
    local_a8 = 0;
    local_98 = 0;
    local_78 = 0;
    local_68 = 0;
    local_80 = 0x3f800000;
    local_7c = 0xffffffff;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0xffffffff;
    local_44 = 0;
    v15 = sub_14080b080();
    v16 = (struct s_1407d8740_36 *)sub_14080a340();
    v17 = *(ptr_u *)&g_1424ffc98;
    v18 = v16->f0x558_f32 * 0.5f;
    local_e8 = as_u32(v18);
    local_e4 = as_u32(v18);
    local_e0 = as_u32(v18);
    if ((uint32_t)sub_14073d160(v17, &local_a8, v15, &local_d8, &local_c8, 8414, &local_e8, 0) == 0) {
        v19 = 0;
    } else {
        v19 = (uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, &local_a8, v15, &local_b8, &local_d8, 8414, &local_e8, 0) != 0;
    }
    return v19;
}
