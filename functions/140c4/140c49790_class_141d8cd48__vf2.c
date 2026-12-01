/* class_141d8cd48::vf2 @ 0x140c49790
 * name: class_141d8cd48::vf2 (vtable); C name class_141d8cd48__vf2
 * 74 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c497c6 sub_1402e3790
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d8cd48 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141d8cd48 vtable_141d8cd48 [code]
 * interface:
 *   signature: void class_141d8cd48__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8cd48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140c49790_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[192];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint16_t f0xd0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c49790_32) == 210, "");

// 0x140c49790 class_141d8cd48__vf2 (74 bytes)
// likely: that there is no result (heuristic)
void class_141d8cd48__vf2(struct class_141d8cd48 *this, void *a2, void *a3)
{
    void *v1;
    struct s_140c49790_32 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)a3;
    v2 = (struct s_140c49790_32 *)this->f0x8_64;
    v3 = v2->f0xc8_32;
    if ((v3 == 0 ? 0 : v3 - 1) == 0) {
        v2->f0xd0_16 = *(uint16_u *)a2;
        sub_1402e3790((void *)v2 + 192, v1);
    }
    VCALL(v2, 2)(v2) /* likely */; return;
}
