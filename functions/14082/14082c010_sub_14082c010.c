/* sub_14082c010 @ 0x14082c010
 * 379 bytes, 4 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082c0ed sub_1405b0210
 *   0x14082c149 sub_14073d160
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14082c010(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_14082c010_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[364];
            uint64_t f0x208_64; /* struct s_14082c010_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c010_0) == 528, "");

struct s_14082c010_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c010_3) == 12, "");

struct s_14082c010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    union { uint32_t f0x220_32; float f0x220_f32; };
    union { uint32_t f0x224_32; float f0x224_f32; };
    union { uint32_t f0x228_32; float f0x228_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c010_32) == 556, "");

struct s_1405b0210_1; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x14082c010 sub_14082c010 (379 bytes)
// likely: that there is no result (heuristic)
void sub_14082c010(struct s_14082c010_0 *a1, float a2, void *a3, struct s_14082c010_3 *a4)
{
    struct s_14082c010_32 *v1;
    uint64_t v2, v8;
    float v3, v6, v7;
    struct s_1405b0210_1 *v4;
    struct s_140737860_0 *v5;
    uint32_t v9;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[24];
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_38[16];

    v1 = (struct s_14082c010_32 *)a1->f0x208_64;
    *(uint128_u *)local_a8 = 0;
    local_68 = 0;
    *(uint128_u *)local_98 = 0;
    *(uint64_u *)&local_98[16] = 0;
    local_80 = 0x3f800000;
    local_7c = 0xffffffff;
    local_78 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0xffffffff;
    local_44 = 0;
    if (v1 == NULL) {
        v2 = a1->f0x90_64;
        v3 = a1->f0x98_f32;
    } else {
        v2 = ((uint64_t)as_u32(v1->f0x224_f32 + a1->f0x94_f32) << 32) | as_u32(v1->f0x220_f32 + a1->f0x90_f32);
        v3 = v1->f0x228_f32 + a1->f0x98_f32;
    }
    *(uint64_u *)local_c8 = v2;
    local_c0 = as_u32(v3);
    v4 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_38);
    v5 = *(ptr_u *)&g_1424ffc98;
    v6 = *(float_u *)&local_c8[4] + 0.0f;
    local_b8 = as_u32(*(float_u *)local_c8 + 0.0f);
    v7 = as_f32(local_c0) - a2;
    local_b4 = as_u32(v6);
    local_b0 = as_u32(v7);
    sub_14073d160(v5, local_a8, a1, &local_b8, local_c8, 0x1020df, v4, 0);
    v8 = *(uint64_u *)&local_98[12];
    *(uint64_u *)a3 = *(uint64_u *)&local_a8[8];
    v9 = *(uint32_u *)&local_98[20];
    a4->f0x0_64 = v8;
    a4->f0x8_32 = v9;
    return;
}
