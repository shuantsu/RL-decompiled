/* sub_14127e320 @ 0x14127e320
 * source (likely, from 1 reporter call): crypto\engine\eng_table.c:181
 * 74 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127e32b __chkstk
 *   0x14127e33a sub_1411ec2e0
 *   0x14127e34a sub_141228e00
 *   0x14127e35f sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c8e0 "crypto\\engine\\eng_table.c"
 * interface:
 *   signature: void sub_14127e320(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127e320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec2e0_0 * */
    uint64_t f0x10_64; /* struct s_141228e00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127e320_0) == 24, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141228e00_0; /* likely: accessed elsewhere (types.h) */

// 0x14127e320 sub_14127e320 (74 bytes)
// likely: that there is no result (heuristic)
void sub_14127e320(struct s_14127e320_0 *a1)
{
    struct s_141228e00_0 *v1;

    if (a1 != NULL) {
        __chkstk();
        sub_1411ec2e0(a1->f0x8_64);
        v1 = (struct s_141228e00_0 *)a1->f0x10_64;
        if (v1 != NULL) {
            sub_141228e00(v1, 0);
        }
        sub_1411e1720();
    }
    return;
}
