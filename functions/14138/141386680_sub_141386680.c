/* sub_141386680 @ 0x141386680
 * 122 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413866c3 (indirect)
 *   0x1413866e2 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141386680(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141386680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15592];
    uint64_t f0x3ce8_64; /* pointer */
    uint64_t f0x3cf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141386680_0) == 15608, "");

// 0x141386680 sub_141386680 (122 bytes)
// likely: that there is no result (heuristic)
void sub_141386680(struct s_141386680_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5;

    v1 = a1->f0x3cf0_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a1->f0x3ce8_64 + v3);
        if (v4 == NULL) goto continue_b4;
        if ((uint32_t)VCALL(v4, 8)(v4) /* likely */ == a2) {
            v5 = *(ptr_u *)(a1->f0x3ce8_64 + v3);
            VCALL(v5, 4)(v5) /* likely */;
            return;
        }
    continue_b4:
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}
