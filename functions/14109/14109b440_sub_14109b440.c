/* sub_14109b440 @ 0x14109b440
 * 245 bytes, 9 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109b46a sub_140ff69b0
 *   0x14109b501 sub_140ff6870
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: i32@rax sub_14109b440(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14109b440_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109b440_0) == 20, "");

// 0x14109b440 sub_14109b440 (245 bytes)
// likely: the result (heuristic)
int32_t sub_14109b440(struct s_14109b440_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5;
    double v6, v7;

    v1 = a5;
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    v2 = sub_140ff69b0((void *)a1 + 8, a4, v1, 0);
    if ((uint32_t)v2 != 1) {
        return (uint32_t)v2 == 3 ? 1 : (uint32_t)v2;
    }
    v3 = 0;
    while ((v4 = a1->f0x10_32, (uint32_t)v3 < (v4 == 0 ? 0 : v4 - 2))) {
        v3 = (uint32_t)(v3 + 1);
        v5 = a1->f0x8_64 + v3 * 12;
        v6 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)v5)) * (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74;
        if (!(v6 > 0.0)) {
            v7 = -0.5;
        } else {
            v7 = 0.5;
        }
        *(uint32_u *)v5 = v_sitof32x4((uint128_t)f64_to_i32_trunc(v7 + v6));
    }
    sub_140ff6870((void *)a1 + 8);
    return v2;
}
