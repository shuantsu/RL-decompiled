/* sub_14116e9c0 @ 0x14116e9c0
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\oodlejob.h:101
 * contains code of (likely; no name: none is this function's alone): oo2::OodleJob::~OodleJob (v:\devel\projects\oodle2\core\oodlejob.h:101, in 4 functions)
 * 107 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116e9f3 sub_141123040
 *   0x14116ea0e (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4aa88 "handle == 0"
 *   0x141f4aa98 "oo2::OodleJob::~OodleJob"
 *   0x141f4aab8 "v:\\devel\\projects\\oodle2\\core\\oodlejob.h"
 * globals:
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: void sub_14116e9c0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14116e9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116e9c0_0) == 128, "");

// 0x14116e9c0 sub_14116e9c0 (107 bytes)
// likely: that there is no result (heuristic)
void sub_14116e9c0(struct s_14116e9c0_0 *a1)
{
    uint64_t v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a1->f0x78_64 != 0) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    a1->f0x50_64 = 0;
    v1 = a1->f0x40_64;
    if (v1 != 0) {
        ((fn_t)*(uint64_u *)&g_142398528)(v1) /* likely */;
    }
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    return;
}
