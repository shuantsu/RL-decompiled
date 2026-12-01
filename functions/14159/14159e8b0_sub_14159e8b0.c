/* sub_14159e8b0 @ 0x14159e8b0
 * 1182 bytes, 22 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159e90e (indirect)
 *   0x14159e9a4 sub_1413ccfa0
 *   0x14159eabb (indirect)
 *   0x14159eaf1 (indirect)
 *   0x14159eb51 sub_1413cc810
 *   0x14159eb81 sub_1414616d0
 *   0x14159eb96 (indirect)
 *   0x14159ebcf __security_check_cookie
 *   0x14159ec10 sub_1413cbc50
 *   0x14159ecaf sub_1413646c0
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_14159e8b0(i64 a0@rcx, i64 a1@rdx, f64 a2@xmm2, f64 a3@xmm3, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159e8b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14159e8b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e8b0_0) == 104, "");

struct s_14159e8b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14159e8b0_33 * */
    uint8_t _pad_0x28[66];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e8b0_32) == 107, "");

struct s_14159e8b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14159e8b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e8b0_33) == 24, "");

struct s_14159e8b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[8];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    uint8_t _pad_0x100[48];
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e8b0_34) == 312, "");

// 0x14159e8b0 sub_14159e8b0 (1182 bytes)
// likely: that there is no result (heuristic)
void sub_14159e8b0(struct s_14159e8b0_0 *a1, void *a2, double a3, double a4, uint8_t a5)
{
    struct s_14159e8b0_32 *v1, *v6, *v12, *v21, *v24, *v27, *v28;
    float v2, v3, v4, v5, v9, v10, v11, v13, v14, v15, v17, v37, v38, v39;
    bool v7;
    struct s_14159e8b0_34 *v8;
    void *v16;
    uint128_t v18, v19, v20, v22, v23, v25, v26;
    uint32_t v29, v30, v31, v32, v33, v34, v35, v36;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];

    *(uint8_t *)a2 = 0;
    v1 = (struct s_14159e8b0_32 *)a1->f0x60_64;
    *(uint64_u *)local_128 = 0x3f800000;
    *(uint64_u *)&local_128[8] = 0;
    *(uint64_u *)local_118 = 0x3f80000000000000;
    *(uint64_u *)&local_118[8] = 0;
    VCALL(v1, 62)(v1, &local_c8, local_128) /* likely */;
    v2 = as_f32(local_c0);
    v3 = as_f32(local_c8);
    if (!f32_unordered(v2, v3) && !f32_lessgreater(v2, v3)) {
        v4 = as_f32(local_bc);
        v5 = as_f32(local_c4);
        if (!f32_unordered(v4, v5) && !f32_lessgreater(v4, v5)) {
            return;
        }
    }
    v6 = (struct s_14159e8b0_32 *)a1->f0x60_64;
    v7 = a5 != 0;
    v8 = *(ptr_u *)(v6->f0x20_64 + 16);
    v9 = (float)a3 * 20.0f;
    v10 = (float)a4 * 20.0f;
    if (v8 != NULL) {
        if ((uint8_t)sub_1413ccfa0(v6, 1) != 0) {
            v11 = v8->f0xfc_f32 - v8->f0xf4_f32;
            v12 = (struct s_14159e8b0_32 *)a1->f0x60_64;
            v13 = v8->f0xe4_f32 * 20.0f;
            *(uint64_u *)local_128 = 0;
            *(uint64_u *)local_118 = 0;
            *(uint64_u *)&local_108[8] = 0;
            *(uint64_u *)local_b8 = 0;
            v14 = v8->f0xe0_f32 * 20.0f;
            *(uint64_u *)local_a8 = 0;
            *(uint64_u *)&local_98[8] = 0;
            v15 = (v10 - v13) / v11;
            *(uint64_u *)&local_88[8] = 0;
            *(uint64_u *)&local_128[8] = 0;
            *(uint64_u *)&local_118[8] = 0;
            *(uint64_u *)local_108 = 0;
            *(uint32_u *)local_128 = 0x3f800000;
            *(uint32_u *)&local_118[4] = 0x3f800000;
            *(uint32_u *)&local_108[8] = 0x3f800000;
            *(uint64_u *)&local_b8[8] = 0;
            *(uint64_u *)&local_a8[8] = 0;
            *(uint64_u *)local_98 = 0;
            *(uint64_u *)local_88 = 0;
            *(uint32_u *)local_b8 = 0x3f800000;
            *(uint32_u *)&local_a8[4] = 0x3f800000;
            *(uint32_u *)&local_98[8] = 0x3f800000;
            *(uint32_u *)&local_88[12] = 0x3f800000;
            v16 = (void *)v12->f0x0_64;
            v17 = (v9 - v14) / (v8->f0xf8_f32 - v8->f0xf0_f32);
            v8->f0x134_32 = as_u32(v15 + v15 - 1.0f) ^ 0x80000000;
            v8->f0x130_f32 = v17 + v17 - 1.0f;
            if ((uint8_t)VTCALL(v16, 6)(v12, local_b8, 0) /* likely */ != 0) {
                v18 = *(uint128_u *)local_a8;
                *(uint128_u *)((void *)v8 + 320) = *(uint128_u *)local_b8;
                v19 = *(uint128_u *)local_98;
                *(uint128_u *)((void *)v8 + 336) = v18;
                v20 = *(uint128_u *)local_88;
                *(uint128_u *)((void *)v8 + 352) = v19;
                *(uint128_u *)((void *)v8 + 368) = v20;
            }
            v21 = (struct s_14159e8b0_32 *)a1->f0x60_64;
            if ((uint8_t)VCALL(v21, 9)(v21, local_128, 0) /* likely */ != 0) {
                v22 = *(uint128_u *)local_118;
                *(uint128_u *)((void *)v8 + 384) = *(uint128_u *)local_128;
                v23 = *(uint128_u *)local_108;
                *(uint128_u *)((void *)v8 + 400) = v22;
                *(uint128_u *)((void *)v8 + 416) = v23;
            }
            v24 = (struct s_14159e8b0_32 *)a1->f0x60_64;
            *(uint64_u *)local_f8 = 0;
            *(uint64_u *)local_e8 = 0;
            *(uint64_u *)&local_d8[8] = 0;
            *(uint32_u *)local_f8 = 0x3f800000;
            *(uint32_u *)&local_e8[4] = 0x3f800000;
            *(uint32_u *)&local_d8[8] = 0x3f800000;
            *(uint64_u *)&local_f8[8] = 0;
            *(uint64_u *)&local_e8[8] = 0;
            *(uint64_u *)local_d8 = 0;
            sub_1413cc810(v24, local_f8);
            v25 = *(uint128_u *)local_e8;
            *(uint128_u *)((void *)v8 + 432) = *(uint128_u *)local_f8;
            v26 = *(uint128_u *)local_d8;
            *(uint128_u *)((void *)v8 + 448) = v25;
            *(uint128_u *)((void *)v8 + 464) = v26;
            sub_1414616d0((void *)v8 + 304, &local_138);
            v27 = (struct s_14159e8b0_32 *)a1->f0x60_64;
            goto L_b11;
        }
    }
    v28 = (struct s_14159e8b0_32 *)a1->f0x60_64;
    *(uint64_u *)local_128 = 0x3f800000;
    *(uint64_u *)&local_128[8] = 0;
    *(uint64_u *)local_118 = 0x3f80000000000000;
    *(uint64_u *)&local_118[8] = 0;
    sub_1413cbc50(v28, local_128);
    v29 = *(uint32_u *)&local_128[8];
    v30 = *(uint32_u *)&local_128[12];
    v31 = *(uint32_u *)local_118;
    v32 = *(uint32_u *)&local_118[4];
    v33 = *(uint32_u *)&local_118[8];
    v34 = *(uint32_u *)&local_118[12];
    v35 = *(uint32_u *)local_128;
    v36 = *(uint32_u *)&local_128[4];
    *(uint32_u *)&local_f8[8] = v29;
    *(uint32_u *)&local_f8[12] = v30;
    *(uint32_u *)local_e8 = v31;
    *(uint32_u *)&local_e8[4] = v32;
    *(uint32_u *)&local_e8[8] = v33;
    *(uint32_u *)&local_e8[12] = v34;
    *(uint32_u *)&local_128[8] = v29;
    *(uint32_u *)&local_128[12] = v30;
    *(uint32_u *)local_118 = v31;
    *(uint32_u *)&local_118[4] = v32;
    *(uint32_u *)&local_118[8] = v33;
    *(uint32_u *)&local_118[12] = v34;
    *(uint32_u *)local_f8 = v35;
    *(uint32_u *)&local_f8[4] = v36;
    *(uint32_u *)local_128 = v35;
    *(uint32_u *)&local_128[4] = v36;
    sub_1413646c0(local_f8, local_128);
    v27 = (struct s_14159e8b0_32 *)a1->f0x60_64;
    v37 = *(float_u *)&local_f8[4] * v10 + *(float_u *)local_f8 * v9 + *(float_u *)&local_f8[12];
    v38 = *(float_u *)&local_e8[4] * v10 + *(float_u *)local_e8 * v9;
    local_138 = as_u32(v37);
    v39 = v38 + *(float_u *)&local_e8[12];
    local_134 = as_u32(v39);
    if ((v27->f0x6a_8 & 1) == 0) {
        if (!(as_f32(local_c0) >= v37) || !(v37 >= as_f32(local_c8))) {
            return;
        }
        if (!(as_f32(local_bc) >= v39) || !(v39 >= as_f32(local_c4))) {
            return;
        }
        if (!v7) {
            *(uint8_t *)a2 = 1;
            return;
        }
    }
L_b11:
    *(uint8_t *)a2 = (uint8_t)VCALL(v27, 64)(v27, &local_138, v7) /* likely */;
    return;
}
