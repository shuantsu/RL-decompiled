/* class_141c2f4e0::vf80 @ 0x1405d4590
 * name: class_141c2f4e0::vf80 (vtable); C name class_141c2f4e0__vf80
 * 181 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d45d5 sub_1402d7bd0
 *   0x1405d45fd sub_140324c10
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c2f4e0 (slot 80, overrides class_141b84018::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141c2f4e0 vtable_141c2f4e0 [code]
 * interface:
 *   signature: void class_141c2f4e0__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2f4e0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x98_32 */

struct s_1405d4590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[116];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4590_32) == 264, "");

// 0x1405d4590 class_141c2f4e0__vf80 (181 bytes)
// likely: that there is no result (heuristic)
void class_141c2f4e0__vf80(struct class_141c2f4e0 *this)
{
    struct s_1405d4590_32 *v1;
    void *v2;
    int32_t v3, v4, v5;
    uint64_t v6, v7, v8;

    this->f0x98_32 = this->f0x98_32 | 1;
    v1 = (struct s_1405d4590_32 *)this->f0x90_64;
    if (v1 == NULL) {
        v2 = (void *)this->f0x88_64;
        VCALL(v2, 33)(v2, this) /* likely */; return;
    }
    v3 = v1->f0x8c_32;
    v4 = v1->f0x88_32;
    v5 = v4 + 1;
    v1->f0x88_32 = v5;
    if (v5 > v3) {
        v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v3, 8);
        v1->f0x8c_32 = v6;
        v7 = v1->f0x80_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            v1->f0x80_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v1->f0x80_64 + ((int64_t)v4 << 3)) = this;
    v8 = this->f0x90_64 + 260;
    *(uint32_u *)v8 = *(uint32_u *)v8 | 1;
    v2 = (void *)this->f0x88_64;
    VCALL(v2, 33)(v2, this) /* likely */; return;
}
