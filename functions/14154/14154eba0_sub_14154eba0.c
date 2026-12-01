/* sub_14154eba0 @ 0x14154eba0
 * 121 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154ebea sub_141543270
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14154eba0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141368050_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14154eba0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154eba0_0) == 16, "");

struct s_14154eba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154eba0_32) == 36, "");

// 0x14154eba0 sub_14154eba0 (121 bytes)
// likely: that there is no result (heuristic)
void sub_14154eba0(struct s_14154eba0_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_14154eba0_32 *v4;
    uint32_t v5;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, a1->f0x0_64) /* likely */; return;
    }
    v3 = (void *)(a1->f0x0_64 + ((v1 - 1) << 3));
    do {
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b6;
        if (((uint8_t)(uint64_t)v4 & 1) == 0) {
            v5 = v4->f0x20_32;
            if ((v5 & 0x3fffff) != 0) {
                v4->f0x20_32 = v5 - 1;
                sub_141543270(v4);
            }
        } else {
            *(ptr_u *)v3 = (void *)v4 - 1;
        }
    continue_b6:
        v3 = v3 - 8;
        v1 = v1 - 1;
    } while (v1 != 0);
    v2 = *(ptr_u *)&g_14251f348;
    VCALL(v2, 12)(v2, a1->f0x0_64) /* likely */; return;
}
