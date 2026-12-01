/* sub_1418428f0 @ 0x1418428f0
 * 129 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141842919 (indirect)
 *   0x141842931 (indirect)
 *   0x141842951 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_1418428f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418428f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418428f0_0) == 68, "");

struct s_1418428f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418428f0_32) == 40, "");

struct s_1418428f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418428f0_33) == 40, "");

// 0x1418428f0 sub_1418428f0 (129 bytes)
// likely: that there is no result (heuristic)
void sub_1418428f0(struct s_1418428f0_0 *a1)
{
    uint32_t v1, v4;
    struct s_1418428f0_32 *v2;
    void *v3, *v6;
    struct s_1418428f0_33 *v5;

    if (a1->f0x40_32 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)&g_1425578c8;
            if (v2 == NULL) {
                __trap("bp");
            }
            v3 = (void *)VCALL(&v2->f0x20_64, 6)((void *)v2 + 32) /* likely */;
            VCALL(v3, 6)(v3, (void *)a1 + 1 + v1, 16) /* likely */;
            v4 = v1 + 1;
            v1 = v4;
        } while (v1 < a1->f0x40_32);
    }
    v5 = *(ptr_u *)&g_1425578c8;
    if (v5 != NULL) {
        v6 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
        VCALL(v6, 6)(v6, a1, 8) /* likely */; return;
    }
    __trap("bp");
}
