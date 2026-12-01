/* class_141c36140::vf91 @ 0x1405fc510
 * name: class_141c36140::vf91 (vtable); C name class_141c36140__vf91
 * 112 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fc520 class_141c34138::vf91
 *   0x1405fc52a sub_140601300
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c36140 (slot 91, overrides class_141c34138::vf91; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 91 of 0x141c36140 vtable_141c36140 [code]
 *   slot 91 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 91 of 0x141c3a938 vtable_141c3a938 [code]
 *   slot 91 of 0x141e79150 vtable_141e79150 [code]
 *   slot 91 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: void class_141c36140__vf91(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405fc510_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405fc510_32 * */
    uint8_t _pad_0x58[228];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fc510_1) == 320, "");

struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x13c_32 */

struct s_1405fc510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405fc510_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fc510_32) == 136, "");

// 0x1405fc510 class_141c36140__vf91 (112 bytes)
// likely: that there is no result (heuristic)
void class_141c36140__vf91(struct class_141c36140 *this, struct s_1405fc510_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1405fc510_32 *v3;

    class_141c34138__vf91((struct class_141c34138 *)this);
    if (a2 == NULL) {
        return;
    }
    v1 = sub_140601300();
    if (v1 == 0) {
        v2 = this->f0x13c_32;
        this->f0x13c_32 = ((v2 ^ a2->f0x13c_32) & 1) ^ v2;
        return;
    }
    v3 = (struct s_1405fc510_32 *)a2->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    do {
        if ((uint64_t)v3 == v1) {
            v2 = this->f0x13c_32;
            this->f0x13c_32 = ((v2 ^ a2->f0x13c_32) & 1) ^ v2;
            return;
        }
        v3 = (struct s_1405fc510_32 *)v3->f0x80_64;
    } while (v3 != NULL);
    return;
}
