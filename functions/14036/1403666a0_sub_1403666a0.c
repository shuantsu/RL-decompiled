/* sub_1403666a0 @ 0x1403666a0
 * 243 bytes, 5 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403666d2 (indirect)
 *   0x1403666fd (indirect)
 *   0x140366778 sqrt (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1403666a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403666a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403666a0_1) == 48, "");

// 0x1403666a0 sub_1403666a0 (243 bytes)
// likely: that there is no result (heuristic)
void sub_1403666a0(uint64_t a1, struct s_1403666a0_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5, v6;
    uint32_t v7, v9, v10, v11, v12, v13;
    uint16_t v8;
    uint128_t v14;
    uint64_t local_18;
    uint16_t local_10;

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    v6 = local_18;
    v7 = (uint16_t)v6 < 0x8000 ? (uint32_t)(uint16_t)v6 : (uint32_t)((uint64_t)(uint16_t)v6 - 0x10000);
    v8 = local_10;
    v9 = v8 < 0x8000 ? (uint32_t)v8 : (uint32_t)((uint64_t)v8 - 0x10000);
    v10 = (uint16_t)(v6 >> 32) < 0x8000 ? (uint32_t)(uint16_t)(v6 >> 32) : (uint32_t)((uint64_t)(uint16_t)(v6 >> 32) - 0x10000);
    v11 = v9 * v9;
    v12 = v7 * v7;
    v13 = v10 * v10 + v11 + v12;
    v14 = v_fconvert32to64x2((uint64_t)v_sitof32x4((uint128_t)v13));
    if (0.0 > as_f64((uint64_t)v14)) {
        *(float_u *)a3 = (float)as_f64((uint64_t)sqrt(v13, v11, v12) /* likely */);
        return;
    }
    *(uint32_u *)a3 = v_fconvert64to32x2(v_fsqrt64x2(v14));
    return;
}
