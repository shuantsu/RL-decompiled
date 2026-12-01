/* sub_14186ea90 @ 0x14186ea90
 * 148 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186eaa9 (indirect)
 *   0x14186ead6 sub_141857a40
 *   0x14186eafe sub_1418579c0
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420931d0 slot 20, class_142094140 slot 20, class_142094950 slot 20, class_142094e80 slot 20, class_1420953d8 slot 20, class_142095910 slot 20, class_142095e58 slot 20, class_1420963f8 slot 20, … (9 in all)
 * vtable slots:
 *   slot 20 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 20 of 0x142094140 vtable_142094140 [code]
 *   slot 20 of 0x142094950 vtable_142094950 [code]
 *   slot 20 of 0x142094e80 vtable_142094e80 [code]
 *   slot 20 of 0x1420953d8 vtable_1420953d8 [code]
 *   slot 20 of 0x142095910 vtable_142095910 [code]
 *   slot 20 of 0x142095e58 vtable_142095e58 [code]
 *   slot 20 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 20 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: void sub_14186ea90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186ea90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* pointer */
    uint8_t _pad_0x188[36];
    uint32_t f0x1ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186ea90_0) == 432, "");

// 0x14186ea90 sub_14186ea90 (148 bytes)
// likely: that there is no result (heuristic)
void sub_14186ea90(struct s_14186ea90_0 *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x180_64;
    VCALL(v1, 110)(v1) /* likely */;
    if ((a2 >> 14) & 1) {
        if ((a1->f0x1ac_32 & 0x4000) == 0) {
            sub_141857a40(a1->f0x180_64 + 608, (void *)a1 + 312);
        }
    } else if ((a1->f0x1ac_32 & 0x4000) != 0) {
        sub_1418579c0(a1->f0x180_64 + 608, (void *)a1 + 312);
    }
    v2 = (void *)a1->f0x180_64;
    a1->f0x1ac_32 = a2;
    VCALL(v2, 111)(v2) /* likely */; return;
}
