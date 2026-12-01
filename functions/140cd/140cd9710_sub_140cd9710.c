/* sub_140cd9710 @ 0x140cd9710
 * 217 bytes, 6 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd977b (indirect)
 *   0x140cd97ad (indirect)
 *   0x140cd97bf sub_140cbfbc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140cd9710(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd9710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[288];
    uint64_t f0x138_64; /* pointer */
    uint8_t _pad_0x140[64];
    uint64_t f0x180_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9710_0) == 392, "");

struct s_140cbfbc0_1; /* likely: accessed elsewhere (types.h) */

// 0x140cd9710 sub_140cd9710 (217 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int8_t sub_140cd9710(struct s_140cd9710_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3;
    struct s_140cbfbc0_1 *v2;

    v1 = ((a2 >> 4) * 5 / 9) << 4;
    v2 = (struct s_140cbfbc0_1 *)VCALL(&a1->f0x138_64, 1)((void *)a1 + 312, v1, a3, a4, a1->f0x10_64) /* likely */;
    if (v2 != NULL) {
        v3 = VCALL(&a1->f0x180_64, 1)((void *)a1 + 384, (a2 & 0xfffffffffffffff0) - v1, (uint32_t)a3, (uint32_t)a4, a1->f0x10_64) /* likely */;
        if (v3 != 0) {
            return 1;
        }
        sub_140cbfbc0((void *)a1 + 312, v2, /*out rax*/ &v2);
    }
    return 0;
}
