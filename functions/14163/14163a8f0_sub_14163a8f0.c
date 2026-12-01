/* sub_14163a8f0 @ 0x14163a8f0
 * 187 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163a916 sub_14163a9b0
 *   0x14163a97a sub_141626ae0
 *   0x14163a998 sub_141626760
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163a8f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163a8f0_1 { /* likely: the fields this function accesses */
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
            uint64_t f0x20_64; /* struct s_14163a9b0_1 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163a8f0_1) == 40, "");

struct s_14163a9b0_1; /* likely: accessed elsewhere (types.h) */

// 0x14163a8f0 sub_14163a8f0 (187 bytes)
// likely: the result (heuristic)
void *sub_14163a8f0(void *a1, struct s_14163a8f0_1 *a2, void *a3)
{
    uint32_t v1;
    double v2;
    int32_t v3;

    v1 = a2->f0x10_32 & 0x1f;
    if (v1 == 10) {
        sub_14163a9b0(a1, a2->f0x20_64, a3);
        return a1;
    }
    if (v1 - 2 >= 3) {
        *(uint8_t *)a1 = 0;
        return a1;
    }
    if (v1 != 2) {
        if (v1 != 4) {
            sub_141626760((void *)a2 + 16, a1, a3);
            return a1;
        }
        v2 = as_f64(a2->f0x20_64);
        if (!(0.0 > v2)) {
            *(uint32_u *)a3 = (uint32_t)sub_141626ae0(v2);
            *(uint8_t *)a1 = 1;
            return a1;
        }
    } else {
        v3 = a2->f0x20_32;
        if (v3 >= 0) {
            *(uint32_u *)a3 = v3;
            *(uint8_t *)a1 = 1;
            return a1;
        }
    }
    *(uint8_t *)a1 = 0;
    return a1;
}
