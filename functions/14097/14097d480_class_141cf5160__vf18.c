/* class_141cf5160::vf18 @ 0x14097d480
 * name: class_141cf5160::vf18 (vtable); C name class_141cf5160__vf18
 * 66 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097d49a sub_140434480
 *   0x14097d4b7 sub_140438e40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cf5160 (slot 18, overrides sub_1405c0cc0) [likely]
 * vtable slots:
 *   slot 18 of 0x141cf5160 vtable_141cf5160 [code]
 * interface:
 *   signature: void class_141cf5160__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf5160; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x274_32 */

struct s_14097d480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d480_32) == 620, "");

// 0x14097d480 class_141cf5160__vf18 (66 bytes)
// likely: that there is no result (heuristic)
void class_141cf5160__vf18(struct class_141cf5160 *this)
{
    struct s_14097d480_32 *v1;
    uint8_t local_28[32];

    v1 = (struct s_14097d480_32 *)this->f0x268_64;
    if (v1 != NULL) {
        sub_140434480(local_28, v1);
        *(uint32_u *)(this->f0x268_64 + 616) = this->f0x274_32;
        sub_140438e40(local_28);
    }
    return;
}
