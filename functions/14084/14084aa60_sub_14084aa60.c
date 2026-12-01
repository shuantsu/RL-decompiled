/* sub_14084aa60 @ 0x14084aa60
 * 554 bytes, 14 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084ab1c (indirect)
 *   0x14084ab4d sub_1405bda80
 *   0x14084ac55 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14084aa60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14084aa60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    union { uint32_t f0x280_32; float f0x280_f32; };
    uint8_t _pad_0x284[28];
    uint64_t f0x2a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084aa60_1) == 680, "");

struct class_141c13338; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64, f0x98_32, f0x9c_32, f0xc0_64 */

struct s_14084aa60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[460];
    uint8_t f0x268_8;
    uint8_t _pad_0x269[215];
    uint64_t f0x340_64; /* struct s_14084aa60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084aa60_32) == 840, "");

struct s_14084aa60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[244];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084aa60_33) == 256, "");

struct s_14084aa60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[676];
    uint64_t f0x340_64; /* struct s_14084aa60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084aa60_34) == 840, "");

struct s_14084aa60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084aa60_35) == 604, "");

struct s_14084aa60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084aa60_36) == 604, "");

// 0x14084aa60 sub_14084aa60 (554 bytes)
// likely: the result (heuristic)
int32_t sub_14084aa60(struct class_141c13338 *a1, struct s_14084aa60_1 *a2)
{
    struct s_14084aa60_32 *v1, *v6;
    struct s_14084aa60_33 *v2, *v4, *v7;
    void *v3;
    struct s_14084aa60_34 *v5;
    float v8, v12, v13, v14, v15;
    uint64_t v9;
    uint128_t v10;
    uint32_t v11;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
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

    v1 = (struct s_14084aa60_32 *)a1->f0x80_64;
    if (v1 == NULL || (v1->f0x268_8 & 0x10) != 0) {
        return 1;
    }
    v2 = (struct s_14084aa60_33 *)a1->f0xc0_64;
    if (v2 == NULL) {
        return 0;
    }
    local_78 = 0;
    local_70 = 0x3f800000;
    local_98 = 0;
    local_88 = 0;
    local_6c = 0xffffffff;
    local_68 = 0;
    local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0xffffffff;
    local_34 = 0;
    if ((void *)v2 == a2) {
        a1->f0xc0_64 = 0;
        return 0;
    }
    v3 = (void *)a2->f0x2a0_64;
    if (v3 != NULL) {
        if ((uint32_t)VCALL(v3, 252)(v3, v2) /* likely */ != 0) {
            return 0;
        }
    }
    v4 = (struct s_14084aa60_33 *)a1->f0xc0_64;
    if ((v4->f0xfc_32 & 0x800000) != 0) {
        if ((uint32_t)sub_1405bda80(a2, v4, 0) == 0) {
            return 0;
        }
        v5 = (struct s_14084aa60_34 *)a1->f0x78_64;
        v6 = (struct s_14084aa60_32 *)a1->f0x80_64;
        v7 = (struct s_14084aa60_33 *)a1->f0xc0_64;
        v8 = a2->f0x280_f32 * 0.5f;
        v9 = *(uint64_u *)(v7->f0x0_64 + 1584);
        v10 = v_sitof32x4((uint128_t)a1->f0x9c_32);
        v11 = v_sitof32x4((uint128_t)a1->f0x98_32);
        local_c8 = v11;
        local_c4 = v11;
        local_c0 = as_u32(as_f32((uint32_t)v10) - v8);
        v12 = v5->f0x94_f32 + 0.0f;
        v13 = as_f32((uint32_t)v10) - *(float_u *)(v5->f0x340_64 + 600) + v8 + v5->f0x98_f32;
        local_bc = as_u32(v5->f0x90_f32 + 0.0f);
        local_b8 = as_u32(v12);
        local_b4 = as_u32(v13);
        v14 = v6->f0x94_f32 + 0.0f;
        v15 = as_f32((uint32_t)v10) - *(float_u *)(v6->f0x340_64 + 600) + v8 + v6->f0x98_f32;
        local_b0 = as_u32(v6->f0x90_f32 + 0.0f);
        local_ac = as_u32(v14);
        local_a8 = as_u32(v15);
        if ((uint32_t)((fn_t)v9)(v7, &local_98, &local_b0, &local_bc, &local_c8, 81) /* likely */ == 0) {
            return 1;
        }
    }
    a1->f0xc0_64 = 0;
    return 0;
}
