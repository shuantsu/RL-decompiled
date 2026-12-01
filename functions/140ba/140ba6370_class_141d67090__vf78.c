/* class_141d67090::vf78 @ 0x140ba6370
 * name: class_141d67090::vf78 (vtable); C name class_141d67090__vf78
 * 111 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba6396 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d67090 (slot 78, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 78 of 0x141d67090 vtable_141d67090 [code]
 *   slot 78 of 0x141d678e8 vtable_141d678e8 [code]
 *   slot 78 of 0x141d67ba0 vtable_141d67ba0 [code]
 * interface:
 *   signature: i32@rax class_141d67090__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba6370_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[436];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[45112];
    uint64_t f0xb1f8_64; /* struct s_140ba6370_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba6370_1) == 45568, "");

struct class_141d67090; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x6c_32, f0x70_32, f0x74_32, f0x84_32 */

// 0x140ba6370 class_141d67090__vf78 (111 bytes)
// likely: the result (heuristic)
int32_t class_141d67090__vf78(struct class_141d67090 *this, struct s_140ba6370_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_140ba6370_1 *v1;
    uint32_t v2;

    if (VCALL(a2, 78)(a2) /* likely */ == 0) {
        v1 = a2;
    } else {
        v1 = (struct s_140ba6370_1 *)a2->f0xb1f8_64;
    }
    this->f0x60_64 = (uint64_t)v1;
    this->f0x6c_32 = a3;
    this->f0x70_32 = a4;
    this->f0x74_32 = 0xffffffff;
    v2 = a2->f0x1bc_32;
    this->f0x84_32 = v2;
    return v2;
}
