/* sub_1418a6a20 @ 0x1418a6a20
 * 137 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a6a63 (indirect)
 *   0x1418a6a76 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418a6a20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a6a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a6a20_0) == 160, "");

// 0x1418a6a20 sub_1418a6a20 (137 bytes)
// likely: the result (heuristic)
uint64_t sub_1418a6a20(struct s_1418a6a20_0 *a1, void *a2)
{
    int64_t v1, v5;
    uint64_t v2;
    void *v3;
    uint32_t v4;

    v1 = a1->f0x98_64 - a1->f0x90_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        return v1 >> 3;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x90_64 + (v2 << 3));
        if ((uint64_t)a2 == VCALL(v3, 17)(v3) /* likely */) {
            VCALL(v3, 16)(v3, 0) /* likely */;
        }
        v4 = (uint32_t)v2 + 1;
        v5 = a1->f0x98_64 - a1->f0x90_64;
        v2 = v4;
    } while (v4 < (uint32_t)((uint64_t)v5 >> 3));
    return v5 >> 3;
}
