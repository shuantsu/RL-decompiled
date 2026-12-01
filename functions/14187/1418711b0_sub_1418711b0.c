/* sub_1418711b0 @ 0x1418711b0
 * 214 bytes, 13 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187120d (indirect)
 *   0x14187126c sub_1417e4830
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418711b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_32, f0x40_64, f0x140_64, f0x160_64, f0x168_64 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x1418711b0 sub_1418711b0 (214 bytes)
// likely: the result (heuristic)
uint64_t sub_1418711b0(struct class_142093a48 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    struct class_14207d4d0 *v2;
    uint32_t v3, v4;

    v1 = a1->f0x160_64;
    if (a2 == v1 && a3 == a1->f0x168_64) {
        return v1;
    }
    v2 = (struct class_14207d4d0 *)a1->f0x40_64;
    if (v1 != 0 || a1->f0x168_64 != v1) {
        v2->vt->vf30(v2, a1) /* likely */;
        a1->f0x160_64 = 0;
        a1->f0x168_64 = 0;
        a1->f0x38_32 = a1->f0x38_32 & 0xfffffff7;
        a1->f0x38_32 = a1->f0x38_32 | 0x10;
        v3 = 0;
    } else {
        v3 = v1 + 1;
    }
    v4 = a1->f0x38_32;
    a1->f0x160_64 = a2;
    a1->f0x168_64 = a3;
    a1->f0x140_64 = 0xffffffffffffffff;
    if (((uint8_t)(v4 >> 1) & 1) == 0) {
        a1->f0x28_64 = a3;
        a1->f0x30_64 = a2;
    } else {
        a1->f0x28_64 = a2;
        a1->f0x30_64 = a3;
    }
    if (v3 != 0) {
        v1 = v4 >> 1;
    } else {
        v1 = sub_1417e4830(v2, a1);
    }
    return v1;
}
