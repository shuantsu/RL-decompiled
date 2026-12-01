/* sub_1411ec720 @ 0x1411ec720
 * 77 bytes, 8 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ec72b __chkstk
 *   0x1411ec75a qsort (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411ec720(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec720_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ec720_0) == 32, "");

// 0x1411ec720 sub_1411ec720 (77 bytes)
// likely: that there is no result (heuristic)
void sub_1411ec720(struct s_1411ec720_0 *a1)
{
    uint64_t v1;
    int32_t v2;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    if (a1->f0x10_32 != 0) {
        return;
    }
    v1 = a1->f0x18_64;
    if (v1 != 0) {
        v2 = a1->f0x0_32;
        if (v2 >= 2) {
            qsort(a1->f0x8_64, (int64_t)v2, 8, v1) /* likely */;
        }
        a1->f0x10_32 = 1;
    }
    return;
}
