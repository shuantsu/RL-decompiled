/* sub_1411c6e10 @ 0x1411c6e10
 * source (likely, from 1 reporter call): ssl\statem\statem_dtls.c:979
 * contains code of (likely; no name: none is this function's alone): dtls1_read_failed (ssl\statem\statem_dtls.c:979)
 * 173 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c6e1b __chkstk
 *   0x1411c6e2c sub_1411f1920
 *   0x1411c6e44 sub_1411f1a40
 *   0x1411c6e59 sub_1411a0480
 *   0x1411c6e6b sub_1411c01b0
 *   0x1411c6e77 sub_1411a04f0
 *   0x1411c6e83 sub_1411a0310
 *   0x1411c6e8f virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1411c6e9c sub_1411e33f0
 * tail calls:
 *   sub_1411bff70
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61c00 "ssl\\statem\\statem_dtls.c"
 *   0x141f61ca0 "dtls1_read_failed"
 * interface:
 *   signature: i32@rax sub_1411c6e10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e33f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c6e10 sub_1411c6e10 (173 bytes)
// likely: the result (heuristic)
int32_t sub_1411c6e10(struct s_14028ea40_0 *a1, int32_t a2)
{
    __chkstk();
    if (a2 >= 1) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_dtls.c", 979, "dtls1_read_failed");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0;
    }
    if ((uint32_t)sub_1411c01b0(a1) == 0) {
        return a2;
    }
    if ((uint32_t)sub_1411a04f0(a1) == 0) {
        if ((uint32_t)sub_1411a0310(a1) != 0) {
            return sub_1411bff70(a1);
        }
        sub_1411e33f0(AK__WriteBytesMem__Bytes(a1), 1);
    }
    return a2;
}
