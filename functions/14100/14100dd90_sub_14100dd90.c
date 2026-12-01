/* sub_14100dd90 @ 0x14100dd90
 * 138 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100ddbe sub_141004500
 * tail calls:
 *   sub_141003cb0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14100dd90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r12, r13, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100dd90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint64_t f0x144_64;
    uint32_t f0x14c_32;
    uint8_t f0x150_8;
    uint8_t _pad_0x151[43];
    uint8_t f0x17c_8;
    uint8_t _pad_0x17d[51];
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64; /* struct s_141003cb0_0 * */
    uint8_t _pad_0x1c0[48];
    uint8_t f0x1f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100dd90_0) == 497, "");

struct s_141003cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14100dd90 sub_14100dd90 (138 bytes)
// likely: that there is no result (heuristic)
void sub_14100dd90(struct s_14100dd90_0 *a1)
{
    uint8_t v1;

    if ((a1->f0x1f0_8 & 0x40) != 0) {
        a1->f0x150_8 = a1->f0x150_8 & 0xf0;
        a1->f0x140_32 = 0x3f000000;
        a1->f0x144_64 = 0x3f800000;
        a1->f0x14c_32 = 0x42c80000;
    } else {
        sub_141004500(a1->f0x1b8_64, (void *)a1 + 8, (void *)a1 + 320, (void *)a1 + 360);
        if ((a1->f0x150_8 & 8) == 0) {
            return;
        }
        v1 = a1->f0x17c_8 & 7;
        if (v1 == 1 || v1 == 2) {
            if (a1->f0x1b0_64 == 0) {
                sub_141003cb0(a1->f0x1b8_64, (void *)a1 + 432); return;
            }
        }
    }
    return;
}
