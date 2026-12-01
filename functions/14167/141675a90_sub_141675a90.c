/* sub_141675a90 @ 0x141675a90
 * 99 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141675ac4 sub_1413c5580
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141675a90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138d9d0_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_141675a90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141675a90_0) == 16, "");

struct s_141675a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141675a90_32) == 28, "");

// 0x141675a90 sub_141675a90 (99 bytes)
// likely: that there is no result (heuristic)
void sub_141675a90(struct s_141675a90_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_141675a90_32 *v4;
    uint32_t v5;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, a1->f0x0_64) /* likely */; return;
    }
    v3 = (void *)(a1->f0x0_64 + ((v1 - 1) << 3));
    do {
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b4;
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413c5580(v4);
        }
    continue_b4:
        v3 = v3 - 8;
        v1 = v1 - 1;
    } while (v1 != 0);
    v2 = *(ptr_u *)&g_14251f348;
    VCALL(v2, 12)(v2, a1->f0x0_64) /* likely */; return;
}
