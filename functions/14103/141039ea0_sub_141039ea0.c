/* sub_141039ea0 @ 0x141039ea0
 * 755 bytes, 26 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141039ee6 sub_14100c690
 *   0x141039ef4 sub_14103b2b0
 *   0x141039f26 sub_1410392e0
 *   0x141039f37 sub_140fda2c0
 *   0x141039f67 __chkstk
 *   0x141039f88 __chkstk
 *   0x141039fa9 __chkstk
 *   0x141039fca __chkstk
 *   0x14103a077 memset (import)
 *   0x14103a164 sub_141047810
 *   0x14103a170 sub_140fa1d30
 *   0x14103a17a sub_140fa1e80
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141039ea0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1d30_0; /* likely: accessed elsewhere (types.h) */

struct s_141039ea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64; /* struct s_141039ea0_32 * */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141039ea0_0) == 204, "");

struct s_141039ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_141039ea0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141039ea0_32) == 32, "");

struct s_141039ea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141039ea0_33) == 88, "");

struct s_141039ea0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141039ea0_35 * */
    uint8_t _pad_0x20[80];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[120];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141039ea0_34) == 256, "");

struct s_141039ea0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141039ea0_35) == 20, "");

// 0x141039ea0 sub_141039ea0 (755 bytes)
// likely: the result (heuristic)
void *sub_141039ea0(struct s_141039ea0_0 *a1, struct s_140fa1d30_0 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint32_t v1, v3;
    struct s_141039ea0_32 *v2;
    struct s_141039ea0_33 *v4;
    uint64_t v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v33, v34, v35, v40;
    bool v8;
    void *v26, *v37, *v39;
    struct s_141039ea0_34 *v27;
    struct s_141039ea0_35 *v28;
    uint16_t v29, v30, v32;
    uint8_t v31;
    int32_t v36;
    float v38;
    uint8_t local_f8[80];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    if (a1->f0xc8_32 == 0) {
        v1 = a1->f0xb8_32;
        v2 = (struct s_141039ea0_32 *)sub_14103b2b0(a1, sub_14100c690(), v1);
        v3 = shadow_2;
    } else {
        v2 = (struct s_141039ea0_32 *)a1->f0xc0_64;
        v3 = a3;
    }
    if (v2 == NULL) {
        sub_140fa1e80(a2);
        return (void *)a2;
    }
    v4 = (struct s_141039ea0_33 *)v2->f0x18_64;
    v4->f0x50_32 = 0x3f800000;
    v4->f0x54_32 = 0x3f800000;
    if ((uint32_t)sub_1410392e0(v2) != 1) {
        sub_140fa1e80(a2);
        return (void *)a2;
    }
    sub_140fda2c0(v2);
    v5 = v3;
    shadow_0 = v5;
    v6 = v5 << 3;
    v7 = v6 + 15;
    v8 = v7 > v6;
    if (v8) {
        v9 = v7;
    } else {
        v9 = 0xffffffffffffff0;
    }
    __chkstk();
    v10 = (uint64_t)local_f8 - (v9 & 0xfffffffffffffff0);
    v11 = v10 + 80;
    local_68 = v11;
    if (v8) {
        v12 = v7;
    } else {
        v12 = 0xffffffffffffff0;
    }
    __chkstk();
    v13 = v10 - (v12 & 0xfffffffffffffff0);
    v14 = v13 + 80;
    local_70 = v14;
    if (v8) {
        v15 = v7;
    } else {
        v15 = 0xffffffffffffff0;
    }
    __chkstk();
    v16 = v13 - (v15 & 0xfffffffffffffff0);
    v17 = v16 + 80;
    local_78 = v17;
    if (!v8) {
        v7 = 0xffffffffffffff0;
    }
    __chkstk();
    v18 = v16 - (v7 & 0xfffffffffffffff0);
    v19 = v18 + 80;
    local_80 = v19;
    if (v3 != 0) {
        v20 = a5;
        v21 = a4 - v20;
        v22 = v11 - v20;
        shadow_3 = v21;
        v23 = v14 - v20;
        local_a0 = v22;
        local_98 = v23;
        v24 = v17 - v20;
        local_90 = v24;
        v25 = v19 - v20;
        local_88 = v25;
        v26 = (void *)(v20 + 4);
        do {
            v27 = *(ptr_u *)(v26 + v21 - 4);
            local_a8 = (uint64_t)v27;
            v28 = (struct s_141039ea0_35 *)v27->f0x18_64;
            v29 = v28->f0x10_16;
            v30 = v28->f0x12_16;
            v31 = v28->f0x8_8;
            v32 = v30 >= v29 ? v29 : v30;
            if (v29 == v32) {
                v33 = v5;
                goto continue_b21;
            }
            if (v31 != 0) {
                v34 = 0;
                v35 = v31;
                do {
                    memset(v28->f0x0_64 + ((v28->f0x10_16 * v34 + v32) << 2), 0, (uint64_t)(v29 - (uint32_t)v32) << 2) /* likely */;
                    v34 = v34 + 1;
                    v35 = v35 - 1;
                } while (v35 != 0);
                v27 = (struct s_141039ea0_34 *)local_a8;
                v22 = local_a0;
                v23 = local_98;
                v24 = local_90;
                v25 = local_88;
                v5 = shadow_0;
                v21 = shadow_3;
            }
            v28->f0x12_16 = v28->f0x10_16;
            v33 = v5;
        continue_b21:
            v36 = v2->f0xc_32;
            v2->f0xc_32 = v36 <= (int32_t)v28->f0xc_32 ? v28->f0xc_32 : (uint32_t)v36;
            v37 = v26 - 4;
            v38 = v27->f0x70_f32 * *(float_u *)v37;
            *(ptr_u *)(v26 + v22 - 4) = (void *)v27 + 184;
            *(ptr_u *)(v26 + v23 - 4) = v28;
            *(float_u *)v37 = v38;
            *(float_u *)v26 = v27->f0x74_f32 * *(float_u *)v26;
            *(uint64_u *)(v26 + v24 - 4) = v27->f0xf8_64;
            *(uint64_u *)(v26 + v25 - 4) = v27->f0xf0_64;
            v5 = v33 - 1;
            shadow_0 = v5;
            v26 = v26 + 8;
        } while (v33 != 1);
        v14 = local_70;
        v19 = local_80;
        v17 = local_78;
        v3 = shadow_2;
        a2 = (struct s_140fa1d30_0 *)shadow_1;
    }
    v39 = (void *)local_68;
    *(uint8_t *)(v18 + 64) = a6;
    v40 = a5;
    *(uint64_u *)(v18 + 56) = v19;
    *(uint64_u *)(v18 + 48) = v17;
    *(uint64_u *)(v18 + 40) = v40;
    *(ptr_u *)(v18 + 32) = v2;
    sub_141047810(local_60, v3, v39, v14, v2, v40, v17, v19);
    sub_140fa1d30(a2, local_60);
    return (void *)a2;
}
