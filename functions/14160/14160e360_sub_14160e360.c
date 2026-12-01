/* sub_14160e360 @ 0x14160e360
 * 163 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160e3aa (indirect)
 *   0x14160e3be (indirect)
 *   0x14160e3ce (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420518e0 g_1420518e0 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14160e360(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160e360_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160e360_0) == 16, "");

struct s_14160e360_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160e360_32) == 72, "");

// 0x14160e360 sub_14160e360 (163 bytes)
// likely: that there is no result (heuristic)
void sub_14160e360(struct s_14160e360_0 *a1)
{
    uint64_t v1, v3, v6;
    void *v2, *v5, *v7, *v8;
    struct s_14160e360_32 *v4;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, a1->f0x0_64) /* likely */; return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
        if (v4 != NULL) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v4->f0x40_64) /* likely */;
            v6 = v4->f0x0_64;
            v4->f0x30_64 = (uint64_t)&g_1420518e0;
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v6) /* likely */;
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v4) /* likely */;
        }
        v3 = v3 + 1;
    } while (v3 < v1);
    v2 = *(ptr_u *)&g_14251f348;
    VCALL(v2, 12)(v2, a1->f0x0_64) /* likely */; return;
}
