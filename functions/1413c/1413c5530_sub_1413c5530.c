/* sub_1413c5530 @ 0x1413c5530
 * 75 bytes, 8 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c5559 sub_1413c5580
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413c5530(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c5530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c5530_32) == 28, "");

// 0x1413c5530 sub_1413c5530 (75 bytes)
// likely: that there is no result (heuristic)
void sub_1413c5530(uint64_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1413c5530_32 *v2;
    uint32_t v3;

    if (a3 == 0) {
        return;
    }
    v1 = a3;
    do {
        v2 = *(ptr_u *)a2;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
        *(uint64_u *)a2 = 0;
        a2 = a2 + 8;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
