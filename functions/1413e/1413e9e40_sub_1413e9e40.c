/* sub_1413e9e40 @ 0x1413e9e40
 * 184 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e9e56 (indirect)
 *   0x1413e9e68 (indirect)
 *   0x1413e9ee7 (indirect)
 * tail calls:
 *   sub_14145f360
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413e9e40(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413e9e40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[264];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[4];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[32];
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e9e40_0) == 321, "");

// 0x1413e9e40 sub_1413e9e40 (184 bytes)
// likely: that there is no result (heuristic)
void sub_1413e9e40(struct s_1413e9e40_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;
    uint32_t v4;

    v1 = (void *)a1->f0x0_64;
    a1->f0x11c_32 = a1->f0x11c_32 + 1;
    v2 = VTCALL(v1, 112)(a1) /* likely */;
    v3 = (void *)a1->f0x110_64;
    v4 = (uint32_t)VCALL(v3, 10)(v3) /* likely */;
    if ((uint32_t)v2 < v4 && a1->f0x11c_32 >= (uint32_t)v2) {
        if ((uint32_t)v2 == 0) {
            a1->f0x11c_32 = 0;
            return;
        }
        a1->f0x11c_32 = (uint32_t)v2 - 1;
        return;
    }
    if (a1->f0x11c_32 >= v4) {
        a1->f0x140_8 = a1->f0x140_8 | 2;
        a1->f0x11c_32 = 0;
        if (v4 >= 2) {
            sub_14145f360((void *)a1 + 216, a1, 0); return;
        }
        VCALL(a1, 115)(a1, 1) /* likely */;
    }
    return;
}
