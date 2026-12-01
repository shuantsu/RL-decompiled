/* sub_140f76020 @ 0x140f76020
 * 730 bytes, 16 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f76058 sub_140993490
 *   0x140f760a2 sub_140e9ca10
 *   0x140f760b1 sub_140eec7f0
 *   0x140f760dd sub_140ebbe70
 *   0x140f7611c sub_140e9ca10
 *   0x140f7612b sub_140eec7f0
 *   0x140f7613c sub_1402b7580
 *   0x140f76151 (indirect)
 *   0x140f76193 sub_140e9ca10
 *   0x140f761a6 sub_140e9ca10
 *   0x140f761b5 sub_140eec7f0
 *   0x140f761fc sub_140e9ca10
 *   0x140f7620f sub_140e9ca10
 *   0x140f76222 sub_140e9ca10
 *   0x140f76231 sub_140eec7f0
 *   0x140f7625e sub_140ee0760
 *   0x140f76280 sub_140e9caf0
 *   0x140f76293 sub_140e9c8d0
 *   0x140f7629d sub_140eec7f0
 *   0x140f762c0 sub_1402d7bd0
 *   0x140f762e2 sub_140324c10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f76020(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9caf0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140f76020_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* struct s_140f76020_32 * */
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76020_1) == 26, "");

struct s_140f76020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[18];
    uint8_t f0x46_8;
    uint8_t _pad_0x47[25];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76020_0) == 112, "");

struct s_140f76020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_140993490_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76020_32) == 528, "");

struct s_140993490_0; /* likely: accessed elsewhere (types.h) */

struct s_140f76020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_140f76020_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76020_33) == 216, "");

struct s_140f76020_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[12];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76020_34) == 60, "");

// 0x140f76020 sub_140f76020 (730 bytes)
// likely: that there is no result (heuristic)
void sub_140f76020(struct s_140f76020_0 *a1, struct s_140f76020_1 *a2)
{
    struct s_140f76020_32 *v1;
    struct s_140993490_0 *v2;
    struct s_140f76020_34 *v3;
    uint32_t v4, v10, v18;
    float v5, v6, v7, v12, v13, v15;
    uint16_t v8, v14, v16, v17, v19;
    uint64_t v9, v11, v20, v24, v25;
    int32_t v21, v22, v23;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint16_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28

    v1 = (struct s_140f76020_32 *)a2->f0x10_64;
    shadow_1 = a2->f0x8_16;
    v2 = (struct s_140993490_0 *)v1->f0x208_64;
    shadow_0 = a2->f0x18_16;
    v3 = *(ptr_u *)(sub_140993490(v2, 0xffffffff) + 208);
    v4 = v3->f0x8_32;
    if (v4 == 0) {
        v5 = v3->f0x38_f32;
        v6 = v3->f0x34_f32;
        v7 = v3->f0x30_f32;
        a1->f0x46_8 = 1;
        v8 = a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32;
        sub_140e9ca10(a1, 8, v5 * 100.0f, 0.0);
        sub_140e9ca10(a1, 6, v6 * 100.0f, 0.0);
        sub_140e9ca10(a1, 4, v7 * 100.0f, 0.0);
        v9 = sub_140eec7f0(a1, v8);
        v10 = 3;
    } else if (v4 == 4) {
        v11 = *(uint64_u *)(v3->f0x0_64 + 8);
        ((fn_t)v11)(v3, sub_1402b7580(), &local_48, &local_58) /* likely */;
        v12 = as_f32(local_50) - as_f32(local_40);
        v13 = as_f32(local_58) - as_f32(local_48);
        a1->f0x46_8 = 1;
        v14 = a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32;
        sub_140e9ca10(a1, 6, v12 * 50.0f, 0.0);
        sub_140e9ca10(a1, 4, v13 * 50.0f, 0.0);
        v9 = sub_140eec7f0(a1, v14);
        v10 = 2;
    } else if (v4 == 8) {
        v15 = v3->f0x30_f32 * v3->f0x20_f32;
        a1->f0x46_8 = 1;
        v16 = a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32;
        sub_140e9ca10(a1, 4, v15 * 100.0f, 0.0);
        v9 = sub_140eec7f0(a1, v16);
        v10 = 1;
    } else if (v4 == 13) {
        sub_140ebbe70(a1, &shadow_2, v3->f0x30_f32 * 100.0f, v3->f0x38_f32 * 100.0f);
        v9 = shadow_2_4;
        v10 = shadow_2;
    } else {
        a1->f0x46_8 = 1;
        v17 = a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32;
        sub_140e9ca10(a1, 4, 1.0f, 0.0);
        v9 = sub_140eec7f0(a1, v17);
        v10 = 1;
    }
    sub_140ee0760(&shadow_2, a1, &shadow_1, &shadow_0, v10, (uint32_t)v9);
    v18 = shadow_2;
    a1->f0x46_8 = 1;
    v19 = a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32;
    sub_140e9caf0(a1, 6, v18);
    sub_140e9c8d0(a1, 4, 10, 0);
    v20 = sub_140eec7f0(a1, v19);
    v21 = a1->f0x68_32;
    v22 = a1->f0x6c_32;
    v23 = v21 + 1;
    a1->f0x68_32 = v23;
    if (v23 > v22) {
        v24 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v22, 4);
        a1->f0x6c_32 = v24;
        v25 = a1->f0x60_64;
        if (v25 != 0 || (int32_t)v24 >= 1) {
            a1->f0x60_64 = sub_140324c10(v25, (uint32_t)(v24 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0x60_64 + ((int64_t)v21 << 2)) = v20;
    return;
}
