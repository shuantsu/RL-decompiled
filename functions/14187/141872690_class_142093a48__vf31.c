/* class_142093a48::vf31 @ 0x141872690
 * name: class_142093a48::vf31 (vtable); C name class_142093a48__vf31
 * 145 bytes, 11 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418726cd sub_1417eaf30
 *   0x141872700 sub_141865330
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142093a48 (slot 31, overrides _purecall; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 31 of 0x142093a48 vtable_142093a48 [code]
 *   slot 31 of 0x142097020 vtable_142097020 [code]
 *   slot 31 of 0x142097438 vtable_142097438 [code]
 *   slot 31 of 0x142097848 vtable_142097848 [code]
 *   slot 31 of 0x142097c68 vtable_142097c68 [code]
 *   slot 31 of 0x142098088 vtable_142098088 [code]
 *   slot 31 of 0x1420984b0 vtable_1420984b0 [code]
 *   slot 31 of 0x142098900 vtable_142098900 [code]
 *   slot 31 of 0x142098d38 vtable_142098d38 [code]
 *   slot 31 of 0x142099160 vtable_142099160 [code]
 *   slot 31 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: void class_142093a48__vf31(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x160_64, f0x168_64 */

struct s_141872690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64; /* struct s_141872690_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141872690_32) == 464, "");

struct s_141872690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[56];
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141872690_33) == 520, "");

// 0x141872690 class_142093a48__vf31 (145 bytes)
void class_142093a48__vf31(struct class_142093a48 *this, uint32_t a2)
{
    struct s_141872690_32 *v1;
    struct s_141872690_33 *v2, *v3;

    if (this->f0x60_32 != 0) {
        this->f0x60_32 = a2;
        return;
    }
    if (a2 == 0) {
        this->f0x60_32 = a2;
        return;
    }
    v1 = (struct s_141872690_32 *)this->f0x160_64;
    if (v1 == NULL) {
        v1 = (struct s_141872690_32 *)this->f0x168_64;
    }
    v2 = (struct s_141872690_33 *)v1->f0x1c8_64;
    if ((void *)v1 != v2) {
        v1->f0x1c8_64 = sub_1417eaf30(v2);
    }
    v3 = (struct s_141872690_33 *)v1->f0x1c8_64;
    if (v3->f0x1f8_64 != 0 || v3->f0x200_64 != 0) {
        v3->f0x1bc_32 = v3->f0x1bc_32 | 4;
        sub_141865330(v3);
    }
    this->f0x60_32 = a2;
    return;
}
