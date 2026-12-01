/* class_1420948f0::vf1 @ 0x14187f870
 * name: class_1420948f0::vf1 (vtable); C name class_1420948f0__vf1
 * 62 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187f87d (indirect)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420948f0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x1420948f0 vtable_1420948f0 [code]
 * interface:
 *   signature: void class_1420948f0__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420948f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64 */

struct s_14187f870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14187f870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187f870_32) == 56, "");

struct s_14187f870_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187f870_33) == 12, "");

// 0x14187f870 class_1420948f0__vf1 (62 bytes)
// likely: that there is no result (heuristic)
void class_1420948f0__vf1(struct class_1420948f0 *this)
{
    struct s_14187f870_33 *v1;
    uint32_t v2;

    ((fn_t)this->f0x18_64)(this->f0x20_64) /* likely */;
    v1 = *(ptr_u *)(this->f0x10_64 + 48);
    do {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 == -1 ? 0 : v2;
    } while (v2 != -1);
    this->f0x8_64 = v1->f0x0_64;
    v1->f0x0_64 = (uint64_t)&this->f0x8_64;
    v1->f0x8_32 = 0xffffffff;
    return;
}
