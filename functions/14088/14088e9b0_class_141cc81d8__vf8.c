/* class_141cc81d8::vf8 @ 0x14088e9b0
 * name: class_141cc81d8::vf8 (vtable); C name class_141cc81d8__vf8
 * 110 bytes, 10 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088e9b9 class_141c80a20::vf8
 *   0x14088e9f2 sub_1403378d0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141cc81d8 (slot 8, overrides sub_14088e870) [likely]
 * vtable slots:
 *   slot 8 of 0x141cc81d8 vtable_141cc81d8 [code]
 * interface:
 *   signature: void class_141cc81d8__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc81d8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x50_64, f0x110_64, f0x118_32 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14088e9b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_14088e9b0_33 * */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e9b0_32) == 284, "");

struct s_14088e9b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e9b0_33) == 57, "");

struct s_14088e9b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e9b0_34) == 60, "");

// 0x14088e9b0 class_141cc81d8__vf8 (110 bytes)
// likely: that there is no result (heuristic)
void class_141cc81d8__vf8(struct class_141cc81d8 *this)
{
    struct class_141cc81d8 *v1;
    struct s_14088e9b0_32 *v2;
    uint64_t v3;

    class_141c80a20__vf8((struct class_141c80a20 *)this);
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        return;
    }
    v1 = this;
    while (v1 != NULL) {
        if ((v1->f0x10_32 >> 9) & 1) {
            return;
        }
        v1 = (struct class_141cc81d8 *)v1->f0x40_64;
    }
    if ((int32_t)this->f0x118_32 >= 1) {
        v2 = (struct s_14088e9b0_32 *)sub_1403378d0(this->f0x50_64, 0);
        if ((int32_t)v2->f0x118_32 >= 1) {
            if ((*(uint8_t *)(v2->f0x110_64 + 56) & 4) != 0) {
                v3 = this->f0x110_64 + 56;
                *(uint32_u *)v3 = *(uint32_u *)v3 | 4;
            }
        }
    }
    return;
}
