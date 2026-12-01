/* sub_14160e410 @ 0x14160e410
 * 152 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160e44a (indirect)
 *   0x14160e45b (indirect)
 *   0x14160e46c (indirect)
 *   0x14160e47c (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14160e410(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160e410_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160e410_0) == 16, "");

struct s_14160e410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160e410_32) == 72, "");

// 0x14160e410 sub_14160e410 (152 bytes)
// likely: that there is no result (heuristic)
void sub_14160e410(struct s_14160e410_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7;
    uint64_t v2;
    struct s_14160e410_32 *v3;

    if (a1->f0x8_64 == 0) {
        v1 = *(ptr_u *)&g_14251f348;
        VCALL(v1, 12)(v1, a1->f0x0_64) /* likely */; return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
        if (v3 != NULL) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v3->f0x40_64) /* likely */;
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v3->f0x28_64) /* likely */;
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v3->f0x10_64) /* likely */;
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v3) /* likely */;
        }
        v2 = v2 + 1;
    } while (v2 < a1->f0x8_64);
    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, a1->f0x0_64) /* likely */; return;
}
