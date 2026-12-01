/* class_14200cf18::vf2 @ 0x1413869e0
 * name: class_14200cf18::vf2 (vtable); C name class_14200cf18__vf2
 * 116 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413869f6 sub_141383f80
 *   0x141386a0f (indirect)
 *   0x141386a26 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fc34 g_14251fc34 read|write 4
 * class: class_14200cf18 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x14200cf18 vtable_14200cf18 [code]
 * interface:
 *   signature: void class_14200cf18__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413869e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1413869e0_33 * */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413869e0_1) == 156, "");

struct class_14200cf18; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32 */

struct s_1413869e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413869e0_32) == 24, "");

struct s_1413869e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413869e0_33) == 24, "");

// 0x1413869e0 class_14200cf18__vf2 (116 bytes)
// likely: that there is no result (heuristic)
void class_14200cf18__vf2(struct class_14200cf18 *this, struct s_1413869e0_1 *a2)
{
    struct s_1413869e0_32 *v1;
    struct s_1413869e0_33 *v2;

    sub_141383f80(a2, this);
    v1 = (struct s_1413869e0_32 *)this->f0x90_64;
    if (v1 != NULL) {
        VCALL(&v1->f0x10_64, 1)((void *)v1 + 16) /* likely */;
    }
    v2 = (struct s_1413869e0_33 *)a2->f0x90_64;
    if (v2 != NULL) {
        VCALL(&v2->f0x10_64, 2)((void *)v2 + 16) /* likely */;
    }
    a2->f0x90_64 = this->f0x90_64;
    a2->f0x98_32 = this->f0x98_32;
    *(uint32_u *)&g_14251fc34 = *(uint32_u *)&g_14251fc34 + 1;
    return;
}
