/* sub_14103a8a0 @ 0x14103a8a0
 * 661 bytes, 41 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103a8d2 sub_140fa1e80
 *   0x14103a8f9 __chkstk
 *   0x14103a918 __chkstk
 *   0x14103a935 __chkstk
 *   0x14103aaf0 sub_141039ea0
 *   0x14103aafb sub_140fa1f60
 *   0x14103ab0f sub_14103a1a0
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14103a8a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103a8a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[140];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103a8a0_0) == 332, "");

struct s_140fa1e80_0; /* likely: accessed elsewhere (types.h) */

struct s_14103a8a0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[280];
    uint64_t f0x128_64; /* struct s_14103a8a0_35 * */
    uint32_t f0x130_32;
    uint8_t _pad_0x134[4];
    uint64_t f0x138_64; /* struct s_14103a8a0_33 * */
    uint8_t _pad_0x140[72];
    union { uint32_t f0x188_32; float f0x188_f32; };
    union { uint32_t f0x18c_32; float f0x18c_f32; };
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103a8a0_32) == 408, "");

struct s_14103a8a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14103a8a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103a8a0_33) == 64, "");

struct s_14103a8a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103a8a0_34) == 32, "");

struct s_14103a8a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14103a8a0_36 * */
    uint8_t _pad_0x20[160];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t _pad_0xc4[1];
    uint8_t f0xc5_8;
    uint8_t _pad_0xc6[6];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint8_t _pad_0xd0[1];
    uint8_t f0xd1_8;
    uint8_t _pad_0xd2[14];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[25];
    uint8_t f0x101_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103a8a0_35) == 258, "");

struct s_14103a8a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103a8a0_36) == 16, "");

struct s_140fa1f60_1; /* likely: accessed elsewhere (types.h) */

// 0x14103a8a0 sub_14103a8a0 (661 bytes)
// likely: the result (heuristic)
struct s_140fa1e80_0 *sub_14103a8a0(struct s_14103a8a0_0 *a1, struct s_140fa1e80_0 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v19, v23, v28, v29, v30;
    bool v4;
    void *v13;
    struct s_14103a8a0_32 *v16;
    struct s_14103a8a0_35 *v17;
    float v18, v20, v21, v22, v25, v26;
    struct s_14103a8a0_36 *v24;
    uint32_t v27;
    uint8_t v31;
    uint8_t local_78[48];
    uint8_t local_48[16];
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_38 = xmm6;
    v1 = a3;
    sub_140fa1e80(a2);
    v2 = v1 << 3;
    v3 = v2 + 15;
    v4 = v3 > v2;
    if (v4) {
        v5 = v3;
    } else {
        v5 = 0xffffffffffffff0;
    }
    __chkstk();
    v6 = (uint64_t)local_78 - (v5 & 0xfffffffffffffff0);
    v7 = v6 + 48;
    if (!v4) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v8 = v6 - (v3 & 0xfffffffffffffff0);
    v9 = v1 + 15;
    v10 = v8 + 48;
    if (v9 <= v1) {
        v9 = 0xffffffffffffff0;
    }
    __chkstk();
    v11 = v8 - (v9 & 0xfffffffffffffff0);
    v12 = v11 + 48;
    if ((uint32_t)a4 == 0) {
        return a2;
    }
    v13 = (void *)a5;
    v14 = 0;
    v15 = (uint32_t)a4;
    do {
        v16 = *(ptr_u *)v13;
        v17 = (struct s_14103a8a0_35 *)v16->f0x128_64;
        v18 = v16->f0x8_f32 * v16->f0x0_f32;
        v19 = *(uint64_u *)(*(uint64_u *)(v16->f0x138_64 + 56) + 24);
        v20 = v16->f0xc_f32 * v16->f0x4_f32;
        v21 = f32_max_x86(v16->f0x190_f32, v16->f0x188_f32);
        v22 = f32_max_x86(v16->f0x194_f32, v16->f0x18c_f32);
        v23 = (uint64_t)v16->f0x130_32 * 264 + (uint64_t)v17;
        if ((uint64_t)v17 == v23) goto continue_b33;
        do {
            v24 = (struct s_14103a8a0_36 *)v17->f0x18_64;
            if (v24 == NULL || v17->f0xe0_64 == 0) goto continue_b32;
            if (v21 >= 0.0f) {
                v25 = f32_min_x86(v21, 100.0f);
            } else {
                v25 = 0.0f;
            }
            if (f32_lessgreater(v25, v17->f0xc0_f32)) {
                v17->f0xc5_8 = v17->f0xc5_8 | 1;
                v17->f0xc0_f32 = v25;
            }
            if (v22 >= 0.0f) {
                v26 = f32_min_x86(v22, 100.0f);
            } else {
                v26 = 0.0f;
            }
            if (f32_lessgreater(v26, v17->f0xcc_f32)) {
                v17->f0xd1_8 = v17->f0xd1_8 | 1;
                v17->f0xcc_f32 = v26;
            }
            v27 = v24->f0xc_32;
            if (v27 != 45 && v27 != 17) goto continue_b32;
            v28 = v14 << 3;
            v29 = v10 + v28;
            *(float_u *)v29 = v18;
            v30 = v29 + 4;
            *(float_u *)v30 = v20;
            *(ptr_u *)(v7 + v28) = v17;
            if (v19 != 0 || v17->f0x101_8 != (uint8_t)v19) {
                a4 = (a4 & 0xffffffffffffff00) | 0;
            } else {
                a4 = (a4 & 0xffffffffffffff00) | 1;
            }
            *(uint8_t *)(v14 + v12) = a4;
            if (v27 == 17 && v21 > 0.0f) {
                *(uint32_u *)v30 = 0;
            }
            v14 = (uint32_t)v14 + 1;
        continue_b32:
            v17 = (void *)v17 + 264;
        } while ((uint64_t)v17 != v23);
    continue_b33:
        v13 = v13 + 8;
        v15 = v15 - 1;
    } while (v15 != 0);
    if ((uint32_t)v14 == 0) {
        return a2;
    }
    if (a1->f0x148_32 == 4) {
        a1->f0x148_32 = 1;
    }
    if ((a1->f0xb8_32 & 0xf00) == 768) {
        *(uint64_u *)(v11 + 32) = v12;
        sub_14103a1a0(a1, (uint32_t)v14, v7, v10, v12);
    } else {
        v31 = a6;
        *(uint8_t *)(v11 + 40) = v31;
        *(uint64_u *)(v11 + 32) = v10;
        sub_140fa1f60(a2, sub_141039ea0(a1, local_48, (uint32_t)v14, v7, v10, v31));
    }
    return a2;
}
