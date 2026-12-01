/* sub_1418f1960 @ 0x1418f1960
 * 846 bytes, 32 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f19b4 sub_1417b1060
 *   0x1418f19c3 sub_1417b1010
 *   0x1418f19f2 (indirect)
 *   0x1418f1a2e sub_1417b1030
 *   0x1418f1a48 sub_1417b1060
 *   0x1418f1ac0 logf (import)
 *   0x1418f1bb0 sub_1418f1260
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423ad308 g_1423ad308 read|addr|indexed 4
 *   0x14255b960 g_14255b960 read 8
 * interface:
 *   signature: i8@rax sub_1418f1960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f1260_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418f1960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1960_1) == 48, "");

struct s_1418f1960_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1960_0) == 56, "");

struct s_1418f1960_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1960_32) == 8, "");

struct s_1418f1960_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1960_33) == 8, "");

struct s_1418f1960_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1960_34) == 8, "");

struct s_1418f1960_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1418f1960_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1960_35) == 32, "");

// 0x1418f1960 sub_1418f1960 (846 bytes)
// likely: the result (heuristic)
int8_t sub_1418f1960(struct s_1418f1960_0 *a1, struct s_1418f1960_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v6, v7, v8, v26, v28, v31;
    float v2, v4, v5, v13;
    uint32_t v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v29;
    void *v30, *v32;
    struct s_1418f1960_35 *v33;
    uint8_t local_98[8];
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_5f[7];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a3 == 0) {
        v1 = *(uint64_u *)&g_14255b960;
        if (v1 != 0) {
            ((fn_t)v1)(a2->f0x8_64, &local_88) /* likely */;
        }
        v2 = as_f32(local_7c);
        v3 = a1->f0x20_32;
        v4 = as_f32(local_88);
        *(float_u *)local_98 = v4;
        local_90 = as_u32(v2);
        v5 = *(float_u *)(local_5f + (v3 << 2) - 41);
        *(float_u *)&local_98[4] = v5;
        shadow_0 = as_u32(v2);
        shadow_0_4 = as_u32(v2);
        local_78 = *(uint64_u *)sub_1417b1030(local_98, shadow_2, &shadow_0);
        local_70 = *(uint64_u *)sub_1417b1060(local_98, shadow_2, &shadow_0);
        v6 = (uint64_t)local_98;
        v7 = (uint64_t)shadow_2;
        a3 = (uint64_t)&local_78;
    } else {
        v8 = a3 + 8;
        local_90 = as_u32((*(float_u *)v8 - *(float_u *)a3) * 0.5f);
        v6 = sub_1417b1060(v8, &shadow_0, a3);
        *(uint64_u *)local_98 = *(uint64_u *)sub_1417b1010(v6, shadow_2, 0.5f);
        v4 = *(float_u *)local_98;
        v5 = *(float_u *)&local_98[4];
        v7 = (uint64_t)shadow_2;
    }
    v9 = a1->f0x1c_32;
    if (local_90 <= v9) {
        if (!(v4 > a1->f0x8_f32) && v4 >= a1->f0x0_f32) {
            if (!(v5 > a1->f0xc_f32)) {
                if (v5 >= a1->f0x4_f32) {
                    v10 = f32_to_i64_trunc(as_f32((uint32_t)logf(v6, v7) /* likely */) * 1.442695f);
                    v11 = v10 > a1->f0x24_32 ? a1->f0x24_32 : v10;
                    if (v11 != 0) {
                        v12 = *(uint32_u *)(g_1423ad308 + ((uint64_t)(v11 - 1) << 2));
                    } else {
                        v12 = 0;
                    }
                    v13 = (float)(int64_t)(uint64_t)((uint32_t)1 << ((uint8_t)v11 & 0x1f)) / a1->f0x18_f32;
                    v14 = f32_to_i64_trunc((v4 + a1->f0x10_f32) * v13);
                    v15 = ((v14 << 8) ^ v14) & 0xff00ff;
                    v16 = ((v15 << 4) ^ v15) & 0xf0f0f0f;
                    v17 = ((v16 << 2) ^ v16) & 0x33333333;
                    v18 = f32_to_i64_trunc((v5 + a1->f0x14_f32) * v13);
                    v19 = ((v18 << 8) ^ v18) & 0xff00ff;
                    v20 = ((v19 << 4) ^ v19) & 0xf0f0f0f;
                    v21 = ((v20 << 2) ^ v20) & 0x33333333;
                    v22 = (((v21 << 1) ^ v21) & 0x55555555) + v12 + ((uint64_t)(((v17 << 1) ^ v17) & 0x55555555) << 1);
                    v23 = ((uint64_t)v22 << 2) + 1;
                    for (;;) {
                        if (v23 >= a1->f0x28_32) goto continue_b19;
                        sub_1418f1260(a1, v23, local_98);
                        if (*(float_u *)local_98 > *(float_u *)a3) goto continue_b19;
                        if (*(float_u *)&local_98[4] > *(float_u *)(a3 + 4)) goto continue_b19;
                        if (!(as_f32(local_90) >= *(float_u *)(a3 + 8))) goto continue_b19;
                        if (as_f32(local_8c) >= *(float_u *)(a3 + 12)) {
                            v24 = v23;
                            break;
                        }
                    continue_b19:
                        v25 = v23 + 1;
                        if (v25 + v22 * 0xfffffffc >= 5) {
                            v24 = v22;
                            break;
                        }
                        v23 = v25;
                    }
                    v26 = v24;
                    if (v24 != 0) {
                        v27 = v26;
                        do {
                            v28 = a1->f0x30_64 + ((uint64_t)v27 << 4);
                            *(uint32_u *)v28 = *(uint32_u *)v28 + 1;
                            v29 = (v27 - 1) >> 2;
                            v27 = v29;
                        } while (v27 != 0);
                    }
                    v30 = (void *)a1->f0x30_64;
                    *(uint32_u *)v30 = *(uint32_u *)v30 + 1;
                    v31 = (v26 << 4) + a1->f0x30_64;
                    v32 = (void *)(v31 + 8);
                    if (*(uint64_u *)v32 != 0) {
                        a2->f0x28_64 = v31;
                        a2->f0x18_64 = 0;
                        a2->f0x20_64 = *(uint64_u *)v32;
                        v33 = *(ptr_u *)v32;
                        v33->f0x18_64 = (uint64_t)a2;
                        *(ptr_u *)v32 = a2;
                        return 1;
                    }
                    *(ptr_u *)v32 = a2;
                    a2->f0x28_64 = v31;
                    a2->f0x18_64 = 0;
                    a2->f0x20_64 = 0;
                    return 1;
                }
            }
        }
    }
    a2->f0x28_64 = 0;
    a2->f0x20_64 = 0;
    a2->f0x18_64 = 0;
    return 0;
}
