/* sub_14163a9b0 @ 0x14163a9b0
 * 192 bytes, 12 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163aa2b strtod (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14163a9b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163a9b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163a9b0_1) == 36, "");

// 0x14163a9b0 sub_14163a9b0 (192 bytes)
// likely: the result (heuristic)
void *sub_14163a9b0(void *a1, struct s_14163a9b0_1 *a2, void *a3)
{
    uint32_t v1, v5, v6;
    void *v2, *v4;
    uint8_t v3;
    double v7;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a2->f0x20_32;
    if (v1 == 0) {
        *(uint8_t *)a1 = 0;
        return a1;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = *(uint8_t *)v2;
    if (v3 == 48) {
        *(uint32_u *)a3 = 0;
        *(uint8_t *)a1 = v1 == 1;
        return a1;
    }
    if ((uint8_t)(v3 - 48) > 9) {
        *(uint8_t *)a1 = 0;
        return a1;
    }
    if (v1 >= 2) {
        v4 = v2 + 1;
        v5 = 1;
        do {
            if ((uint8_t)(*(uint8_t *)v4 - 48) > 9) {
                *(uint8_t *)a1 = 0;
                return a1;
            }
            v6 = v5 + 1;
            v4 = v4 + 1;
            v5 = v6;
        } while (v5 < v1);
    }
    v7 = as_f64((uint64_t)strtod(v2, shadow_1, a3, v1) /* likely */);
    if (4294967295.0 >= v7 && !(0.0 > v7)) {
        *(uint8_t *)a1 = 1;
        *(uint32_u *)a3 = f64_to_i64_trunc(v7);
        return a1;
    }
    *(uint8_t *)a1 = 0;
    return a1;
}
