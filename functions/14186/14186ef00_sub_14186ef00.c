/* sub_14186ef00 @ 0x14186ef00
 * 141 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186ef13 (indirect)
 *   0x14186ef25 (indirect)
 *   0x14186ef30 sub_14187f440
 *   0x14186ef4d sub_14187f360
 * tail calls:
 *   sub_1417e98b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420931d0 slot 124, class_142094950 slot 124, class_142094e80 slot 124, class_1420953d8 slot 124, class_142095910 slot 124, class_142095e58 slot 124, class_1420963f8 slot 124, class_1420968c8 slot 124
 * vtable slots:
 *   slot 124 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 124 of 0x142094950 vtable_142094950 [code]
 *   slot 124 of 0x142094e80 vtable_142094e80 [code]
 *   slot 124 of 0x1420953d8 vtable_1420953d8 [code]
 *   slot 124 of 0x142095910 vtable_142095910 [code]
 *   slot 124 of 0x142095e58 vtable_142095e58 [code]
 *   slot 124 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 124 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: i64@rax sub_14186ef00(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420931d0; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x1a4_32 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x258_64 */

struct s_14187f360_0; /* likely: accessed elsewhere (types.h) */

// 0x14186ef00 sub_14186ef00 (141 bytes)
// likely: the result (heuristic)
uint64_t sub_14186ef00(struct class_1420931d0 *this)
{
    struct class_14207d4d0 *v1, *v3;
    uint64_t v2;
    uint32_t v4;

    v1 = (struct class_14207d4d0 *)this->f0x180_64;
    v2 = v1->vt->vf5(v1) /* likely */;
    if ((uint32_t)v2 == 4) {
        return v2;
    }
    v3 = (struct class_14207d4d0 *)this->f0x180_64;
    v2 = v3->vt->vf5(v3) /* likely */;
    if ((uint32_t)v2 == 5) {
        return v2;
    }
    if ((uint8_t)sub_14187f440(this) != 0) {
        sub_14187f360(*(uint64_u *)(this->f0x180_64 + 600), this, 0);
    }
    this->f0x1a4_32 = this->f0x1a4_32 | 1;
    v4 = this->f0x1a4_32;
    if (((uint8_t)(v4 >> 1) & 1) == 0) {
        return sub_1417e98b0(this->f0x180_64, this, 0);
    }
    this->f0x1a4_32 = v4 | 8;
    return v4 >> 1;
}
