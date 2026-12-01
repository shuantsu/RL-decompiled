/* sub_140434480 @ 0x140434480
 * 177 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404344ae (indirect)
 *   0x1404344d8 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140434480(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140434480_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140434480_1) == 153, "");

struct s_140434480_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140434480_1 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140434480_0) == 24, "");

// 0x140434480 sub_140434480 (177 bytes)
// likely: the result (heuristic)
struct s_140434480_0 *sub_140434480(struct s_140434480_0 *a1, struct s_140434480_1 *a2)
{
    uint64_t v1, v2;

    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    if ((a2->f0x98_8 & 1) == 0) {
        if ((uint32_t)VCALL(a2, 86)(a2) /* likely */ != 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
    }
    if (a2->f0x88_64 == 0) {
        a1->f0x0_64 = 0;
        return a1;
    }
    a1->f0x0_64 = (uint64_t)a2;
    if ((a2->f0x98_8 & 1) != 0) {
        VCALL(a2, 82)(a2, 1) /* likely */;
    }
    v1 = a1->f0x0_64 + 144;
    a1->f0x10_64 = *(uint64_u *)v1;
    *(uint64_u *)v1 = 0;
    v2 = a1->f0x0_64 + 136;
    a1->f0x8_64 = *(uint64_u *)v2;
    *(uint64_u *)v2 = 0;
    return a1;
}
