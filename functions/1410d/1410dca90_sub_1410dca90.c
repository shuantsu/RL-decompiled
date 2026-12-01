/* sub_1410dca90 @ 0x1410dca90
 * 879 bytes, 13 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410dcad5 sub_1410dc980
 *   0x1410dcae0 sub_1410dc980
 *   0x1410dcb16 __chkstk
 *   0x1410dcb2b sub_1410dc4c0
 *   0x1410dcb36 sub_1410dce00
 *   0x1410dcb44 sub_1410dceb0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410dca90(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r14, r15, xmm2, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410dc970_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1410dca90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410dca90_0) == 52, "");

// 0x1410dca90 sub_1410dca90 (879 bytes)
// likely: that there is no result (heuristic)
void sub_1410dca90(struct s_1410dca90_0 *a1, uint32_t a2, uint32_t a3, int8_t a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t v1, v2, v3, v4, v6, v8, v9, v10;
    uint32_t v5, v7, v11, v12;
    uint8_t local_128[32];
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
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
    if (a2 != 1) {
        v1 = sub_1410dc980(a3);
    } else {
        if (((uint8_t)a2 & (uint8_t)a3) != 0) {
            return;
        }
        v1 = (uint32_t)sub_1410dc980(a3 >> 1) + 1;
    }
    if ((uint32_t)v1 == 0) {
        return;
    }
    a1->f0x28_32 = v1;
    v2 = (uint64_t)(uint32_t)v1 << 2;
    a1->f0x30_32 = a2;
    a1->f0x2c_32 = a3;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = (uint64_t)local_128 - (v3 & 0xfffffffffffffff0) + 32;
    sub_1410dc4c0(v4, a2, a3);
    sub_1410dce00(a1, v4);
    sub_1410dceb0(a1, v4, (uint8_t)a4);
    local_108 = 1;
    local_d8 = (uint64_t)sub_1410e26f0;
    local_d0 = (uint64_t)sub_1410e1d30;
    local_c8 = (uint64_t)sub_1410e01c0;
    local_c0 = (uint64_t)sub_1410e0820;
    local_b8 = (uint64_t)sub_1410e11a0;
    local_b0 = (uint64_t)sub_1410e6c60;
    local_a8 = (uint64_t)sub_1410e3c20;
    local_a0 = (uint64_t)sub_1410e4b80;
    local_98 = (uint64_t)sub_1410e5e10;
    local_90 = (uint64_t)sub_1410e4320;
    local_88 = (uint64_t)sub_1410e30c0;
    local_78 = (uint64_t)sub_1410e2270;
    local_70 = (uint64_t)sub_1410e16e0;
    local_68 = (uint64_t)sub_1410dfea0;
    local_60 = (uint64_t)sub_1410e0480;
    local_58 = (uint64_t)sub_1410e0bb0;
    local_50 = (uint64_t)sub_1410e6a00;
    local_48 = (uint64_t)sub_1410e36c0;
    local_40 = (uint64_t)sub_1410e44d0;
    local_38 = (uint64_t)sub_1410e5200;
    local_30 = (uint64_t)sub_1410e4140;
    local_28 = (uint64_t)sub_1410e2b00;
    local_104 = 8;
    local_100 = 3;
    local_fc = 4;
    local_f8 = 5;
    local_f4 = 8;
    local_f0 = 3;
    local_ec = 4;
    local_e8 = 5;
    local_e4 = 4;
    local_e0 = 1;
    if (a4 <= -1) {
        local_b0 = (uint64_t)sub_1410e9890;
        local_a8 = (uint64_t)sub_1410e7a70;
        local_a0 = (uint64_t)sub_1410e85a0;
        local_98 = (uint64_t)sub_1410e9000;
        local_90 = (uint64_t)sub_1410e7fd0;
        local_88 = (uint64_t)sub_1410e72e0;
        local_50 = (uint64_t)sub_1410e9650;
        local_48 = (uint64_t)sub_1410e7710;
        local_40 = (uint64_t)sub_1410e8190;
        local_38 = (uint64_t)sub_1410e89b0;
        local_30 = (uint64_t)sub_1410e7dd0;
        local_28 = (uint64_t)sub_1410e6ec0;
    }
    v5 = a1->f0x30_32 != 1 ? a1->f0x2c_32 : a1->f0x2c_32 >> 1;
    if (a1->f0x28_32 == 0) {
        return;
    }
    v6 = 0;
    v7 = v5;
    for (;;) {
        v8 = v6 << 2;
        v9 = v8 + v4;
        v10 = v6 << 3;
        v11 = (uint32_t)v6 + 1;
        *(uint64_u *)(v10 + a1->f0x18_64) = *(uint64_u *)((void *)&local_108 + ((int64_t)*(int32_u *)v9 << 3) + 48);
        *(uint64_u *)(v10 + a1->f0x20_64) = *(uint64_u *)((void *)&local_108 + ((int64_t)*(int32_u *)v9 << 3) + 144);
        v12 = v7 / *(uint32_u *)((void *)&local_108 + ((int64_t)*(int32_u *)v9 << 2));
        *(uint32_u *)(v8 + a1->f0x8_64) = v12;
        *(uint32_u *)(v8 + a1->f0x10_64) = v5 / *(uint32_u *)((void *)&local_108 + ((int64_t)*(int32_u *)v9 << 2)) / v12;
        if (v11 >= a1->f0x28_32) {
            return;
        }
        v6 = v11;
        v7 = v12;
    }
}
