/* sub_1404bcce0 @ 0x1404bcce0
 * 185 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bccfd (indirect)
 *   0x1404bcd0d (indirect)
 *   0x1404bcd1a sub_140506fb0
 *   0x1404bcd31 (indirect)
 *   0x1404bcd41 (indirect)
 *   0x1404bcd58 (indirect)
 *   0x1404bcd68 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1404bcce0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404bcce0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bcce0_1) == 8, "");

struct s_1404bcce0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bcce0_2) == 33, "");

// 0x1404bcce0 sub_1404bcce0 (185 bytes)
// likely: the result (heuristic)
int32_t sub_1404bcce0(uint32_t a1, struct s_1404bcce0_1 *a2, struct s_1404bcce0_2 *a3)
{
    if ((uint32_t)VCALL(a2, 21)(a2) /* likely */ == 0) {
        if ((uint32_t)VCALL(a2, 52)(a2) /* likely */ == 0) {
            if ((uint32_t)sub_140506fb0(a2) == 0) {
                return 0;
            }
        }
    }
    if (a1 - 1 < 2) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 51)(a2) /* likely */ != 0) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 61)(a2) /* likely */ == 2 || (a3->f0x20_8 & 2) == 0) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 36)(a2) /* likely */ == 0) {
        if ((uint32_t)VCALL(a2, 21)(a2) /* likely */ == 0) {
            return 0;
        }
    }
    return 1;
}
