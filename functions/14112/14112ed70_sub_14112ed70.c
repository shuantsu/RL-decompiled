/* sub_14112ed70 @ 0x14112ed70
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\newlz.cpp:2710
 * contains code of (likely; no name: none is this function's alone): oo2::newLZ_decode_chunk_phase2 (v:\devel\projects\oodle2\core\newlz.cpp:2710)
 * 185 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14112edc5 (indirect)
 *   0x14112edf5 (indirect)
 *   0x14112ee15 sub_141123040
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141f47aa8 "v:\\devel\\projects\\oodle2\\core\\newlz.cpp"
 *   0x141f47bd8 "bad chunk_type"
 *   0x141f47be8 "oo2::newLZ_decode_chunk_phase2"
 * globals:
 *   0x141f47758 g_141f47758 addr
 *   0x141f4c130 g_141f4c130 addr
 *   0x142519e70 g_142519e70 read 1
 * interface:
 *   signature: i64@rax sub_14112ed70(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14112ed70 sub_14112ed70 (185 bytes)
// likely: the result; the types of 2 variables (heuristic)
uint64_t sub_14112ed70(int32_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4, v5;
    void *v2, *v3;

    v1 = a5;
    if (a1 > 1) {
        return 0xffffffffffffffff;
    }
    v2 = a2 + a3;
    v3 = a2 + (a4 != 0 ? (uint32_t)0 : 8);
    v4 = (*(uint8_t *)&g_142519e70 & 8) != 0 ? (uint64_t)&g_141f4c130 : (uint64_t)&g_141f47758;
    if (a1 != 1) {
        if (a1 != 0) {
            if ((uint32_t)sub_141123040() == 0) {
                return 1;
            }
            __trap("bp");
        }
        v5 = ((fn_t)*(uint64_u *)(v4 + 8))(v1, v3, a2, v2, a2 - a4) /* likely */;
    } else {
        v5 = ((fn_t)*(uint64_u *)v4)(v1, v3, a2, v2, a2 - a4) /* likely */;
    }
    if ((uint8_t)v5 != 0) {
        return 1;
    }
    return 0xffffffffffffffff;
}
