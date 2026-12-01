/* sub_1408125a0 @ 0x1408125a0
 * 677 bytes, 12 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140812630 (indirect)
 *   0x1408126d8 sub_140730370
 *   0x140812739 sub_140735830
 *   0x140812761 sub_140730370
 *   0x1408127aa (indirect)
 *   0x140812819 sub_140735830
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c135f8 slot 223, class_141c13d48 slot 223, class_141c16648 slot 223, class_141c16d48 slot 223, class_141c17450 slot 223, class_141c17b50 slot 223, class_141c18250 slot 223, class_141c18950 slot 223, … (14 in all)
 * vtable slots:
 *   slot 223 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 223 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 223 of 0x141c16648 vtable_141c16648 [code]
 *   slot 223 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 223 of 0x141c17450 vtable_141c17450 [code]
 *   slot 223 of 0x141c17b50 vtable_141c17b50 [code]
 *   slot 223 of 0x141c18250 vtable_141c18250 [code]
 *   slot 223 of 0x141c18950 vtable_141c18950 [code]
 *   slot 223 of 0x141c19050 vtable_141c19050 [code]
 *   slot 223 of 0x141c19850 vtable_141c19850 [code]
 *   slot 223 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 223 of 0x141c50da8 vtable_141c50da8 [code]
 *   slot 223 of 0x141caa450 vtable_141caa450 [code]
 *   slot 223 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: i32@rax sub_1408125a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408125a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[201];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[510];
    uint8_t f0x2c8_8;
    uint8_t _pad_0x2c9[375];
    uint64_t f0x440_64; /* struct s_1408125a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408125a0_1) == 1096, "");

struct s_1408125a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[68];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[600];
    uint64_t f0x340_64; /* struct s_1408125a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408125a0_0) == 840, "");

struct s_1408125a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408125a0_32) == 608, "");

struct s_140730370_2; /* likely: accessed elsewhere (types.h) */

struct s_1408125a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408125a0_33) == 608, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140735830_3; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x1408125a0 sub_1408125a0 (677 bytes)
// likely: the result (heuristic)
int32_t sub_1408125a0(struct s_1408125a0_0 *a1, struct s_1408125a0_1 *a2)
{
    struct s_140730370_2 *v1;
    void *v2, *v19;
    struct s_1408125a0_32 *v3;
    struct s_1408125a0_33 *v4;
    struct s_14094c290_0 *v5;
    float v6, v7, v8, v9, v10, v11, v12, v15, v16, v21, v22, v23;
    struct s_140735830_3 *v13;
    struct s_140737860_0 *v14;
    uint64_t v17;
    uint8_t v18;
    struct s_140737860_0 *v20;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;

    local_98 = 0;
    local_88 = 0;
    local_78 = 0;
    local_70 = 0x3f800000;
    local_6c = 0xffffffff;
    local_68 = 0;
    local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0xffffffff;
    local_34 = 0;
    if (a1->f0xe0_64 == 0) {
        v1 = (void *)a1 + 144;
    } else {
        v2 = (void *)a1->f0x0_64;
        *(uint64_u *)local_b8 = 0;
        local_b0 = 0x3f800000;
        VTCALL(v2, 220)(a1, local_b8) /* likely */;
        v3 = (struct s_1408125a0_32 *)a1->f0x340_64;
        v4 = (struct s_1408125a0_33 *)a2->f0x440_64;
        v5 = *(ptr_u *)&g_1424ffc98;
        v6 = f32_max_x86(0.0f, v4->f0x25c_f32 - v3->f0x25c_f32) + (v4->f0x258_f32 - v3->f0x258_f32);
        v7 = *(float_u *)local_b8 * v6;
        v8 = *(float_u *)&local_b8[4] * v6;
        v9 = as_f32(local_b0) * v6;
        *(float_u *)local_b8 = v7;
        v10 = v7 + a1->f0x90_f32;
        *(float_u *)&local_b8[4] = v8;
        v11 = v8 + a1->f0x94_f32;
        local_b0 = as_u32(v9);
        v12 = v9 + a1->f0x98_f32;
        local_a8 = as_u32(v10);
        local_a4 = as_u32(v11);
        local_a0 = as_u32(v12);
        if ((uint32_t)sub_140730370(v5, a2, &local_a8, 0, 0, 0) != 0) {
            v13 = (void *)a2 + 156;
            v14 = *(ptr_u *)&g_1424ffc98;
            v15 = as_f32(local_b0) * -1.0f;
            local_a8 = as_u32(*(float_u *)local_b8 * -1.0f);
            v16 = *(float_u *)&local_b8[4] * -1.0f;
            local_a0 = as_u32(v15);
            local_a4 = as_u32(v16);
            sub_140735830(v14, a2, &local_a8, v13, 0, &local_98);
            goto L_b6;
        }
        v1 = (void *)a1 + 144;
    }
    v17 = sub_140730370(*(uint64_u *)&g_1424ffc98, a2, v1, 0, 0, 0);
    if ((uint32_t)v17 == 0) {
        return v17;
    }
    v13 = (void *)a2 + 156;
L_b6:
    v18 = a2->f0xc9_8;
    if ((v18 == 1 || v18 == 8) && (int8_t)a2->f0x2c8_8 >= 0) {
        v19 = (void *)a1->f0x0_64;
        *(uint64_u *)local_b8 = 0;
        local_b0 = 0x3f800000;
        VTCALL(v19, 220)(a1, local_b8) /* likely */;
        v20 = *(ptr_u *)&g_1424ffc98;
        v21 = *(float_u *)(a1->f0x340_64 + 600);
        v22 = as_f32((uint32_t)((uint128_t)local_b0 ^ 0x80000000)) * v21;
        local_a8 = as_u32(as_f32(*(uint32_u *)local_b8 ^ 0x80000000) * v21);
        v23 = as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_b8[4] ^ 0x80000000));
        local_a0 = as_u32(v22);
        local_a4 = as_u32(v23 * v21);
        sub_140735830(v20, a2, &local_a8, v13, 0, &local_98);
    }
    return 1;
}
