/* sub_140957100 @ 0x140957100
 * 109 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140957125 sub_1404633f0
 *   0x140957149 sub_1403bda10
 *   0x14095715d sub_1403a75f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140957100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140957100_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[124];
    uint64_t f0x80_64;
    uint64_t f0x88_64; /* struct s_1403a75f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140957100_1) == 144, "");

struct s_1403a75f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140957100 sub_140957100 (109 bytes)
// likely: that there is no result (heuristic)
void sub_140957100(int64_t a1, struct s_140957100_1 *a2)
{
    struct s_1403a75f0_0 *v1;

    if (a2->f0x0_32 != 0) {
        a2->f0x80_64 = a1;
        v1 = (struct s_1403a75f0_0 *)sub_1403bda10(sub_1404633f0(), a1, 747, 0, 0, 0);
        a2->f0x88_64 = (uint64_t)v1;
        if (v1 != NULL) {
            sub_1403a75f0(v1);
        }
    }
    return;
}
