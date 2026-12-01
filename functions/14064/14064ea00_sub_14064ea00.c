/* sub_14064ea00 @ 0x14064ea00
 * 495 bytes, 11 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064eae9 sub_14038ce70
 *   0x14064ebc2 sub_14073d160
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14064ea00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14064ea00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14064ea00_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064ea00_2) == 12, "");

struct s_14064ea00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064ea00_1) == 12, "");

struct s_14064ea00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14064ea00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064ea00_0) == 648, "");

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_14064ea00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    union { uint32_t f0x308_32; float f0x308_f32; };
    union { uint32_t f0x30c_32; float f0x30c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064ea00_32) == 784, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x14064ea00 sub_14064ea00 (495 bytes)
// likely: the result (heuristic)
int32_t sub_14064ea00(struct s_14064ea00_0 *a1, struct s_14064ea00_1 *a2, struct s_14064ea00_2 *a3, struct s_14036c520_1 *a4)
{
    struct s_14064ea00_32 *v1, *v8;
    float v2, v3, v4, v5, v6, v7;
    struct s_140737860_0 *v9;
    uint64_t v10;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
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

    v1 = (struct s_14064ea00_32 *)a1->f0x280_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a3->f0x0_f32 - a2->f0x0_f32;
    v3 = a3->f0x4_f32 - a2->f0x4_f32;
    v4 = a3->f0x8_f32 - a2->f0x8_f32;
    v5 = v1->f0x308_f32;
    v6 = v3 * v3 + v2 * v2 + v4 * v4;
    if (v6 > v5 * v5) {
        return 0;
    }
    if (f32_unordered(v6, 1.0f) || f32_lessgreater(v6, 1.0f)) {
        if (!(1e-8f > v6)) {
            v7 = 1.0f / f32_sqrt(v6);
            v3 = v7 * v3;
            v2 = v7 * v2;
            v4 = v7 * v4;
        } else {
            v3 = 0.0f;
            v2 = 0.0f;
            v4 = 0.0f;
        }
    }
    sub_14038ce70(a4, &local_c8);
    v8 = (struct s_14064ea00_32 *)a1->f0x280_64;
    if (!(v8->f0x30c_f32 > as_f32(local_c4) * v3 + as_f32(local_c8) * v2 + as_f32(local_c0) * v4)) {
        v9 = *(ptr_u *)&g_1424ffc98;
        local_7c = 0xffffffff;
        local_a0 = 0;
        local_88 = 0;
        local_80 = 0;
        local_58 = 0;
        local_50 = 0;
        local_44 = 0;
        local_b8 = 0;
        local_b0 = 0;
        local_98 = 0;
        local_78 = 0;
        local_68 = 0;
        local_48 = 0xffffffff;
        v10 = sub_14073d160(v9, local_a8, v8, a3, a2, 0x22286, &local_b8, 0);
        return v10;
    }
    return 0;
}
