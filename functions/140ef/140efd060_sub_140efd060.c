/* sub_140efd060 @ 0x140efd060
 * 402 bytes, 11 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efd091 sub_1403a9c70
 *   0x140efd0a7 (indirect)
 *   0x140efd0ff sub_1403a9c70
 *   0x140efd115 (indirect)
 *   0x140efd17e sub_14038ce70
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read|addr 8
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1425172f8 g_1425172f8 read 8
 * interface:
 *   signature: i64@rax sub_140efd060(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140efd060_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140efd060_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[3004];
    uint8_t f0xc58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efd060_0) == 3161, "");

struct s_140efd060_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efd060_1) == 12, "");

struct s_140efd060_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efd060_32) == 12, "");

struct s_140efd060_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efd060_33) == 12, "");

// 0x140efd060 sub_140efd060 (402 bytes)
// likely: the result (heuristic)
struct s_140efd060_1 *sub_140efd060(struct s_140efd060_0 *a1, struct s_140efd060_1 *a2)
{
    void *v1, *v4, *v5, *v8;
    uint64_t v2, v3, v6, v7, v11;
    struct s_140efd060_32 *v9;
    uint8_t v10;
    float v12, v13, v15;
    uint128_t v14, v16;
    struct s_140efd060_33 *v17;
    uint32_t v18;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_1425172f8;
    shadow_0 = 0;
    v3 = *(uint64_u *)(v1 + 536);
    ((fn_t)v3)(a1, sub_1403a9c70(a1, v2, 0), &shadow_0, 0) /* likely */;
    v4 = (void *)shadow_0;
    if (v4 != NULL) {
        v5 = (void *)a1->f0x0_64;
        v6 = *(uint64_u *)&g_1425172f8;
        shadow_2 = 0;
        v7 = *(uint64_u *)(v5 + 536);
        ((fn_t)v7)(a1, sub_1403a9c70(a1, v6, 0), &shadow_2, 0) /* likely */;
        v8 = (void *)shadow_2;
        if (v8 == NULL) {
            v9 = (struct s_140efd060_32 *)&g_1423e7980;
        } else {
            v9 = v8 + 144;
        }
        v10 = a1->f0xc58_8 & 2;
        v11 = v9->f0x0_64;
        v12 = v9->f0x8_f32 - a1->f0x98_f32;
        v13 = as_f32((uint32_t)(v11 >> 32)) - a1->f0x94_f32;
        v14 = insert128(((uint128_t)(uint32_t)(v11 >> 32) << 96) | (((uint128_t)(uint32_t)(v11 >> 32) << 64) | (((uint64_t)(uint32_t)(v11 >> 32) << 32) | (uint32_t)(v11 >> 32))), as_u32(v13), 0, 32);
        v15 = as_f32((uint32_t)v11) - a1->f0x90_f32;
        v16 = insert128((uint128_t)v11, as_u32(v15), 0, 32);
        local_58 = v11;
        if (v10 != 0) {
            v17 = (struct s_140efd060_33 *)sub_14038ce70(v4 + 156, &local_58);
            if (0.0f > as_f32(v17->f0x0_32 ^ 0x80000000) * v15 - v13 * v17->f0x4_f32 - v12 * v17->f0x8_f32) {
                v16 = v16 ^ 0x80000000;
                v14 = v14 ^ 0x80000000;
                v12 = as_f32(as_u32(v12) ^ 0x80000000);
            }
        }
        a2->f0x0_64 = v_shuffle32x4(v16, v14, 0, 4, 1, 5);
        a2->f0x8_f32 = v12;
    } else {
        v18 = *(uint32_u *)&g_1423e7988;
        a2->f0x0_64 = *(uint64_u *)&g_1423e7980;
        a2->f0x8_32 = v18;
    }
    return a2;
}
