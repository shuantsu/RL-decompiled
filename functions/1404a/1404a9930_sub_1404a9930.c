/* sub_1404a9930 @ 0x1404a9930
 * 129 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a9955 (indirect)
 *   0x1404a996b (indirect)
 *   0x1404a9980 sub_14048f030
 *   0x1404a9989 sub_1404a9550
 * tail calls:
 *   class_141bad458::~class_141bad458
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404a9930(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a76e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404a9930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a9930_0) == 92, "");

// 0x1404a9930 sub_1404a9930 (129 bytes)
// likely: that there is no result (heuristic)
void sub_1404a9930(struct s_1404a9930_0 *a1)
{
    uint64_t v1;
    int32_t v2, v4;
    void *v3;

    VCALL(&a1->f0x8_64, 7)((void *)a1 + 8) /* likely */;
    if ((int32_t)a1->f0x58_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)(a1->f0x50_64 + v1);
            VCALL(v3, 7)(v3) /* likely */;
            v4 = v2 + 1;
            v1 = v1 + 1080;
            v2 = v4;
        } while (v2 < (int32_t)a1->f0x58_32);
    }
    sub_14048f030((void *)a1 + 104);
    sub_1404a9550((void *)a1 + 80);
    class_141bad458__dtor((struct class_141bad458 *)&a1->f0x8_64); return;
}
