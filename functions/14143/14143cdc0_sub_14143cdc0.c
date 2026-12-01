/* sub_14143cdc0 @ 0x14143cdc0
 * 68 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143cddb (indirect)
 * tail calls:
 *   sub_14143c830
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14143cdc0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143cdc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14143c830_0 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143cdc0_0) == 40, "");

struct s_14143c830_0; /* likely: accessed elsewhere (types.h) */

// 0x14143cdc0 sub_14143cdc0 (68 bytes)
// likely: that there is no result (heuristic)
void sub_14143cdc0(struct s_14143cdc0_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x24_32;
    a1->f0x24_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 != NULL) {
        if ((uint8_t)VCALL(v2, 1)(v2) /* likely */ == 0) {
            if ((a1->f0x22_16 & 0x110) == 0) {
                return;
            }
        }
    }
    sub_14143c830(a1->f0x10_64, a1); return;
}
