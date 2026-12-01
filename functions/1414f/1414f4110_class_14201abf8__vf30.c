/* class_14201abf8::vf30 @ 0x1414f4110
 * name: class_14201abf8::vf30 (vtable); C name class_14201abf8__vf30
 * 59 bytes, 6 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_14201abf8 (slot 30, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 30 of 0x14201abf8 vtable_14201abf8 [code]
 *   slot 30 of 0x14201c340 vtable_14201c340 [code]
 *   slot 30 of 0x14201c9c8 vtable_14201c9c8 [code]
 * interface:
 *   signature: i64@rax class_14201abf8__vf30(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201abf8::vf37 at 0x1414ec8d8, through class_14201abf8::vf30
 * virtual caller (likely): class_14201abf8::vf29 at 0x1414f4153, through class_14201abf8::vf30
 * virtual caller (likely): class_14201c9c8::vf9 at 0x1415110dd, through class_14201c9c8::vf30
 * virtual caller (likely): class_14201abf8::vf16 at 0x141511367, through class_14201abf8::vf30
 * virtual caller (likely): class_14201c340::vf34 at 0x14152c906, through class_14201c340::vf30
 * virtual caller (likely): class_14201c340::vf34 at 0x14152ca16, through class_14201c340::vf30
 * virtual caller (likely): class_14201c340::vf34 at 0x14152ca37, through class_14201c340::vf30
 * virtual caller (likely): class_14201c340::vf34 at 0x14152caa3, through class_14201c340::vf30
 * virtual callers: 8 more (xrefs --function)
 */
struct class_14201abf8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1414f4110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414f4110_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4110_32) == 64, "");

struct s_1414f4110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414f4110_33 * */
    uint8_t _pad_0x40[42];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4110_33) == 110, "");

// 0x1414f4110 class_14201abf8__vf30 (59 bytes)
// likely: the result (heuristic)
uint64_t class_14201abf8__vf30(struct class_14201abf8 *this)
{
    struct s_1414f4110_33 *v1;
    void *v2;

    v1 = *(ptr_u *)(this->f0x20_64 + 56);
    if (v1 == NULL) {
        return 0;
    }
    while (((uint8_t)(v1->f0x6a_16 >> 10) & 1) == 0) {
        v1 = (struct s_1414f4110_33 *)v1->f0x38_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    v2 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
    return VCALL(v2, 30)(v2) /* likely */;
}
