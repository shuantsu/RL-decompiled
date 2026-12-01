/* sub_140a45990 @ 0x140a45990
 * 122 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a459bc (indirect)
 *   0x140a459d3 (indirect)
 *   0x140a459e3 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140a45990(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a45990_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a45990_2) == 33, "");

// 0x140a45990 sub_140a45990 (122 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_140a45990(uint32_t a1, void *a2, struct s_140a45990_2 *a3, uint64_t a4)
{
    if (a1 > 12 || !(((uint32_t)8086 >> (a1 & 0x1f)) & 1)) {
        return 0;
    }
    if ((a3->f0x20_8 & 4) == 0) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 61)(a2, a2, a3, a4) /* likely */ != 2 && (a3->f0x20_8 & 2) != 0) {
        if ((uint32_t)VCALL(a2, 36)(a2) /* likely */ == 0) {
            if ((uint32_t)VCALL(a2, 21)(a2) /* likely */ == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
