/* sub_140da7220 @ 0x140da7220
 * 105 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da7266 sub_140da6e00
 *   0x140da7279 sub_140da5180
 * tail calls:
 *   sub_140396550
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e32760 u"UAkDevice::SetRTCP - SourceActor is NULL"
 *   0x141e327c0 u"UAkDevice::SetRTCP - Key is empty"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140da7220(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408669f0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140da6e00_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140da5180_0; /* likely: accessed elsewhere (types.h) */

// 0x140da7220 sub_140da7220 (105 bytes)
// likely: that there is no result (heuristic)
void sub_140da7220(struct s_140da6e00_0 *a1, uint64_t a2, uint128_t a3)
{
    struct s_140da5180_0 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        if (a2 != 0) {
            v1 = (struct s_140da5180_0 *)sub_140da6e00(a1);
            if (v1 != NULL) {
                sub_140da5180(v1, a2, a3);
            }
            return;
        }
        v2 = (uint64_t)u"UAkDevice::SetRTCP - Key is empty";
    } else {
        v2 = (uint64_t)u"UAkDevice::SetRTCP - SourceActor is NULL";
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 775, v2) /* likely */; return;
}
