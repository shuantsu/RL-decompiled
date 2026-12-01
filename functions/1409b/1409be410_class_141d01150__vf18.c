/* class_141d01150::vf18 @ 0x1409be410
 * name: class_141d01150::vf18 (vtable); C name class_141d01150__vf18
 * 82 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409be42a sub_140434480
 *   0x1409be457 sub_140438e40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d01150 (slot 18, overrides sub_1405c0cc0) [likely]
 * vtable slots:
 *   slot 18 of 0x141d01150 vtable_141d01150 [code]
 * interface:
 *   signature: void class_141d01150__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d01150; /* likely: a class, its layout is in types.h; fields used here: f0x360_64, f0x368_64, f0x370_32 */

struct s_1409be410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409be410_32) == 628, "");

// 0x1409be410 class_141d01150__vf18 (82 bytes)
// likely: that there is no result (heuristic)
void class_141d01150__vf18(struct class_141d01150 *this)
{
    struct s_1409be410_32 *v1, *v2;
    uint8_t local_28[32];

    v1 = (struct s_1409be410_32 *)this->f0x360_64;
    if (v1 != NULL) {
        sub_140434480(local_28, v1);
        v2 = (struct s_1409be410_32 *)this->f0x360_64;
        v2->f0x268_64 = this->f0x368_64;
        v2->f0x270_32 = this->f0x370_32;
        sub_140438e40(local_28);
    }
    return;
}
