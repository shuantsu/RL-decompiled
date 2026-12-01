/* sub_141641ca0 @ 0x141641ca0
 * 190 bytes, 15 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141641cea sub_141641d60
 *   0x141641d0a modf (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141641ca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141641ca0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* struct s_141641d60_1 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641ca0_1) == 40, "");

struct s_141641d60_1; /* likely: accessed elsewhere (types.h) */

// 0x141641ca0 sub_141641ca0 (190 bytes)
// likely: the result (heuristic)
void *sub_141641ca0(void *a1, struct s_141641ca0_1 *a2, void *a3)
{
    uint8_t v1;
    uint32_t v2, v4;
    int32_t v3;
    double v5, v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = 0;
    v2 = a2->f0x10_32 & 0x1f;
    if (v2 == 2) {
        v3 = a2->f0x20_32;
        if (v3 < 0) {
            *(uint8_t *)a1 = v1;
            return a1;
        }
        v4 = v3;
    } else {
        if (v2 != 3) {
            if (v2 != 4) {
                if (v2 != 10) {
                    *(uint8_t *)a1 = v1;
                    return a1;
                }
                v1 = *(uint8_t *)sub_141641d60(shadow_0, a2->f0x20_64, a3);
                *(uint8_t *)a1 = v1;
                return a1;
            }
            v5 = as_f64(a2->f0x20_64);
            if (!(v5 >= 0.0)) {
                *(uint8_t *)a1 = v1;
                return a1;
            }
            v6 = as_f64((uint64_t)modf(v5, shadow_0, a3, v2 - 4) /* likely */);
            if (f64_unordered(v6, 0.0) || f64_lessgreater(v6, 0.0)) {
                *(uint8_t *)a1 = v1;
                return a1;
            }
            if (!(4294967295.0 >= v5)) {
                *(uint8_t *)a1 = v1;
                return a1;
            }
            *(uint32_u *)a3 = f64_to_i64_trunc(v5);
            v1 = 1;
            *(uint8_t *)a1 = v1;
            return a1;
        }
        v4 = a2->f0x20_32;
    }
    *(uint32_u *)a3 = v4;
    v1 = 1;
    *(uint8_t *)a1 = v1;
    return a1;
}
