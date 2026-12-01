/* sub_1410982b0 @ 0x1410982b0
 * 134 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410982ea sub_14109adb0
 *   0x141098318 sub_141004d00
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410982b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410982b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410982b0_0) == 244, "");

struct s_141031880_2; /* likely: accessed elsewhere (types.h) */

struct s_14109adb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1410982b0 sub_1410982b0 (134 bytes)
// likely: the result (heuristic)
uint64_t sub_1410982b0(struct s_1410982b0_0 *a1, uint32_t a2, struct s_141031880_2 *a3)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)a1->f0xe8_64;
    v2 = (uint64_t)v1 + ((uint64_t)a1->f0xf0_32 << 3);
    for (;;) {
        if ((uint64_t)v1 == v2) {
            v3 = sub_141004d00(a1, a2, a3, 0);
            break;
        }
        v4 = sub_14109adb0(*(uint64_u *)v1, a2, a3);
        if ((uint8_t)v4 != 0) {
            v3 = (v4 & 0xffffffffffffff00) | 1;
            break;
        }
        v1 = v1 + 8;
        v2 = a1->f0xe8_64 + ((uint64_t)a1->f0xf0_32 << 3);
    }
    return v3;
}
