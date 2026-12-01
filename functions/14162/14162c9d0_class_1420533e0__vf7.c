/* class_1420533e0::vf7 @ 0x14162c9d0
 * name: class_1420533e0::vf7 (vtable); C name class_1420533e0__vf7
 * 100 bytes, 7 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162c9e7 sub_14162f430
 *   0x14162ca0d sub_14162f2d0
 *   0x14162ca15 sub_141623ce0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420533e0 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420533e0::vf2 at 0x141621d02, through class_1420533e0::vf7
 * virtual caller (likely): class_1420533e0::vf31 at 0x14164da0f, through class_1420533e0::vf7
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x368_32 */

struct s_14162c9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c9d0_32) == 177, "");

// 0x14162c9d0 class_1420533e0__vf7 (100 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf7(struct class_1420533e0 *this)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = this->f0x368_32;
    if (v1 != 0) {
        sub_14162f430(this->f0x48_64, v1);
        v2 = this->f0x48_64 + 176;
        if (*(uint8_t *)v2 != 0) {
            *(uint8_t *)v2 = 0;
        }
        this->f0x368_32 = 0;
    }
    sub_14162f2d0(this);
    sub_141623ce0(this);
    v3 = this->f0x48_64 + 176;
    if (*(uint8_t *)v3 != 0) {
        *(uint8_t *)v3 = 0;
    }
    return;
}
