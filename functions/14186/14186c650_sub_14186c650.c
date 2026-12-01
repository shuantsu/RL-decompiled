/* sub_14186c650 @ 0x14186c650
 * 648 bytes, 15 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186c6fa sub_140b0e4c0
 *   0x14186c7c8 acosf (import)
 *   0x14186c853 sub_1417e9e30
 *   0x14186c88c sub_1417e9e30
 * tail calls:
 *   sub_14186af20
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_14186c650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9e30_1 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14186c650_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[284];
            uint32_t f0x11c_32;
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            uint8_t _pad_0x138[25];
            uint8_t f0x151_8;
            uint8_t _pad_0x152[18];
            uint32_t f0x164_32;
            uint32_t f0x168_32;
            uint32_t f0x16c_32;
            uint32_t f0x170_32;
            uint8_t _pad_0x174[60];
            uint64_t f0x1b0_64; /* struct s_14186c650_32 * */
            uint8_t _pad_0x1b8[300];
            union { uint32_t f0x2e4_32; float f0x2e4_f32; };
            union { uint32_t f0x2e8_32; float f0x2e8_f32; };
            union { uint32_t f0x2ec_32; float f0x2ec_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[744];
            uint64_t f0x2e8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c650_0) == 752, "");

struct s_14186c650_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c650_2) == 16, "");

struct s_14186c650_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c650_1) == 12, "");

struct s_14186c650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint8_t _pad_0xc0[1184];
    uint32_t f0x560_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c650_32) == 1380, "");

// 0x14186c650 sub_14186c650 (648 bytes)
// likely: that there is no result (heuristic)
void sub_14186c650(struct s_14186c650_0 *a1, struct s_14186c650_1 *a2, struct s_14186c650_2 *a3)
{
    struct s_14186c650_32 *v1, *v14;
    uint32_t v2, v3;
    float v4, v6, v7, v8, v9, v10, v11, v13;
    uint128_t v5, v12;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = (struct s_14186c650_32 *)a1->f0x1b0_64;
    if (((uint8_t)(v1->f0x560_32 >> 7) & 1) != 0) {
        v2 = a1->f0x16c_32;
        local_68 = a1->f0x164_32 ^ 0x80000000;
        v3 = a1->f0x168_32;
        local_60 = v2 ^ 0x80000000;
        local_64 = v3 ^ 0x80000000;
        local_5c = a1->f0x170_32;
        sub_140b0e4c0(&local_78, a3, &local_68);
        v4 = as_f32(local_6c);
        v5 = local_78;
        v6 = as_f32(local_74);
        v7 = as_f32(local_70);
        if (v4 >= 0.0f) {
            v8 = v4;
        } else {
            v6 = as_f32(as_u32(v6) ^ 0x80000000);
            v7 = as_f32(as_u32(v7) ^ 0x80000000);
            v5 = v5 ^ 0x80000000;
            v8 = as_f32((uint32_t)((uint128_t)as_u32(v4) ^ 0x80000000));
        }
        v9 = f32_sqrt(as_f32((uint32_t)v5) * as_f32((uint32_t)v5) + v6 * v6 + v7 * v7 + v8 * v8);
        if (!f32_lessgreater(v9, 0.0f)) {
            v10 = as_f32((uint32_t)v5);
        } else {
            v11 = 1.0f / v9;
            v8 = v8 * v11;
            v10 = as_f32((uint32_t)v5) * v11;
            v6 = v6 * v11;
            v7 = v7 * v11;
        }
        if (!(as_f64((uint64_t)((uint128_t)as_u64((double)(v8 - 1.0f)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))) > 9.999999974752427e-7)) {
            a1->f0x2e8_64 = 0;
            a1->f0x2e4_32 = 0;
        } else {
            if (v8 >= 1.0f) {
                v12 = 0;
            } else if (v8 > -1.0f) {
                v12 = acosf(&local_78, a3, &local_68, 0.0) /* likely */;
            } else {
                v12 = 0x40490fdb;
            }
            v13 = (as_f32((uint32_t)v12) + as_f32((uint32_t)v12)) * v1->f0xbc_f32 / f32_sqrt(1.0f - v8 * v8);
            a1->f0x2e4_f32 = v13 * v10;
            a1->f0x2e8_f32 = v13 * v6;
            a1->f0x2ec_f32 = v13 * v7;
        }
    }
    sub_1417e9e30(v1, a1);
    a1->f0x128_32 = a3->f0x0_32;
    a1->f0x12c_32 = a3->f0x4_32;
    a1->f0x130_32 = a3->f0x8_32;
    a1->f0x134_32 = a3->f0xc_32;
    v14 = (struct s_14186c650_32 *)a1->f0x1b0_64;
    a1->f0x151_8 = 1;
    sub_1417e9e30(v14, a1);
    a1->f0x11c_32 = a2->f0x0_32;
    a1->f0x120_32 = a2->f0x4_32;
    a1->f0x124_32 = a2->f0x8_32;
    a1->f0x151_8 = 1;
    sub_14186af20(a1); return;
}
