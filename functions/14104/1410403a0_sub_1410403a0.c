/* sub_1410403a0 @ 0x1410403a0
 * 375 bytes, 16 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410403c0 sub_140fcff30
 *   0x141040403 sub_140fc6600
 *   0x1410404a7 sub_140fc79f0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410403a0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r12, r13, xmm0, xmm1, xmm2, xmm3, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fc0e80_0; /* likely: accessed elsewhere (types.h) */

// 0x1410403a0 sub_1410403a0 (375 bytes)
// likely: the result (heuristic)
int32_t sub_1410403a0(void *a1, struct s_140fc0e80_0 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v4, v5, v8, v9, v10, v12;
    void *v3, *v7;
    uint64_t v6, v11, v13;

    v1 = a5;
    v2 = a8;
    v3 = (void *)a6;
    v4 = a7;
    v5 = a9;
    v6 = sub_140fcff30(a1 + 112);
    if (v6 == 0) {
        return 2;
    }
    v7 = (void *)(v6 + 264);
    if ((uint32_t)sub_140fc6600(v7, v5) != 1) {
        return 1;
    }
    if ((v4 & 0xf00) != 256) {
        v8 = v4;
    } else {
        v9 = (v4 >> 12) & 0x637;
        if (v9 == 0) {
            v10 = 0;
        } else {
            v10 = 0;
            v11 = v9;
            do {
                v10 = v10 + 1;
                v12 = (uint32_t)v11 & (uint32_t)(v11 - 1);
                v11 = v12;
            } while (v12 != 0);
        }
        v8 = (v9 << 12) | (uint8_t)v10 | 0x100;
    }
    if ((uint8_t)v8 != 0) {
        sub_140fc79f0(a2, a3, a4, v1, v3, v8, v2, v5, v7);
    }
    if (((uint8_t)(v4 >> 12) & 8) != 0 && (v5 & 0x8000) != 0) {
        v13 = (uint8_t)v5;
        *(uint32_u *)(v3 + ((((uint32_t)(v13 + 7) & 0xfffffff8) * ((uint32_t)(uint8_t)v4 - 1) + (uint64_t)(uint32_t)(v13 - 1)) << 2)) = 0x3f800000;
    }
    return 1;
}
