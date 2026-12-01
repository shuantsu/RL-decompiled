/* sub_141641d60 @ 0x141641d60
 * 203 bytes, 16 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141641df8 strtod (import)
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141641d60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141641d60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641d60_1) == 36, "");

// 0x141641d60 sub_141641d60 (203 bytes)
// likely: the result (heuristic)
void *sub_141641d60(void *a1, struct s_141641d60_1 *a2, void *a3)
{
    uint8_t v1, v7;
    uint32_t v2, v6, v8, v9, v10, v11;
    void *v3, *v4, *v5;
    double v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = 0;
    if (a2 == NULL) {
        *(uint8_t *)a1 = v1;
        return a1;
    }
    v2 = a2->f0x20_32;
    if (v2 == 0) {
        *(uint8_t *)a1 = v1;
        return a1;
    }
    v3 = (void *)a2->f0x0_64;
    if ((uint8_t)(*(uint8_t *)v3 - 48) > 9) {
        *(uint8_t *)a1 = v1;
        return a1;
    }
    if (v2 < 2) {
        v4 = a3;
    } else {
        v5 = v3 + 1;
        v6 = 1;
        for (;;) {
            v7 = *(uint8_t *)v5;
            if ((uint8_t)(v7 - 48) > 9) break;
            v8 = v6 + 1;
            if (v8 >= v2) {
                v4 = (void *)(uint64_t)v7;
                goto L_b13;
            }
            v5 = v5 + 1;
            v6 = v8;
        }
        if (v7 != 46) {
            *(uint8_t *)a1 = v1;
            return a1;
        }
        v9 = v6 + 1;
        if (v9 >= v2) {
            v4 = (void *)(uint64_t)v7;
        } else {
            v4 = v3 + v9;
            v10 = v9;
            do {
                if (*(uint8_t *)v4 != 48) {
                    *(uint8_t *)a1 = v1;
                    return a1;
                }
                v11 = v10 + 1;
                v4 = v4 + 1;
                v10 = v11;
            } while (v10 < v2);
        }
    }
L_b13:
    v12 = as_f64((uint64_t)strtod(v3, shadow_0, v4, v2) /* likely */);
    if (4294967295.0 >= v12) {
        *(uint32_u *)a3 = f64_to_i64_trunc(v12);
        v1 = 1;
    }
    *(uint8_t *)a1 = v1;
    return a1;
}
