/* sub_1404af640 @ 0x1404af640
 * 78 bytes, 7 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404af67f sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 * interface:
 *   signature: void sub_1404af640(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404af640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af640_0) == 28, "");

// 0x1404af640 sub_1404af640 (78 bytes)
// likely: that there is no result (heuristic)
void sub_1404af640(struct s_1404af640_0 *a1)
{
    uint64_t v1;

    if (a1->f0x18_32 == 0 && *(uint32_u *)&g_1423b8e00 == 0 && *(uint32_u *)&g_1423b8e18 == 0) {
        a1->f0x10_32 = 0;
        if (a1->f0x14_32 != 0) {
            a1->f0x14_32 = 0;
            v1 = a1->f0x8_64;
            if (v1 != 0) {
                a1->f0x8_64 = sub_140324c10(v1, 0, 8) /* likely */;
            }
        }
    }
    return;
}
