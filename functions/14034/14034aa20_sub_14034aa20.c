/* sub_14034aa20 @ 0x14034aa20
 * 239 bytes, 9 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034aa62 (indirect)
 *   0x14034aa8d (indirect)
 *   0x14034aac5 sqrt (import)
 *   0x14034aaf6 sub_140396550
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b5f4a0 u"Attempt to take Sqrt() of negative number - returning 0."
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14034aa20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14034aa20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034aa20_1) == 48, "");

// 0x14034aa20 sub_14034aa20 (239 bytes)
// likely: that there is no result (heuristic)
void sub_14034aa20(uint64_t a1, struct s_14034aa20_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5;
    float v6;
    uint128_t v7;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    v6 = as_f32(shadow_1);
    if (!(v6 > 0.0f)) {
        if (0.0f > v6) {
            sub_140396550(a2, 769, u"Attempt to take Sqrt() of negative number - returning 0.") /* likely */;
        }
        *(uint32_u *)a3 = 0;
        return;
    }
    v7 = v_fconvert32to64x2((uint64_t)as_u32(v6));
    if (0.0 > as_f64((uint64_t)v7)) {
        *(float_u *)a3 = (float)as_f64((uint64_t)sqrt(v7) /* likely */);
        return;
    }
    *(float_u *)a3 = (float)as_f64((uint64_t)v_fsqrt64x2(v7));
    return;
}
