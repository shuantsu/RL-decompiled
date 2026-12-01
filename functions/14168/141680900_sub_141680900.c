/* sub_141680900 @ 0x141680900
 * 132 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168094a sub_141658e80
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141680900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141680900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141680900_0) == 36, "");

struct s_141658e80_1; /* likely: accessed elsewhere (types.h) */

// 0x141680900 sub_141680900 (132 bytes)
// likely: the result (heuristic)
int32_t sub_141680900(struct s_141680900_0 *a1, void *a2, struct s_141658e80_1 *a3, int32_t a4)
{
    int64_t v1, v2, v3;
    uint64_t v4;

    v1 = (uint64_t)a1->f0x20_32 - 1;
    v2 = a4;
    v3 = v2 < v1 ? v2 : v1;
    if (v3 < 0) {
        *(uint32_u *)a2 = 0xffffffff;
        return v2;
    }
    v4 = v3 << 5;
    for (;;) {
        v2 = sub_141658e80(a1->f0x18_64 + v4, a3);
        if ((uint8_t)v2 != 0) break;
        v3 = v3 - 1;
        if (v3 <= -1) {
            *(uint32_u *)a2 = 0xffffffff;
            return v2;
        }
        v4 = v4 - 32;
    }
    *(uint32_u *)a2 = v3;
    return v2;
}
