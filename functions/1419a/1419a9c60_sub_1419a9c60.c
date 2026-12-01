/* sub_1419a9c60 @ 0x1419a9c60
 * 743 bytes, 16 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419a9ebc sub_1419a9520
 *   0x1419a9f11 __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1419a9c60(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a9c60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[37];
    union { uint32_t f0x25_32; float f0x25_f32; };
    union { uint32_t f0x29_32; float f0x29_f32; };
    union { uint32_t f0x2d_32; float f0x2d_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a9c60_2) == 49, "");

// 0x1419a9c60 sub_1419a9c60 (743 bytes)
// likely: the result (heuristic)
uint64_t sub_1419a9c60(void *a1, uint32_t a2, struct s_1419a9c60_2 *a3, float a4)
{
    uint64_t v1, v6;
    float v2, v3, v4, v8, v9, v10, v12, v14, v15, v16, v17;
    void *v5, *v7, *v11, *v13;
    uint32_t v18, v19, v20, v21;
    uint8_t local_168[48];
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint64_t local_104;
    uint32_t local_fc;
    uint32_t local_f8;
    uint64_t local_f4;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t stack_arg_0[8]; // in the caller's frame: entry sp + 40

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_168;
    v2 = a3->f0x29_f32;
    v3 = a3->f0x2d_f32;
    v4 = a3->f0x25_f32;
    local_128 = as_u32(a4);
    local_134 = as_u32(v2);
    local_130 = as_u32(v3);
    local_138 = as_u32(v4 * -1.0f - a4);
    if (a2 == 0) {
        return v1;
    }
    v5 = a1 + 24;
    v6 = a2;
    do {
        v7 = v5 - 24;
        v8 = *(float_u *)v7;
        v9 = *(float_u *)(v5 - 20);
        v10 = *(float_u *)(v5 - 16);
        v11 = v5 - 8;
        v12 = f32_min_x86(f32_min_x86(v8, 3.4028235e38f), *(float_u *)v11);
        v13 = v5 - 4;
        v14 = f32_min_x86(f32_min_x86(v9, 3.4028235e38f), *(float_u *)v13);
        v15 = f32_min_x86(f32_min_x86(v10, 3.4028235e38f), *(float_u *)v5);
        v16 = f32_max_x86(f32_max_x86(v9, -3.4028235e38f), *(float_u *)v13);
        v17 = f32_max_x86(f32_max_x86(v10, -3.4028235e38f), *(float_u *)v5);
        if (as_f32(local_138) > f32_max_x86(f32_max_x86(v8, -3.4028235e38f), *(float_u *)v11) || v12 > a4 + v4 || v2 * -1.0f - a4 > v16 || v14 > a4 + v2 || v3 * -1.0f - a4 > v17 || v15 > a4 + v3) {
            v1 = (v1 & 0xffffffffffffff00) | 0;
        } else {
            v1 = (v1 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)v1 != 0) {
            local_118 = 0x3f800000;
            local_110 = 0;
            v18 = as_u32(v4) ^ 0x80000000;
            local_10c = v18;
            local_fc = v18;
            v19 = local_134 ^ 0x80000000;
            local_ec = v19;
            local_dc = v19;
            v20 = local_130;
            local_108 = 0xbf800000;
            v21 = v20 ^ 0x80000000;
            local_cc = v21;
            local_bc = v21;
            local_104 = 0;
            local_f8 = 0;
            local_f4 = 0x3f800000;
            local_e8 = 0;
            local_e4 = 0xbf800000;
            local_e0 = 0;
            local_d8 = 0;
            local_d0 = 0x3f800000;
            local_c8 = 0;
            local_c0 = 0xbf800000;
            sub_1419a9520(v7, &local_118, 16, 6, &local_128, stack_arg_0, /*out rax*/ &v1);
        }
        v5 = v5 + 128;
        v6 = v6 - 1;
    } while (v6 != 0);
    return v1;
}
