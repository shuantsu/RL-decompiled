/* sub_141047480 @ 0x141047480
 * 909 bytes, 15 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141047543 __chkstk
 *   0x141047564 __chkstk
 *   0x141047585 __chkstk
 *   0x1410475a6 __chkstk
 *   0x1410475c7 __chkstk
 *   0x1410475e8 __chkstk
 *   0x141047628 sub_141048160
 *   0x141047659 sub_1410433e0
 *   0x141047688 sub_141042a70
 *   0x1410476b9 sub_1410468b0
 *   0x1410476f5 sub_141045ec0
 *   0x141047726 sub_1410452a0
 *   0x141047761 sub_1410444a0
 *   0x1410477b0 sub_141047cd0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141047480(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141047480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047480_32) == 18, "");

// 0x141047480 sub_141047480 (909 bytes)
// likely: that there is no result (heuristic)
void sub_141047480(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t rbp; // = rbp at entry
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
    void *v1;
    uint64_t v2, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v26, v29;
    struct s_141047480_32 *v3;
    uint16_t v4;
    bool v6;
    uint128_t v22, v23, v24, v25, v27, v28;
    uint8_t local_158[64];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[8];
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[8];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r14;
    local_18 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_28 = xmm6;
    local_38 = xmm7;
    local_48 = xmm8;
    local_58 = xmm9;
    local_68 = xmm10;
    local_78 = xmm11;
    local_88 = xmm12;
    if (a1 == 0) {
        return;
    }
    v1 = a3 != NULL ? a3 : a4;
    v2 = (uint64_t)a1 << 1;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_d8[8] = 0;
    v3 = *(ptr_u *)v1;
    *(uint64_u *)&local_108[8] = 0;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint32_u *)local_e8 = 0;
    v4 = v3->f0x10_16;
    v5 = v2 + 15;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint32_u *)local_98 = 0;
    v6 = v5 > v2;
    if (v6) {
        v7 = v5;
    } else {
        v7 = 0xffffffffffffff0;
    }
    __chkstk();
    v8 = (uint64_t)local_158 - (v7 & 0xfffffffffffffff0);
    *(uint64_u *)local_118 = v8 + 64;
    if (v6) {
        v9 = v5;
    } else {
        v9 = 0xffffffffffffff0;
    }
    __chkstk();
    v10 = v8 - (v9 & 0xfffffffffffffff0);
    *(uint64_u *)local_b8 = v10 + 64;
    if (v6) {
        v11 = v5;
    } else {
        v11 = 0xffffffffffffff0;
    }
    __chkstk();
    v12 = v10 - (v11 & 0xfffffffffffffff0);
    *(uint64_u *)local_d8 = v12 + 64;
    if (v6) {
        v13 = v5;
    } else {
        v13 = 0xffffffffffffff0;
    }
    __chkstk();
    v14 = v12 - (v13 & 0xfffffffffffffff0);
    *(uint64_u *)local_108 = v14 + 64;
    if (v6) {
        v15 = v5;
    } else {
        v15 = 0xffffffffffffff0;
    }
    __chkstk();
    v16 = v14 - (v15 & 0xfffffffffffffff0);
    *(uint64_u *)local_f8 = v16 + 64;
    if (!v6) {
        v5 = 0xffffffffffffff0;
    }
    __chkstk();
    v17 = v16 - (v5 & 0xfffffffffffffff0);
    *(uint64_u *)local_a8 = v17 + 64;
    v18 = v17 + 56;
    *(ptr_u *)v18 = local_f8;
    v19 = v17 + 48;
    *(ptr_u *)v19 = local_a8;
    v20 = v17 + 40;
    *(ptr_u *)v20 = local_d8;
    v21 = v17 + 32;
    *(ptr_u *)v21 = local_108;
    sub_141048160(a2, (uint16_t)a1, local_118, local_b8, local_108, local_d8, local_a8, local_f8);
    v22 = *(uint128_u *)local_b8;
    *(uint64_u *)v18 = 0;
    *(uint64_u *)v19 = 0;
    *(uint64_u *)v20 = 0;
    *(ptr_u *)v21 = a4;
    *(uint128_u *)local_b8 = v22;
    sub_1410433e0(local_b8, a2, v4, v1, a4);
    v23 = *(uint128_u *)local_118;
    *(uint64_u *)v18 = 0;
    *(uint64_u *)v19 = 0;
    *(uint64_u *)v20 = 0;
    *(uint128_u *)local_118 = v23;
    *(ptr_u *)v21 = a4;
    sub_141042a70(local_118, a2, v4, v1, a4);
    v24 = *(uint128_u *)local_d8;
    *(uint64_u *)v18 = 0;
    *(uint64_u *)v19 = 0;
    *(uint64_u *)v20 = 0;
    *(ptr_u *)v21 = a4;
    *(uint128_u *)local_d8 = v24;
    sub_1410468b0(local_d8, a2, v4, v1, a4);
    v25 = *(uint128_u *)local_f8;
    *(uint64_u *)v18 = 0;
    v26 = *(uint64_u *)local_e8;
    *(uint64_u *)v19 = 0;
    *(uint64_u *)v20 = 0;
    *(uint128_u *)local_d8 = v25;
    local_c8 = v26;
    *(ptr_u *)v21 = a4;
    sub_141045ec0(local_d8, a2, v4, v1, a4);
    v27 = *(uint128_u *)local_108;
    *(uint64_u *)v18 = 0;
    *(uint64_u *)v19 = 0;
    *(uint64_u *)v20 = 0;
    *(ptr_u *)v21 = a4;
    *(uint128_u *)local_108 = v27;
    sub_1410452a0(local_108, a2, v4, v1, a4);
    v28 = *(uint128_u *)local_a8;
    *(uint64_u *)v18 = 0;
    v29 = *(uint64_u *)local_98;
    *(uint64_u *)v19 = 0;
    *(uint128_u *)local_f8 = v28;
    *(uint64_u *)local_e8 = v29;
    *(uint64_u *)v20 = 0;
    *(ptr_u *)v21 = a4;
    sub_1410444a0(local_f8, a2, v4, v1, a4);
    *(uint128_u *)local_108 = v22;
    *(ptr_u *)v20 = local_108;
    *(uint128_u *)local_a8 = v25;
    *(ptr_u *)v21 = local_a8;
    *(uint64_u *)local_98 = v26;
    *(uint128_u *)local_f8 = v28;
    *(uint64_u *)local_e8 = v29;
    *(uint128_u *)local_d8 = v24;
    *(uint128_u *)local_118 = v27;
    sub_141047cd0(a2, local_118, local_d8, local_f8, local_a8, local_108);
    return;
}
