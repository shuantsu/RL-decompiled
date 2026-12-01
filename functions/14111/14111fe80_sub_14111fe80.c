/* sub_14111fe80 @ 0x14111fe80
 * 263 bytes, 15 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111fed9 sub_141123470
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_14111fe80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14111fe80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111fe80_2) == 48, "");

// 0x14111fe80 sub_14111fe80 (263 bytes)
// likely: the result (heuristic)
__regs_t sub_14111fe80(int64_t a1, int32_t a2, struct s_14111fe80_2 *a3, int32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1, v2, v3, v8, v10, v11, v12, v13, v14, v15, v16;
    bool v4;
    uint32_t v5, v9;
    float v6;
    uint64_t v7;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = a1 < 2147483647;
    if ((v4 ? a1 : 2147483647) < -2147483647) {
        v5 = 0x80000000;
    } else {
        v5 = v4 ? (uint32_t)a1 : 0x7fffffff;
    }
    if (a3->f0x8_32 != 0) {
        v5 = (int32_t)a3->f0xc_32 < (int32_t)v5 ? a3->f0xc_32 : v5;
    }
    v6 = (float)(int64_t)(uint64_t)v5;
    v7 = sub_141123470(v6);
    if (a2 > 2) {
        v8 = (int32_t)v7 < v2 ? (uint32_t)v7 : (uint32_t)v2;
        v9 = v8 > v1 ? v8 : v1;
    } else {
        v10 = (uint32_t)v7 - 1;
        v11 = v10 < v3 ? v10 : v3;
        if (v11 <= a4) {
            v9 = a4;
        } else {
            v9 = v11;
        }
    }
    v12 = a3->f0x2c_32;
    if (v12 < 1) {
        return __regs(/*rax*/ v9, /*xmm0*/ (uint128_t)as_u32(v6));
    }
    if (v12 < 101) {
        v13 = (int32_t)v9 >= v12 ? (uint32_t)v12 : v9;
        v14 = v13 < 26 ? v13 : 26;
        return __regs(/*rax*/ (uint32_t)(v14 > 12 ? v14 : 12), /*xmm0*/ (uint128_t)as_u32(v6));
    }
    v15 = v12 - 100;
    v16 = v15 < 28 ? v15 : 28;
    return __regs(/*rax*/ (uint32_t)(v16 > 8 ? v16 : 8), /*xmm0*/ (uint128_t)as_u32(v6));
}
