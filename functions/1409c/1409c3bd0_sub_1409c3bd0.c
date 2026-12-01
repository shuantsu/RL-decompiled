/* sub_1409c3bd0 @ 0x1409c3bd0
 * 71 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c3be2 sub_14096d970
 *   0x1409c3c04 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409c3bd0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1409c3bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c3bd0_0) == 168, "");

// 0x1409c3bd0 sub_1409c3bd0 (71 bytes)
// likely: that there is no result (heuristic)
void sub_1409c3bd0(struct s_1409c3bd0_0 *a1)
{
    void *v1;

    if (a1->f0xa4_32 != 0) {
        v1 = (void *)sub_14096d970(a1);
        if (v1 != NULL) {
            VCALL(v1, 143)(v1, 1, 1, 0) /* likely */;
        }
        a1->f0xa4_32 = 0;
    }
    return;
}
