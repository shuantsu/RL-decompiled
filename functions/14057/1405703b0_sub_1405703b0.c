/* sub_1405703b0 @ 0x1405703b0
 * 243 bytes, 10 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140570423 sub_1403963c0
 *   0x140570450 sub_1403963c0
 *   0x140570474 sub_1403963c0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bfc4d8 u"TRUE"
 *   0x141bfc4e8 u"FALSE"
 *   0x141bfc4f8 u"    %s = %s (%s)"
 *   0x141bfc520 u"    %s = %d (%s)"
 *   0x141bfc548 u"    %s = %g (%s)"
 * globals:
 *   0x1422c2a70 g_1422c2a70 addr
 * interface:
 *   signature: void sub_1405703b0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405703b0 sub_1405703b0 (243 bytes)
// likely: that there is no result (heuristic)
void sub_1405703b0(uint64_t a1, struct s_1403963c0_0 *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2, v3, v4;

    v1 = (void *)&g_1422c2a70;
    v2 = 0;
    do {
        if (*(uint32_u *)(v1 - 28) != a3) goto continue_b8;
        v3 = *(uint32_u *)(v1 - 32);
        if (v3 == 2) {
            sub_1403963c0(a2, u"    %s = %d (%s)", *(uint64_u *)(v1 - 24), *(uint32_u *)*(uint64_u *)(v1 - 16), *(uint64_u *)v1) /* likely */;
        } else if (v3 == 4) {
            sub_1403963c0(a2, u"    %s = %g (%s)", *(uint64_u *)(v1 - 24), (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)*(uint64_u *)(v1 - 16)), *(uint64_u *)v1) /* likely */;
        } else if (v3 == 5) {
            sub_1403963c0(a2, u"    %s = %s (%s)", *(uint64_u *)(v1 - 24), *(uint32_u *)*(uint64_u *)(v1 - 16) != 0 ? (uint64_t)u"TRUE" : (uint64_t)u"FALSE", *(uint64_u *)v1) /* likely */;
        }
    continue_b8:
        v4 = v2 + 1;
        v1 = v1 + 48;
        v2 = v4;
    } while (v2 < 105);
    return;
}
