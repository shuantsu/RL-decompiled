/* sub_141488e80 @ 0x141488e80
 * 346 bytes, 15 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141488eee sub_141489ad0
 *   0x141488ef6 sub_141489250
 *   0x141488f17 sub_141489880
 *   0x141488f5d sub_141489400
 *   0x141488f7e sub_141489880
 *   0x141488fc0 sub_141489400
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141488e80(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141488e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[236];
    uint16_t f0xf8_16;
    uint16_t f0xfa_16;
    uint16_t f0xfc_16;
    uint16_t f0xfe_16;
    uint8_t _pad_0x100[4];
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488e80_0) == 272, "");

// 0x141488e80 sub_141488e80 (346 bytes)
// likely: that there is no result (heuristic)
void sub_141488e80(struct s_141488e80_0 *a1, int32_t a2, int32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v7, v8;
    bool v2, v4;
    int32_t v5, v6;

    v1 = a5;
    v2 = a3 == 0;
    if (v2) {
        v3 = 1;
    } else {
        v3 = (int32_t)a1->f0x8_32 / a3;
    }
    a1->f0x104_32 = v3;
    v4 = a2 == 0;
    if (v4) {
        v5 = 1;
    } else {
        v5 = (int32_t)a1->f0x8_32 / a2;
    }
    v6 = a1->f0x8_32;
    a1->f0x108_32 = v5;
    a1->f0x10c_32 = v6 / v5 * v5;
    if (a2 == 0 && v2) {
        return;
    }
    sub_141489ad0(a1);
    sub_141489250(a1);
    if (!v4) {
        if ((int16_t)a1->f0xfe_16 > (int16_t)a1->f0xfa_16) {
            sub_141489880(a1, 2);
            v7 = (int16_t)a1->f0xfa_16;
            sub_141489400(a1, 2, a1->f0x108_32, (int32_t)((int16_t)a1->f0xfe_16 - v7) / 3 + v7, a4, v1);
        }
    }
    if (!v2 && (int16_t)a1->f0xfe_16 > (int16_t)a1->f0xfa_16) {
        sub_141489880(a1, 1);
        v8 = (int16_t)a1->f0xf8_16;
        sub_141489400(a1, 1, a1->f0x104_32, (int32_t)((int16_t)a1->f0xfc_16 - v8) / 3 + v8, 0, 0);
    }
    return;
}
