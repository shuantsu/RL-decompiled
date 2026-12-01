/* sub_14116e980 @ 0x14116e980
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\oodlejob.h:101
 * contains code of (likely; no name: none is this function's alone): oo2::OodleJob::~OodleJob (v:\devel\projects\oodle2\core\oodlejob.h:101, in 4 functions)
 * 61 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116e9ae sub_141123040
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141f4aa88 "handle == 0"
 *   0x141f4aa98 "oo2::OodleJob::~OodleJob"
 *   0x141f4aab8 "v:\\devel\\projects\\oodle2\\core\\oodlejob.h"
 * interface:
 *   signature: void sub_14116e980(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14116e980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116e980_0) == 96, "");

// 0x14116e980 sub_14116e980 (61 bytes)
// likely: that there is no result (heuristic)
void sub_14116e980(struct s_14116e980_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a1->f0x58_64 != 0) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    return;
}
