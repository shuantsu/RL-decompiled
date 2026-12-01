/* class_1420296e8::vf23 @ 0x141560b30
 * name: class_1420296e8::vf23 (vtable); C name class_1420296e8__vf23
 * 92 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141560b51 sub_141577d60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420296e8 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: void class_1420296e8__vf23(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64 */

struct s_141560b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560b30_32) == 36, "");

// 0x141560b30 class_1420296e8__vf23 (92 bytes)
// likely: that there is no result (heuristic)
void class_1420296e8__vf23(struct class_1420296e8 *this, void *a2)
{
    uint64_t v1;
    struct s_141560b30_32 *v2;

    sub_141577d60((void *)this + 136, (void *)this + 136, this->f0x90_64 + 1);
    v1 = this->f0x88_64 + ((this->f0x90_64 - 1) << 3);
    if (v1 != 0) {
        v2 = *(ptr_u *)a2;
        *(ptr_u *)v1 = v2;
        if (v2 != NULL) {
            v2->f0x20_32 = (v2->f0x20_32 + 1) & 0x8fbfffff;
        }
    }
    return;
}
