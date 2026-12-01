/* class_141ea4598::vf78 @ 0x140f133f0
 * name: class_141ea4598::vf78 (vtable); C name class_141ea4598__vf78
 * 97 bytes, 8 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f133f9 class_141ea0920::vf78
 *   0x140f1343f sub_140f57cb0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ea4598 (slot 78, overrides class_141ea0920::vf78; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 78 of 0x141ea4598 vtable_141ea4598 [code]
 *   slot 78 of 0x141ea4820 vtable_141ea4820 [code]
 *   slot 78 of 0x141ea4aa8 vtable_141ea4aa8 [code]
 *   slot 78 of 0x141ea5240 vtable_141ea5240 [code]
 * interface:
 *   signature: void class_141ea4598__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea4598; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64 */

struct s_140f133f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140f133f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f133f0_32) == 72, "");

// 0x140f133f0 class_141ea4598__vf78 (97 bytes)
// likely: that there is no result (heuristic)
void class_141ea4598__vf78(struct class_141ea4598 *this, uint64_t a2)
{
    struct s_140f133f0_32 *v1, *v2;

    class_141ea0920__vf78((struct class_141ea0920 *)this, a2);
    v1 = (struct s_140f133f0_32 *)this->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    if (!((v1->f0x10_32 >> 25) & 1)) {
        v2 = v1;
        while (((uint64_t)v2->f0x10_32 & 0x600) == 0) {
            v2 = (struct s_140f133f0_32 *)v2->f0x40_64;
            if (v2 == NULL) {
                return;
            }
        }
    }
    this->f0x80_64 = sub_140f57cb0(this->f0x78_64, v1);
    return;
}
