/* sub_141365570 @ 0x141365570
 * 106 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413655af (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141365570(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141365570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[50];
    uint16_t f0x32_16;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141365570_0) == 64, "");

// 0x141365570 sub_141365570 (106 bytes)
// likely: that there is no result (heuristic)
void sub_141365570(struct s_141365570_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3;
    void *v4;

    if (a1->f0x32_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)v1 << 5;
        v3 = *(uint64_u *)(a1->f0x38_64 + v2 + 24);
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v3) /* likely */;
            *(uint64_u *)(a1->f0x38_64 + v2 + 24) = 0;
        }
        v5 = v1 + 1;
        v1 = v5;
    } while (v1 < a1->f0x32_16);
    return;
}
