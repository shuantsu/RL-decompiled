/* sub_140446460 @ 0x140446460
 * 215 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0540
 * calls:
 *   0x14044646b sub_14038f5c0
 *   0x140446484 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90e50 g_141b90e50 stored
 *   0x141b90eb8 g_141b90eb8 stored
 * interface:
 *   signature: void sub_140446460()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90e50; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_32, f0x126_16, f0x12c_16, f0x132_16, f0x138_16, f0x13c_32, f0x140_16, f0x144_16, f0x14a_16, f0x150_16, f0x154_64, f0x15c_64, f0x164_16, f0x168_16, … (21 in all) */

// 0x140446460 sub_140446460 (215 bytes)
// likely: that there is no result (heuristic)
void sub_140446460(void)
{
    struct class_141b90e50 *v1;

    v1 = (struct class_141b90e50 *)sub_14038f5c0(384) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->vt = (void *)&g_141b90e50;
    v1->f0x28_64 = (uint64_t)&g_141b90eb8;
    v1->f0x118_64 = 0;
    v1->f0x120_32 = 0;
    v1->f0x126_16 = 0;
    v1->f0x12c_16 = 0;
    v1->f0x132_16 = 0;
    v1->f0x138_16 = 0;
    v1->f0x13c_32 = 0;
    v1->f0x140_16 = 0;
    v1->f0x144_16 = 0;
    v1->f0x14a_16 = 0;
    v1->f0x150_16 = 0;
    v1->f0x154_64 = 0;
    v1->f0x15c_64 = 0;
    v1->f0x164_16 = 0;
    v1->f0x168_16 = 0;
    v1->f0x16c_32 = 0;
    v1->f0x170_16 = 0;
    v1->f0x174_16 = 0;
    v1->f0x178_32 = 0;
    v1->f0x17c_16 = 0;
    return;
}
