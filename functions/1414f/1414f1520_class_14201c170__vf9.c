/* class_14201c170::vf9 @ 0x1414f1520
 * name: class_14201c170::vf9 (vtable); C name class_14201c170__vf9
 * 76 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f1546 sub_1414e3320
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1414f1520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414f1520_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1520_32) == 40, "");

struct s_1414f1520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[84];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1520_33) == 128, "");

// 0x1414f1520 class_14201c170__vf9 (76 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf9(struct class_14201c170 *this)
{
    struct s_1414f1520_32 *v1;
    struct s_1414f1520_33 *v2;
    uint32_t v3, v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414f1520_32 *)this->f0x38_64;
    shadow_0 = 0;
    v2 = (struct s_1414f1520_33 *)v1->f0x20_64;
    v3 = v2->f0x18_32;
    sub_1414e3320(v2, &shadow_0);
    v4 = v2->f0x78_32;
    v2->f0x7c_32 = v3;
    v2->f0x78_32 = v3 < v4 ? v2->f0x78_32 : v3;
    v2->f0x70_32 = 0;
    return;
}
