/* class_141d01808::vf18 @ 0x1409be470
 * name: class_141d01808::vf18 (vtable); C name class_141d01808__vf18
 * 85 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409be48a sub_140434480
 *   0x1409be4ba sub_140438e40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d01808 (slot 18, overrides sub_1405c0cc0) [likely]
 * vtable slots:
 *   slot 18 of 0x141d01808 vtable_141d01808 [code]
 * interface:
 *   signature: void class_141d01808__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d01808; /* likely: a class, its layout is in types.h; fields used here: f0x360_64, f0x368_32, f0x36c_32 */

struct s_1409be470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409be470_32) == 624, "");

// 0x1409be470 class_141d01808__vf18 (85 bytes)
// likely: that there is no result (heuristic)
void class_141d01808__vf18(struct class_141d01808 *this)
{
    struct s_1409be470_32 *v1;
    uint8_t local_28[32];

    v1 = (struct s_1409be470_32 *)this->f0x360_64;
    if (v1 != NULL) {
        sub_140434480(local_28, v1);
        *(uint32_u *)(this->f0x360_64 + 620) = this->f0x36c_32;
        *(uint32_u *)(this->f0x360_64 + 616) = this->f0x368_32;
        sub_140438e40(local_28);
    }
    return;
}
