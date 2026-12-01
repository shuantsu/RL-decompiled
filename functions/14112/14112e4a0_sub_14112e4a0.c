/* sub_14112e4a0 @ 0x14112e4a0
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\newlz_vtable.h:148
 * contains code of (likely; no name: none is this function's alone): oo2::newlz_scratchblock::extend (v:\devel\projects\oodle2\core\newlz_vtable.h:148, in 3 functions)
 * 198 bytes, 13 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14112e4e4 sub_141123040
 *   0x14112e512 sub_1411236e0
 *   0x14112e52c (indirect)
 *   0x14112e540 sub_141124330
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f47948 "size <= m_capacity"
 *   0x141f47960 "oo2::newlz_scratchblock::extend"
 *   0x141f47980 "v:\\devel\\projects\\oodle2\\core\\newlz_vtable.h"
 * globals:
 *   0x142398520 g_142398520 read 8
 * interface:
 *   signature: void sub_14112e4a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14112e4a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_1411236e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112e4a0_0) == 32, "");

struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14112e4a0 sub_14112e4a0 (198 bytes)
// likely: that there is no result (heuristic)
void sub_14112e4a0(struct s_14112e4a0_0 *a1, int64_t a2, struct s_1411236e0_0 *a3)
{
    int64_t v1;
    uint64_t v2;

    v1 = a1->f0x10_64;
    if (v1 < 1) {
        if (a3 != NULL) {
            a1->f0x0_64 = sub_1411236e0(a3, a2, 1);
            a1->f0x18_64 = (uint64_t)a3;
        }
        if (a1->f0x0_64 == 0) {
            v2 = ((fn_t)*(uint64_u *)&g_142398520)(a2, 16) /* likely */;
            if (v2 == 0) {
                sub_141124330(a2);
            }
            a1->f0x0_64 = v2;
            a1->f0x18_64 = 0;
        }
        a1->f0x10_64 = a2;
    } else {
        if (a2 <= v1) {
            a1->f0x8_64 = a2;
            return;
        }
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    a1->f0x8_64 = a2;
    return;
}
