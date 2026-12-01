/* sub_140346760 @ 0x140346760
 * 210 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403467b2 sub_140324c10
 *   0x1403467e0 sub_1402d7bd0
 *   0x140346803 sub_140324c10
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140346760(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d66308; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x90_64, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32 */

// 0x140346760 sub_140346760 (210 bytes)
// likely: that there is no result (heuristic)
void sub_140346760(struct class_141d66308 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v5;
    int32_t v2, v3, v4;

    a1->f0xa0_32 = a3;
    a1->f0xa4_32 = 0;
    a1->f0x3c_32 = 0;
    a1->f0x98_32 = 0;
    if (a1->f0x9c_32 != 0) {
        a1->f0x9c_32 = 0;
        v1 = a1->f0x90_64;
        if (v1 != 0) {
            a1->f0x90_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    v2 = a1->f0x9c_32;
    v3 = ((int32_t)(a3 + 7) >> 3) + a1->f0x98_32;
    a1->f0x98_32 = v3;
    if (v3 > v2) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 1);
        a1->f0x9c_32 = v4;
        v5 = a1->f0x90_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x90_64 = sub_140324c10(v5, (uint32_t)v4, 8) /* likely */;
        }
    }
    VCALL(a2, 3)(a2, a1->f0x90_64, a3) /* likely */; return;
}
