/* sub_141361c80 @ 0x141361c80
 * 98 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141361cb3 (indirect)
 *   0x141361cb8 sub_14135f700
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141361c80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141361c80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141361c80_0) == 16, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141361c80 sub_141361c80 (98 bytes)
// likely: that there is no result (heuristic)
void sub_141361c80(struct s_141361c80_0 *a1)
{
    void *v1, *v5;
    uint64_t v2;
    uint32_t v3;
    struct s_14135f700_0 *v4;

    if (a1->f0x8_64 == 0) {
        v1 = *(ptr_u *)&g_14251f348;
        VCALL(v1, 12)(v1, a1->f0x0_64) /* likely */; return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
        if (((uint8_t)(uint64_t)v4 & 1) == 0) {
            sub_14135f700(v4);
        } else {
            v5 = (void *)((uint64_t)v4 & 0xfffffffffffffffe);
            VCALL(v5, 2)(v5) /* likely */;
        }
        v2 = v3 + 1;
        v3 = v2;
    } while (v2 < a1->f0x8_64);
    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, a1->f0x0_64) /* likely */; return;
}
