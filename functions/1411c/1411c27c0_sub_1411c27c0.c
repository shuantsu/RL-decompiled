/* sub_1411c27c0 @ 0x1411c27c0
 * source (likely, from 2 reporter calls): ssl\s3_lib.c:4377-4384
 * 175 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c27d0 __chkstk
 *   0x1411c27f5 sub_1411e1720
 *   0x1411c2830 sub_1411edb30
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5de20 "ssl\\s3_lib.c"
 * interface:
 *   signature: i32@rax sub_1411c27c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411c27c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c27c0_0) == 408, "");

// 0x1411c27c0 sub_1411c27c0 (175 bytes)
// likely: the result (heuristic)
int32_t sub_1411c27c0(struct s_1411c27c0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    __chkstk();
    sub_1411e1720();
    a1->f0x188_64 = 0;
    a1->f0x190_64 = 0;
    if (a2 == NULL || a3 == 0) {
        return 1;
    }
    if (a3 <= 255) {
        v1 = sub_1411edb30(a2, a3, "ssl\\s3_lib.c", 4384) /* likely */;
        a1->f0x188_64 = v1;
        if (v1 != 0) {
            a1->f0x190_64 = a3;
            return 1;
        }
    }
    return 0;
}
