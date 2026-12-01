/* sub_1411fb640 @ 0x1411fb640
 * 108 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fb64b __chkstk
 *   0x1411fb65c sub_141252d60
 *   0x1411fb66f virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1411fb68c sub_1411f9cb0
 *   0x1411fb69a sub_141239440
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411fb640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fb640 sub_1411fb640 (108 bytes)
// likely: the result (heuristic)
int32_t sub_1411fb640(struct s_1411f9cb0_0 *a1, struct s_1402790a0_0 *a2)
{
    uint64_t v1, v2;

    __chkstk();
    if ((uint32_t)sub_141252d60(a2) == 0) {
        v1 = AK__WriteBytesMem__Bytes(a2) == 0 ? (uint32_t)28 : 920;
    } else {
        v1 = 28;
    }
    v2 = sub_1411f9cb0(a1, v1, a2);
    if ((uint32_t)v2 != 0) {
        sub_141239440(a2);
        v2 = (uint32_t)v2;
    }
    return v2;
}
