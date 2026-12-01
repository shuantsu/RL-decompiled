/* class_141d09208::vf85 @ 0x1409e0410
 * name: class_141d09208::vf85 (vtable); C name class_141d09208__vf85
 * 135 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e0420 (indirect)
 *   0x1409e046e (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d09208 (slot 85, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 85 of 0x141d09208 vtable_141d09208 [code]
 *   slot 85 of 0x141d094e0 vtable_141d094e0 [code]
 * interface:
 *   signature: void class_141d09208__vf85(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d094e0::vf91 at 0x1409d85c6, through class_141d094e0::vf85
 */
struct class_141d09208; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1409e0410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_1409e0410_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0410_32) == 280, "");

struct s_1409e0410_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[31];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_1409e0410_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0410_33) == 168, "");

// 0x1409e0410 class_141d09208__vf85 (135 bytes)
// likely: that there is no result (heuristic)
void class_141d09208__vf85(struct class_141d09208 *this)
{
    struct s_1409e0410_33 *v1;
    int32_t v2, v3;

    this->vt->vf87(this) /* likely */;
    v1 = *(ptr_u *)(this->f0x50_64 + 272);
    if (v1 == NULL) {
        return;
    }
    do {
        if ((v1->f0x78_8 & 4) == 0) goto continue_b6;
        if ((int32_t)v1->f0x70_32 < 1) goto continue_b6;
        v2 = 0;
        do {
            VCALL(v1, 97)(v1, (void *)this + (int32_t)(v2 * v1->f0x74_32) + (int32_t)v1->f0x98_32, 0) /* likely */;
            v3 = v2 + 1;
            v2 = v3;
        } while (v2 < (int32_t)v1->f0x70_32);
    continue_b6:
        v1 = (struct s_1409e0410_33 *)v1->f0xa0_64;
    } while (v1 != NULL);
    return;
}
