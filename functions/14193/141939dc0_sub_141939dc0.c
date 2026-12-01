/* sub_141939dc0 @ 0x141939dc0
 * 1072 bytes, 25 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * flags: unproven-table
 * calls:
 *   0x141939df6 (indirect)
 *   0x141939e09 sub_14186fd30
 *   0x141939e9d sub_1417bd820
 *   0x141939fd1 sub_14193d8f0
 *   0x141939ffb sub_14193da10
 *   0x14193a025 sub_14193dc50
 *   0x14193a04c sub_14193dd30
 *   0x14193a073 sub_14193de60
 *   0x14193a09a sub_14193e000
 * structure: 7 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: ? sub_141939dc0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read r8, xmm0, xmm1, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141939dc0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141939dc0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141939dc0_3) == 12, "");

struct s_141939dc0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141939dc0_1) == 12, "");

struct s_141939dc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[400];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141939dc0_0) == 412, "");

struct s_141939dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141939dc0_32) == 48, "");

struct s_141939dc0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141939dc0_33) == 24, "");

struct s_141939dc0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141939dc0_34) == 12, "");

// 0x141939dc0 sub_141939dc0 (1072 bytes)
__regs_t sub_141939dc0(struct s_141939dc0_0 *a1, struct s_141939dc0_1 *a2, uint128_t a3, struct s_141939dc0_3 *a4, uint64_t a5)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r14; // = r14 at entry
    uint64_t rbp; // = rbp at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint32_t v1;
    struct s_141939dc0_33 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v11, v12, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint128_t v10, v17;
    struct s_141939dc0_32 *v13;
    uint64_t v26, v40;
    struct s_141939dc0_34 *v27;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint32_t local_88;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    shadow_3 = r14;
    local_8 = rbp;
    local_18 = xmm6;
    local_28 = xmm7;
    v1 = (uint32_t)VCALL(a1, 1)(a1) /* likely */;
    if (v1 != 0 && v1 != 6) {
        v2 = (struct s_141939dc0_33 *)sub_14186fd30(a1);
        v3 = a2->f0x0_f32;
        v4 = v2->f0x0_f32 - as_f32((uint32_t)a3);
        v5 = v2->f0x4_f32 - as_f32((uint32_t)a3);
        v6 = v2->f0x8_f32 - as_f32((uint32_t)a3);
        v7 = v2->f0xc_f32 + as_f32((uint32_t)a3);
        v8 = v2->f0x10_f32 + as_f32((uint32_t)a3);
        v9 = v2->f0x14_f32 + as_f32((uint32_t)a3);
        if (!(v3 >= v4) || v3 > v7) {
            v10 = (uint128_t)as_u32(v4);
            return __regs(/*rax*/ ((uint64_t)v2 & 0xffffffffffffff00) | 0, /*xmm0*/ v10);
        }
        v11 = a2->f0x4_f32;
        if (!(v11 >= v5) || v11 > v8) {
            v10 = (uint128_t)as_u32(v11);
            return __regs(/*rax*/ ((uint64_t)v2 & 0xffffffffffffff00) | 0, /*xmm0*/ v10);
        }
        v12 = a2->f0x8_f32;
        if (!(v12 >= v6) || v12 > v9) {
            v10 = (uint128_t)as_u32(v12);
            return __regs(/*rax*/ ((uint64_t)v2 & 0xffffffffffffff00) | 0, /*xmm0*/ v10);
        }
    }
    local_38 = xmm8;
    local_48 = xmm9;
    *(uint128_u *)local_58 = xmm10;
    local_68 = xmm11;
    v13 = (struct s_141939dc0_32 *)sub_1417bd820(a1);
    v14 = v13->f0x24_f32;
    v15 = v13->f0x28_f32;
    v16 = v13->f0x2c_f32;
    local_88 = v13->f0x20_32;
    v17 = *(uint128_u *)((void *)v13 + 16);
    *(uint128_u *)local_a8 = *(uint128_u *)v13;
    *(uint128_u *)local_98 = v17;
    if (v1 != 0) {
        v18 = as_f32(local_88);
    } else {
        *(uint64_u *)local_a8 = 0x3f800000;
        *(uint64_u *)&local_a8[8] = 0;
        *(uint64_u *)local_98 = 0x3f800000;
        *(uint64_u *)&local_98[8] = 0;
        v14 = 0.0f;
        v15 = 0.0f;
        v16 = 0.0f;
        v18 = 1.0f;
    }
    v19 = a2->f0x0_f32 - v14;
    v20 = a2->f0x4_f32 - v15;
    v21 = a2->f0x8_f32 - v16;
    v22 = *(float_u *)&local_98[12] * v21;
    v23 = *(float_u *)&local_a8[4] * v19 + *(float_u *)local_98 * v20;
    v24 = *(float_u *)&local_a8[8] * v19;
    local_b8 = as_u32(*(float_u *)&local_a8[12] * v20 + *(float_u *)local_a8 * v19 + *(float_u *)&local_98[8] * v21);
    v25 = *(float_u *)&local_98[4] * v20 + v24;
    local_b4 = as_u32(v23 + v22);
    local_b0 = as_u32(v25 + v18 * v21);
    if (v1 > 6) {
        v10 = (uint128_t)as_u32(v24);
        return __regs(/*rax*/ ((uint64_t)v13 & 0xffffffffffffff00) | 0, /*xmm0*/ v10);
    }
    v26 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v1 << 2) + 5395161584) + 0x140000000;
    switch ((int64_t)(int32_t)v1) {
    case 0:
        v27 = (struct s_141939dc0_34 *)a5;
        sub_14193d8f0(a1->f0x198_32 == 0 ? (uint64_t)a1 : 0, &local_b8, a3, a4, v27, /*out xmm0*/ &v10, /*out rax*/ &v13);
        break;
    case 1:
        v27 = (struct s_141939dc0_34 *)a5;
        sub_14193dc50(a1->f0x198_32 == 1 ? (uint64_t)a1 : 0, &local_b8, a3, a4, v27, /*out xmm0*/ &v10, /*out rax*/ &v13);
        break;
    case 2:
        v27 = (struct s_141939dc0_34 *)a5;
        sub_14193da10(a1->f0x198_32 == 2 ? (uint64_t)a1 : 0, &local_b8, a3, a4, v27, /*out xmm0*/ &v10, /*out rax*/ &v13);
        break;
    case 3:
        v27 = (struct s_141939dc0_34 *)a5;
        sub_14193dd30(a1->f0x198_32 == 3 ? (uint64_t)a1 : 0, &local_b8, a3, a4, v27, /*out xmm0*/ &v10, /*out rax*/ &v13);
        break;
    case 4:
        v13 = (struct s_141939dc0_32 *)(uint64_t)(int32_t)v1;
        v10 = (uint128_t)as_u32(v24);
        return __regs(/*rax*/ ((uint64_t)v13 & 0xffffffffffffff00) | 0, /*xmm0*/ v10);
    case 5:
        v27 = (struct s_141939dc0_34 *)a5;
        v13 = (struct s_141939dc0_32 *)sub_14193de60(a1->f0x198_32 == 5 ? (uint64_t)a1 : 0, &local_b8, a3, a4, v27, /*out xmm0*/ &v10);
        break;
    case 6:
        v27 = (struct s_141939dc0_34 *)a5;
        v13 = (struct s_141939dc0_32 *)sub_14193e000(a1->f0x198_32 == 6 ? (uint64_t)a1 : 0, &local_b8, a3, a4, v27, /*out xmm0*/ &v10);
        break;
    default:
        __indirect_jump(__undef64(), /*rax*/ (int64_t)(int32_t)v1, /*rcx*/ v26, /*rdx*/ 0x140000000, /*rbx*/ a1, /*rbp*/ &local_58[1], /*rsi*/ a2, /*rdi*/ a4, /*r14*/ (int64_t)(int32_t)v1);
    }
    if ((uint8_t)(uint64_t)v13 != 0) {
        v28 = a4->f0x4_f32;
        v29 = a4->f0x0_f32;
        v30 = a4->f0x8_f32;
        v31 = v29 * *(float_u *)&local_a8[12] + v28 * *(float_u *)local_98 + v30 * *(float_u *)&local_98[4];
        v32 = v29 * *(float_u *)&local_98[8] + v28 * *(float_u *)&local_98[12] + v30 * v18;
        a4->f0x0_f32 = v14 + (v29 * *(float_u *)local_a8 + v28 * *(float_u *)&local_a8[4] + v30 * *(float_u *)&local_a8[8]);
        a4->f0x4_f32 = v15 + v31;
        a4->f0x8_f32 = v16 + v32;
        v33 = v27->f0x4_f32;
        v34 = v27->f0x0_f32;
        v35 = v27->f0x8_f32;
        v36 = v33 * *(float_u *)&local_98[12];
        v37 = v35 * *(float_u *)&local_a8[8];
        v38 = v34 * *(float_u *)&local_98[8] + v36;
        v39 = v34 * *(float_u *)local_a8 + v33 * *(float_u *)&local_a8[4];
        v27->f0x4_f32 = v34 * *(float_u *)&local_a8[12] + v33 * *(float_u *)local_98 + v35 * *(float_u *)&local_98[4];
        v27->f0x8_f32 = v38 + v35 * v18;
        v27->f0x0_f32 = v39 + v37;
        v40 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
        return __regs(/*rax*/ v40, /*xmm0*/ (uint128_t)as_u32(v36));
    }
    return __regs(/*rax*/ ((uint64_t)v13 & 0xffffffffffffff00) | 0, /*xmm0*/ v10);
}
