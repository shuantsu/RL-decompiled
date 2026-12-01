/* sub_14057bc40 @ 0x14057bc40
 * 78 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057bc78 sub_140575d80
 *   0x14057bc83 sub_14057afd0
 * tail calls:
 *   sub_1403963c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bfdae0 u"Can't save system settings to ini in an editor mode"
 * globals:
 *   0x141bfdb48 g_141bfdb48 arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_14057bc40(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14057bc40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057bc40_0) == 1228, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140575d80_0; /* likely: accessed elsewhere (types.h) */

// 0x14057bc40 sub_14057bc40 (78 bytes)
// likely: that there is no result (heuristic)
void sub_14057bc40(struct s_14057bc40_0 *a1)
{
    uint8_t local_18[16];

    if (a1->f0x4c8_32 == 0) {
        sub_14057afd0(a1, sub_140575d80(local_18, 0, &g_141bfdb48));
        return;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Can't save system settings to ini in an editor mode") /* likely */; return;
}
