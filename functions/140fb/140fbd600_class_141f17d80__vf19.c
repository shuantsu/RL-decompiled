/* class_141f17d80::vf19 @ 0x140fbd600
 * name: class_141f17d80::vf19 (vtable); C name class_141f17d80__vf19
 * 196 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbd66f (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17d80 (slot 19, overrides class_141f17a40::vf19; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 19 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 19 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf19(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i32 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xf0_64, f0xf8_32 */

struct s_140fbd600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbd600_32) == 20, "");

// 0x140fbd600 class_141f17d80__vf19 (196 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_141f17d80__vf19(struct class_141f17d80 *this, uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_140fbd600_32 *v1, *v3, *v5;
    uint64_t v2;
    void *v4;

    v1 = (void *)this + 232;
    v2 = this->f0xf0_64;
    v3 = (void *)this + 208;
    if (v2 == v2 + ((uint64_t)this->f0xf8_32 << 3) && v1 != v3) {
        v1 = v3;
        v2 = this->f0xd8_64;
    }
    if (v2 == v1->f0x8_64 + ((uint64_t)v1->f0x10_32 << 3)) {
        return;
    }
    do {
        v4 = *(ptr_u *)v2;
        VCALL(v4, 19)(v4, a2, a3, a4) /* likely */;
        v2 = v2 + 8;
        if (v2 != v1->f0x8_64 + ((uint64_t)v1->f0x10_32 << 3) || v1 == v3) {
            v5 = v1;
        } else {
            v5 = v3;
            v2 = this->f0xd8_64;
            v1 = v3;
        }
    } while (v2 != v5->f0x8_64 + ((uint64_t)v5->f0x10_32 << 3));
    return;
}
