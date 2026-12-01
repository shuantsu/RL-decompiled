/* class_142023d60::vf1 @ 0x14153e120
 * name: class_142023d60::vf1 (vtable); C name class_142023d60__vf1
 * 70 bytes, 6 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153e14c sub_14135f720
 * tail calls:
 *   class_14201a758::vf1
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142023d60 (slot 1, overrides class_14201a758::vf1; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 1 of 0x142023d60 vtable_142023d60 [code]
 *   slot 1 of 0x1420245d0 vtable_1420245d0 [code]
 * interface:
 *   signature: void class_142023d60__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142023d60; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

struct s_14153e120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14153e120_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e120_32) == 64, "");

struct s_14153e120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e120_33) == 16, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14153e120 class_142023d60__vf1 (70 bytes)
// likely: that there is no result (heuristic)
void class_142023d60__vf1(struct class_142023d60 *this)
{
    struct s_14153e120_32 *v1;
    struct s_14153e120_33 *v2;
    struct s_14135f720_0 *v3;

    v1 = (struct s_14153e120_32 *)this->f0x70_64;
    if (v1 != NULL) {
        v2 = (struct s_14153e120_33 *)v1->f0x38_64;
        if (v2 != NULL) {
            v2->f0x8_64 = 0;
        }
    }
    v3 = (struct s_14135f720_0 *)this->f0x68_64;
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    this->f0x68_64 = 0;
    class_14201a758__vf1((struct class_14201a758 *)this); return;
}
