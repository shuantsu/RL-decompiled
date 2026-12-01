/* class_14200fcb0::vf17 @ 0x1413bea60
 * name: class_14200fcb0::vf17 (vtable); C name class_14200fcb0__vf17
 * 60 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bea7d sub_14135f720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200fcb0 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x14200fcb0 vtable_14200fcb0 [code]
 * interface:
 *   signature: void class_14200fcb0__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fcb0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_1413bea60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bea60_1) == 12, "");

struct s_1413bea60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64; /* struct s_1413bea60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bea60_32) == 520, "");

// 0x1413bea60 class_14200fcb0__vf17 (60 bytes)
// likely: that there is no result (heuristic)
void class_14200fcb0__vf17(struct class_14200fcb0 *this, struct s_1413bea60_1 *a2)
{
    uint64_t v1;
    struct s_1413bea60_1 *v2;

    v1 = this->f0x40_64 + 512;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    *(ptr_u *)v1 = a2;
    return;
}
