/* sub_141871d80 @ 0x141871d80
 * 895 bytes, 5 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141871dbd sub_1409c4930
 *   0x141871e59 sub_1417ead80
 *   0x141871e96 sub_1417ead80
 *   0x141871ecd sub_1417ead80
 *   0x141871f50 sub_1417ead80
 *   0x141871fdb sub_1409618e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141871d80(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093a48; /* likely: a class, its layout is in types.h */

struct s_141871d80_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871d80_32) == 12, "");

struct s_141871d80_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871d80_33) == 12, "");

struct s_141871d80_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871d80_34) == 12, "");

struct s_141871d80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[372];
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    union { uint32_t f0x17c_32; float f0x17c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871d80_35) == 384, "");

struct s_141871d80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871d80_36) == 400, "");

struct s_141871d80_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871d80_37) == 16, "");

struct s_141871d80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871d80_38) == 500, "");

// 0x141871d80 sub_141871d80 (895 bytes)
// likely: that there is no result (heuristic)
void sub_141871d80(struct class_142093a48 *a1, uint32_t a2)
{
    uint64_t v1, v5, v17, v19, v23, v34;
    void *v2, *v6, *v16, *v18, *v21, *v24;
    uint32_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v29, v31, v32;
    struct s_141871d80_32 *v20;
    struct s_141871d80_33 *v22;
    struct s_141871d80_34 *v25;
    struct s_141871d80_35 *v26;
    float v27, v28;
    struct s_141871d80_36 *v30;
    struct s_141871d80_37 *v33;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;

    v1 = a2;
    v2 = (void *)a1 + ((v1 + 10) << 4);
    sub_1409c4930(&local_78, v2);
    v3 = local_68;
    v4 = local_5c;
    v5 = (uint64_t)a1 + (v1 << 3) + 352;
    v6 = *(ptr_u *)v5;
    v7 = local_78;
    v8 = local_6c;
    v9 = local_60;
    v10 = local_70;
    v11 = local_64;
    v12 = local_58;
    v13 = (uint128_t)local_74 ^ 0x80000000;
    local_a8 = v13;
    v14 = v3 ^ 0x80000000;
    local_a4 = v14;
    v15 = v4 ^ 0x80000000;
    local_a0 = v15;
    local_b8 = v7;
    local_b4 = v8;
    local_b0 = v9;
    local_98 = v10;
    local_94 = v11;
    local_90 = v12;
    if (v6 == NULL) {
        v16 = (void *)a1 + v1 * 12;
        *(uint32_u *)(v16 + 192) = v7;
        *(uint32_u *)(v16 + 196) = v8;
        *(uint32_u *)(v16 + 200) = v9;
        v17 = v1 + 18;
        v18 = (void *)a1 + v17 * 12;
        *(uint32_u *)v18 = v13;
        *(uint32_u *)(v18 + 4) = v14;
        *(uint32_u *)(v18 + 8) = v15;
        *(uint32_u *)(v16 + 240) = v10;
        *(uint32_u *)(v16 + 244) = v11;
        *(uint32_u *)(v16 + 248) = v12;
        *(uint32_u *)(v16 + 264) = *(uint32_u *)(v16 + 136);
        *(uint32_u *)(v16 + 268) = *(uint32_u *)(v16 + 140);
        *(uint32_u *)(v16 + 272) = *(uint32_u *)(v16 + 144);
        v19 = (v17 << 4) + (uint64_t)a1;
        *(uint32_u *)v19 = *(uint32_u *)v2;
        *(uint32_u *)(v19 + 4) = *(uint32_u *)(v2 + 4);
        *(uint32_u *)(v19 + 8) = *(uint32_u *)(v2 + 8);
        *(uint32_u *)(v19 + 12) = *(uint32_u *)(v2 + 12);
    } else {
        v20 = (struct s_141871d80_32 *)sub_1417ead80(v6 + 384, &local_88, &local_b8);
        v21 = (void *)a1 + v1 * 12;
        *(uint32_u *)(v21 + 192) = v20->f0x0_32;
        *(uint32_u *)(v21 + 196) = v20->f0x4_32;
        *(uint32_u *)(v21 + 200) = v20->f0x8_32;
        v22 = (struct s_141871d80_33 *)sub_1417ead80(*(uint64_u *)v5 + 384, &local_88, &local_a8);
        v23 = v1 + 18;
        v24 = (void *)a1 + v23 * 12;
        *(uint32_u *)v24 = v22->f0x0_32;
        *(uint32_u *)(v24 + 4) = v22->f0x4_32;
        *(uint32_u *)(v24 + 8) = v22->f0x8_32;
        v25 = (struct s_141871d80_34 *)sub_1417ead80(*(uint64_u *)v5 + 384, &local_88, &local_98);
        *(uint32_u *)(v21 + 240) = v25->f0x0_32;
        *(uint32_u *)(v21 + 244) = v25->f0x4_32;
        *(uint32_u *)(v21 + 248) = v25->f0x8_32;
        v26 = *(ptr_u *)v5;
        v27 = *(float_u *)(v21 + 140) - v26->f0x178_f32;
        local_98 = as_u32(*(float_u *)(v21 + 136) - v26->f0x174_f32);
        v28 = *(float_u *)(v21 + 144) - v26->f0x17c_f32;
        local_94 = as_u32(v27);
        local_90 = as_u32(v28);
        sub_1417ead80((void *)v26 + 384, &local_a8, &local_98);
        v29 = local_a4;
        *(uint32_u *)(v21 + 264) = local_a8;
        *(uint32_u *)(v21 + 272) = local_a0;
        *(uint32_u *)(v21 + 268) = v29;
        v30 = *(ptr_u *)v5;
        v31 = v30->f0x184_32;
        local_88 = v30->f0x180_32 ^ 0x80000000;
        v32 = v30->f0x188_32;
        local_84 = v31 ^ 0x80000000;
        local_80 = v32 ^ 0x80000000;
        local_7c = v30->f0x18c_32;
        v33 = (struct s_141871d80_37 *)sub_1409618e0(&local_88, &local_98, v2);
        v34 = (v23 << 4) + (uint64_t)a1;
        *(uint32_u *)v34 = v33->f0x0_32;
        *(uint32_u *)(v34 + 4) = v33->f0x4_32;
        *(uint32_u *)(v34 + 8) = v33->f0x8_32;
        *(uint32_u *)(v34 + 12) = v33->f0xc_32;
        *(uint32_u *)((void *)a1 + (v1 << 2) + 320) = *(uint32_u *)(*(uint64_u *)v5 + 496);
    }
    return;
}
