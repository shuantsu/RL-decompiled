/* class_141d67378::vf78 @ 0x140ba63e0
 * name: class_141d67378::vf78 (vtable); C name class_141d67378__vf78
 * 159 bytes, 11 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba6406 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d67378 (slot 78, overrides class_141d67090::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141d67378 vtable_141d67378 [code]
 * interface:
 *   signature: i32@rax class_141d67378__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba63e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64; /* struct s_140ba63e0_32 * */
    uint8_t _pad_0xc8[244];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[45112];
    uint64_t f0xb1f8_64; /* struct s_140ba63e0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba63e0_1) == 45568, "");

struct class_141d67378; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x6c_32, f0x70_32, f0x74_32, f0x84_32, f0xa4_32 */

struct s_140ba63e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[300];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba63e0_32) == 304, "");

// 0x140ba63e0 class_141d67378__vf78 (159 bytes)
// likely: the result (heuristic)
int32_t class_141d67378__vf78(struct class_141d67378 *this, struct s_140ba63e0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_140ba63e0_1 *v1;
    struct s_140ba63e0_32 *v2;
    uint32_t v3;

    if (VCALL(a2, 78)(a2) /* likely */ == 0) {
        v1 = a2;
    } else {
        v1 = (struct s_140ba63e0_1 *)a2->f0xb1f8_64;
    }
    this->f0x60_64 = (uint64_t)v1;
    this->f0x6c_32 = a3;
    this->f0x70_32 = a4;
    this->f0x74_32 = 0xffffffff;
    this->f0x84_32 = a2->f0x1bc_32;
    v2 = (struct s_140ba63e0_32 *)a2->f0xc0_64;
    if (v2 == NULL || v2->f0x12c_32 == 0) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    if (a4 == 0 && v3 == 0) {
        this->f0xa4_32 = 1;
    }
    return v3;
}
