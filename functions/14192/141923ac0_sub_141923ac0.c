/* sub_141923ac0 @ 0x141923ac0
 * 594 bytes, 18 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141923c67 sub_141920440
 *   0x141923cc6 sub_141923010
 *   0x141923cd3 sub_141920b10
 *   0x141923ce2 sub_141920140
 *   0x141923cf2 sub_141923010
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141923ac0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141920140_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_141923ac0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141923ac0_33 * */
    uint64_t f0x30_64; /* struct s_141923ac0_32 * */
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141923ac0_0) == 64, "");

struct s_141923ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141923ac0_32) == 104, "");

struct s_141923ac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64; /* pointer */
    uint8_t _pad_0x250[312];
    uint64_t f0x388_64; /* pointer */
    uint8_t _pad_0x390[16];
    uint64_t f0x3a0_64; /* pointer */
    uint8_t _pad_0x3a8[16];
    uint64_t f0x3b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141923ac0_33) == 960, "");

// 0x141923ac0 sub_141923ac0 (594 bytes)
// likely: the result (heuristic)
int32_t sub_141923ac0(struct s_141923ac0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v9, v13, v17, v19, v22, v24, v25;
    struct s_141923ac0_32 *v4, *v15;
    uint32_t v5, v6, v14, v16, v18, v20, v21, v23;
    struct s_141923ac0_33 *v7;
    void *v8, *v10, *v11, *v12;

    v1 = a2;
    v2 = v1 ^ 1;
    *(uint32_u *)(a1->f0x38_64 + (((*(uint32_u *)(*(uint64_u *)(a1->f0x30_64 + 72) + (v2 >> 1 << 2)) << 1) | (uint64_t)((uint32_t)v2 & 1)) << 2)) = a1->f0x4_32;
    v3 = v1 << 2;
    v4 = (struct s_141923ac0_32 *)a1->f0x30_64;
    v5 = *(uint32_u *)(v3 + v4->f0x18_64);
    if (v5 == -1) {
        return 0xffffffff;
    }
    v6 = v5;
    for (;;) {
        v7 = (struct s_141923ac0_33 *)a1->f0x28_64;
        v8 = (void *)v7->f0x248_64;
        v9 = v7->f0x388_64 + ((uint64_t)(*(uint32_u *)(v4->f0x30_64 + v3) / 3 * 3) << 2);
        v10 = v8 + ((uint64_t)*(uint32_u *)(v9 + 4) << 4);
        v11 = v8 + ((uint64_t)*(uint32_u *)v9 << 4);
        v12 = v8 + ((uint64_t)*(uint32_u *)(v9 + 8) << 4);
        if (a4 != (uint8_t)((*(float_u *)(v10 + 4) + *(float_u *)(v11 + 4) + *(float_u *)(v12 + 4)) * a1->f0x18_f32 + (*(float_u *)v10 + *(float_u *)v11 + *(float_u *)v12) * a1->f0x14_f32 + (*(float_u *)(v10 + 8) + *(float_u *)(v11 + 8) + *(float_u *)(v12 + 8)) * a1->f0x1c_f32 > a1->f0x20_f32)) break;
        v13 = v6;
        v14 = *(uint32_u *)(v4->f0x60_64 + (v13 >> 1 << 2));
        if (v14 != -1) {
            *(uint32_u *)(a1->f0x38_64 + (((v14 << 1) | (uint64_t)(v6 & 1)) << 2)) = a1->f0x4_32;
        }
        v15 = (struct s_141923ac0_32 *)a1->f0x30_64;
        v16 = *(uint32_u *)(v15->f0x18_64 + (v13 << 2));
        *(uint32_u *)(a1->f0x38_64 + (((*(uint32_u *)(v15->f0x48_64 + ((uint64_t)v16 >> 1 << 2)) << 1) | (uint64_t)(v16 & 1)) << 2)) = a1->f0x4_32;
        v17 = (uint64_t)*(uint32_u *)(*(uint64_u *)(a1->f0x30_64 + 48) + ((uint64_t)v16 << 2)) << 2;
        *(uint32_u *)(*(uint64_u *)(a1->f0x28_64 + 904) + v17) = a1->f0x4_32;
        v18 = *(uint32_u *)(*(uint64_u *)(a1->f0x28_64 + 928) + v17);
        if (a1->f0xc_32 != v18) {
            if (a1->f0x8_32 != v18) {
                v19 = v18;
            } else {
                v20 = a1->f0x4_32;
                if (a1->f0x0_32 == v20) {
                    v19 = v18;
                } else {
                    v19 = sub_141920440(a1, v18, v20);
                }
            }
            a1->f0x10_32 = v19;
            a1->f0xc_32 = v19;
        }
        v21 = v16 ^ 1;
        *(uint32_u *)(*(uint64_u *)(a1->f0x28_64 + 928) + v17) = a1->f0x10_32;
        *(uint32_u *)(*(uint64_u *)(a1->f0x28_64 + 952) + ((uint64_t)a1->f0x10_32 << 2)) = a1->f0x4_32;
        if (v21 == a3) {
            sub_141923010(a1, v21, a1->f0x0_32);
            return 0xffffffff;
        }
        v4 = (struct s_141923ac0_32 *)a1->f0x30_64;
        v3 = (uint64_t)v21 << 2;
        v22 = v4->f0x18_64;
        v23 = *(uint32_u *)(v3 + v22);
        if (v23 == -1) {
            return (uint64_t)((uint32_t)v22 | v23);
        }
        v6 = v23;
        v1 = v21;
    }
    if ((uint8_t)sub_141920b10(a1) != 0) {
        v24 = sub_141920140(a1, a1->f0x4_32);
        a1->f0x4_32 = v24;
        v25 = sub_141923010(a1, (uint32_t)v1, (uint32_t)v24);
        return v25;
    }
    return 0xffffffff;
}
