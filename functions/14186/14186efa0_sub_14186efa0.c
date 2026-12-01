/* sub_14186efa0 @ 0x14186efa0
 * 32 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14187e950
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420931d0 slot 125, class_142094950 slot 125, class_142094e80 slot 125, class_1420953d8 slot 125, class_142095910 slot 125, class_142095e58 slot 125, class_1420963f8 slot 125, class_1420968c8 slot 125
 * vtable slots:
 *   slot 125 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 125 of 0x142094950 vtable_142094950 [code]
 *   slot 125 of 0x142094e80 vtable_142094e80 [code]
 *   slot 125 of 0x1420953d8 vtable_1420953d8 [code]
 *   slot 125 of 0x142095910 vtable_142095910 [code]
 *   slot 125 of 0x142095e58 vtable_142095e58 [code]
 *   slot 125 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 125 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: void sub_14186efa0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420931d0; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x198_32 */

struct s_14186efa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_14187e950_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186efa0_32) == 608, "");

struct s_14187e950_0; /* likely: accessed elsewhere (types.h) */

// 0x14186efa0 sub_14186efa0 (32 bytes)
void sub_14186efa0(struct class_1420931d0 *this)
{
    if (this->f0x198_32 == 9) {
        return;
    }
    sub_14187e950(*(uint64_u *)(this->f0x180_64 + 600), this); return;
}
