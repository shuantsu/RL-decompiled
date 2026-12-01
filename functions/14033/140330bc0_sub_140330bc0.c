/* sub_140330bc0 @ 0x140330bc0
 * 211 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140330c15 sub_140324c10
 *   0x140330c41 sub_1402d7bd0
 *   0x140330c64 sub_140324c10
 * tail calls:
 *   memset
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140330bc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5ddd8; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0xb0_32, f0x148_64, f0x150_32, f0x154_32 */

// 0x140330bc0 sub_140330bc0 (211 bytes)
// likely: that there is no result (heuristic)
void sub_140330bc0(struct class_141b5ddd8 *a1)
{
    uint32_t v1;
    int32_t v2, v4, v5, v6, v7;
    uint64_t v3, v8;

    v1 = a1->f0xb0_32;
    v2 = (v1 - 1 + a1->f0x90_32) & -v1;
    a1->f0x150_32 = 0;
    if (a1->f0x154_32 != (uint32_t)v2) {
        a1->f0x154_32 = v2;
        v3 = a1->f0x148_64;
        if (v3 != 0 || v2 >= 1) {
            a1->f0x148_64 = sub_140324c10(v3, (uint32_t)v2, 8) /* likely */;
        }
    }
    v4 = a1->f0x150_32;
    v5 = a1->f0x154_32;
    v6 = v4 + v2;
    a1->f0x150_32 = v6;
    if (v6 > v5) {
        v7 = (uint32_t)sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 1);
        a1->f0x154_32 = v7;
        v8 = a1->f0x148_64;
        if (v8 != 0 || v7 >= 1) {
            a1->f0x148_64 = sub_140324c10(v8, (uint32_t)v7, 8) /* likely */;
        }
    }
    memset(v4 + a1->f0x148_64, 0, (int64_t)v2) /* likely */; return;
}
