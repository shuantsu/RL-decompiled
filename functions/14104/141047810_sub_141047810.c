/* sub_141047810 @ 0x141047810
 * 1026 bytes, 16 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104787e sub_140fa1e80
 *   0x1410478e3 __chkstk
 *   0x141047904 __chkstk
 *   0x141047925 __chkstk
 *   0x141047946 __chkstk
 *   0x141047967 __chkstk
 *   0x141047988 __chkstk
 *   0x1410479ce sub_141048160
 *   0x141047a1f sub_141042c90
 *   0x141047a54 sub_1410463d0
 *   0x141047a94 sub_141045710
 *   0x141047ac9 sub_141044ba0
 *   0x141047b0b sub_141043ad0
 *   0x141047b3e sub_141042670
 *   0x141047b93 sub_141047cd0
 *   0x141047b9f sub_140fa1e80
 *   0x141047bae sub_140fa1d30
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141047810(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa1b60_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_140fa1d30_0; /* likely: accessed elsewhere (types.h) */

struct s_141047810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047810_32) == 18, "");

struct s_141047810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047810_33) == 20, "");

// 0x141047810 sub_141047810 (1026 bytes)
// likely: the result (heuristic)
struct s_140fa1d30_0 *sub_141047810(struct s_140fa1d30_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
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
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    struct s_141047810_33 *v1;
    uint64_t v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23,
        v24, v27, v30;
    uint16_t v3;
    bool v5;
    uint128_t v21, v25, v26, v28, v29, v31;
    uint8_t local_188[64];
    uint64_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[8];
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[8];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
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
    local_48 = xmm7;
    local_58 = xmm8;
    local_68 = xmm9;
    local_78 = xmm10;
    local_88 = xmm11;
    local_98 = xmm12;
    if ((uint32_t)a2 != 0) {
        v1 = (struct s_141047810_33 *)a5;
        v2 = (uint64_t)(uint32_t)a2 << 1;
        v3 = *(uint16_u *)(*(uint64_u *)a4 + 16);
        v1->f0x12_16 = v1->f0x10_16;
        *(uint64_u *)&local_128[8] = 0;
        *(uint64_u *)&local_d8[8] = 0;
        *(uint64_u *)&local_f8[8] = 0;
        *(uint64_u *)&local_138[8] = 0;
        *(uint64_u *)&local_118[8] = 0;
        *(uint32_u *)local_108 = 0;
        *(uint64_u *)&local_c8[8] = 0;
        *(uint32_u *)local_b8 = 0;
        v4 = v2 + 15;
        v5 = v4 > v2;
        if (v5) {
            v6 = v4;
        } else {
            v6 = 0xffffffffffffff0;
        }
        __chkstk();
        v7 = (uint64_t)local_188 - (v6 & 0xfffffffffffffff0);
        *(uint64_u *)local_128 = v7 + 64;
        if (v5) {
            v8 = v4;
        } else {
            v8 = 0xffffffffffffff0;
        }
        __chkstk();
        v9 = v7 - (v8 & 0xfffffffffffffff0);
        *(uint64_u *)local_d8 = v9 + 64;
        if (v5) {
            v10 = v4;
        } else {
            v10 = 0xffffffffffffff0;
        }
        __chkstk();
        v11 = v9 - (v10 & 0xfffffffffffffff0);
        *(uint64_u *)local_f8 = v11 + 64;
        if (v5) {
            v12 = v4;
        } else {
            v12 = 0xffffffffffffff0;
        }
        __chkstk();
        v13 = v11 - (v12 & 0xfffffffffffffff0);
        *(uint64_u *)local_138 = v13 + 64;
        if (v5) {
            v14 = v4;
        } else {
            v14 = 0xffffffffffffff0;
        }
        __chkstk();
        v15 = v13 - (v14 & 0xfffffffffffffff0);
        *(uint64_u *)local_118 = v15 + 64;
        if (!v5) {
            v4 = 0xffffffffffffff0;
        }
        __chkstk();
        v16 = v15 - (v4 & 0xfffffffffffffff0);
        *(uint64_u *)local_c8 = v16 + 64;
        v17 = v16 + 56;
        *(ptr_u *)v17 = local_118;
        v18 = v16 + 48;
        *(ptr_u *)v18 = local_c8;
        v19 = v16 + 40;
        *(ptr_u *)v19 = local_f8;
        v20 = v16 + 32;
        *(ptr_u *)v20 = local_138;
        sub_141048160(a3, a2, local_128, local_d8, local_138, local_f8, local_c8, local_118);
        v21 = *(uint128_u *)local_d8;
        v22 = a8;
        *(uint64_u *)v17 = v22;
        v23 = a7;
        local_148 = (uint64_t)v1;
        v24 = a6;
        *(uint64_u *)v18 = v23;
        *(uint64_u *)v19 = v24;
        *(ptr_u *)v20 = &local_148;
        *(uint128_u *)local_d8 = v21;
        sub_141042c90(local_d8, a3, v3, a4, &local_148, v24, v23, v22);
        v25 = *(uint128_u *)local_f8;
        *(uint64_u *)v17 = v22;
        *(uint64_u *)v18 = v23;
        *(uint64_u *)v19 = v24;
        *(ptr_u *)v20 = &local_148;
        *(uint128_u *)local_f8 = v25;
        sub_1410463d0(local_f8, a3, v3, a4, &local_148, v24, v23, v22);
        v26 = *(uint128_u *)local_118;
        *(uint64_u *)v17 = v22;
        v27 = *(uint64_u *)local_108;
        *(uint64_u *)v18 = v23;
        *(uint64_u *)v19 = v24;
        *(uint128_u *)local_f8 = v26;
        local_e8 = v27;
        *(ptr_u *)v20 = &local_148;
        sub_141045710(local_f8, a3, v3, a4, &local_148, v24, v23, v22);
        v28 = *(uint128_u *)local_138;
        *(uint64_u *)v17 = v22;
        *(uint64_u *)v18 = v23;
        *(uint64_u *)v19 = v24;
        *(ptr_u *)v20 = &local_148;
        *(uint128_u *)local_138 = v28;
        sub_141044ba0(local_138, a3, v3, a4, &local_148, v24, v23, v22);
        v29 = *(uint128_u *)local_c8;
        *(uint64_u *)v17 = v22;
        v30 = *(uint64_u *)local_b8;
        *(uint64_u *)v18 = v23;
        *(uint64_u *)v19 = v24;
        *(uint128_u *)local_118 = v29;
        *(uint64_u *)local_108 = v30;
        *(ptr_u *)v20 = &local_148;
        sub_141043ad0(local_118, a3, v3, a4, &local_148, v24, v23, v22);
        v31 = *(uint128_u *)local_128;
        *(uint64_u *)v17 = v22;
        *(uint64_u *)v18 = v23;
        *(uint64_u *)v19 = v24;
        *(uint128_u *)local_128 = v31;
        *(ptr_u *)v20 = &local_148;
        sub_141042670(local_128, a3, v3, a4, &local_148, v24, v23, v22);
        *(uint128_u *)local_128 = v21;
        *(ptr_u *)v19 = local_128;
        *(uint128_u *)local_c8 = v26;
        *(ptr_u *)v20 = local_c8;
        *(uint64_u *)local_b8 = v27;
        *(uint128_u *)local_118 = v29;
        *(uint64_u *)local_108 = v30;
        *(uint128_u *)local_138 = v25;
        *(uint128_u *)local_f8 = v28;
        sub_141047cd0(a3, local_f8, local_138, local_118, local_c8, local_128);
        sub_140fa1e80(local_a8);
        sub_140fa1d30(a1, local_a8);
    } else {
        sub_140fa1e80(a1);
    }
    return a1;
}
