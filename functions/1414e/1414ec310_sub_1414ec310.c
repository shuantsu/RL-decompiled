/* sub_1414ec310 @ 0x1414ec310
 * 226 bytes, 11 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ec35f (indirect)
 *   0x1414ec387 (indirect)
 *   0x1414ec3af (indirect)
 *   0x1414ec3d3 (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414ec310(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ec310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec310_0) == 88, "");

// 0x1414ec310 sub_1414ec310 (226 bytes)
// likely: that there is no result (heuristic)
void sub_1414ec310(struct s_1414ec310_0 *a1)
{
    void *v1, *v3, *v4, *v5, *v6, *v8, *v9, *v10, *v11;
    uint32_t v2;
    uint64_t v7;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (((*(uint8_t *)(v1 + 106) >> 4) & 1) != 0) {
        return;
    }
    v2 = a1->f0x8_32;
    if (v2 == 1) {
        v3 = v1 + ((uint64_t)*(uint8_t *)(v1 + 109) << 2);
        v4 = (void *)VCALL(v3, 1)(v3, v2 - 1) /* likely */;
        VCALL(v4, 36)(v4, a1->f0x18_64) /* likely */; return;
    }
    if (v2 == 2) {
        v5 = v1 + ((uint64_t)*(uint8_t *)(v1 + 109) << 2);
        v6 = (void *)VCALL(v5, 1)(v5, v2 - 2) /* likely */;
        VCALL(v6, 37)(v6, (void *)a1 + 32) /* likely */; return;
    }
    v7 = v2 - 3;
    if (v2 == 3) {
        v8 = v1 + ((uint64_t)*(uint8_t *)(v1 + 109) << 2);
        v9 = (void *)VCALL(v8, 1)(v8, v7) /* likely */;
        VCALL(v9, 38)(v9, (void *)a1 + 56, (void *)a1 + 88) /* likely */; return;
    }
    if (v2 == 4) {
        v10 = v1 + ((uint64_t)*(uint8_t *)(v1 + 109) << 2);
        v11 = (void *)VCALL(v10, 1)(v10, v7) /* likely */;
        VCALL(v11, 39)(v11, a1->f0x50_64, (void *)a1 + 88) /* likely */; return;
    }
    return;
}
