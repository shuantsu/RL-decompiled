/* sub_1413b5520 @ 0x1413b5520
 * 119 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b554b (indirect)
 *   0x1413b555d (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413b5520(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b5520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5520_0) == 24, "");

// 0x1413b5520 sub_1413b5520 (119 bytes)
// likely: the result (heuristic)
void *sub_1413b5520(struct s_1413b5520_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4;

    if (a1->f0x10_64 == 0) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = *(ptr_u *)(a1->f0x8_64 + v2);
        if ((uint8_t)VCALL(v3, 2)(v3) /* likely */ == 0) goto continue_b4;
        v4 = *(ptr_u *)(a1->f0x8_64 + v2);
        if ((uint32_t)VCALL(v4, 1)(v4) /* likely */ == a2) {
            return *(ptr_u *)(a1->f0x8_64 + v2);
        }
    continue_b4:
        v1 = v1 + 1;
    } while (v1 < a1->f0x10_64);
    return NULL;
}
