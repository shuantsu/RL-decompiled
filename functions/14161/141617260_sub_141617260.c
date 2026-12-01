/* sub_141617260 @ 0x141617260
 * 118 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141617294 sub_1416195f0
 *   0x1416172a7 sub_1413c5580
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141617260(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141617260_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617260_0) == 16, "");

struct s_141617260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617260_32) == 28, "");

// 0x141617260 sub_141617260 (118 bytes)
// likely: that there is no result (heuristic)
void sub_141617260(struct s_141617260_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_141617260_32 *v4;
    uint32_t v5;

    v1 = a1->f0x8_64;
    v2 = (void *)(a1->f0x0_64 - 56 + v1 * 56);
    if (v1 == 0) {
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, a1->f0x0_64) /* likely */; return;
    }
    do {
        sub_1416195f0(v2 + 16);
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) goto continue_b5;
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413c5580(v4);
        }
    continue_b5:
        v2 = v2 - 56;
        v1 = v1 - 1;
    } while (v1 != 0);
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, a1->f0x0_64) /* likely */; return;
}
