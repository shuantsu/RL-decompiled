/* class_1420159c0::vf76 @ 0x14146bcd0
 * name: class_1420159c0::vf76 (vtable); C name class_1420159c0__vf76
 * 89 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146bcfc (indirect)
 *   0x14146bd07 sub_14135f700
 *   0x14146bd0f sub_1413cc2a0
 *   0x14146bd17 sub_14147aae0
 * tail calls:
 *   class_142010d80::vf76
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420159c0 (slot 76, overrides class_142010d80::vf76) [likely]
 * vtable slots:
 *   slot 76 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: void class_1420159c0__vf76(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x6a_16 */

struct s_14146bcd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14146bcd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146bcd0_32) == 24, "");

struct s_14146bcd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146bcd0_33) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x14146bcd0 class_1420159c0__vf76 (89 bytes)
// likely: that there is no result (heuristic)
void class_1420159c0__vf76(struct class_1420159c0 *this)
{
    struct s_14146bcd0_33 *v1;
    struct s_14135f700_0 *v2;

    this->f0x6a_16 = this->f0x6a_16 | 0x1000;
    v1 = *(ptr_u *)(this->f0x20_64 + 16);
    if (v1 != NULL) {
        v2 = (struct s_14135f700_0 *)VCALL(&v1->f0x10_64, 3)((void *)v1 + 16, 24) /* likely */;
        if (v2 != NULL) {
            sub_14135f700(v2);
        }
    }
    sub_14147aae0(sub_1413cc2a0(this));
    class_142010d80__vf76((struct class_142010d80 *)this); return;
}
