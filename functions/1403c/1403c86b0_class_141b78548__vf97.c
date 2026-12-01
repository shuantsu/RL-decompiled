/* class_141b78548::vf97 @ 0x1403c86b0
 * name: class_141b78548::vf97 (vtable); C name class_141b78548__vf97
 * 168 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c870e (indirect)
 *   0x1403c8730 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b78548 (slot 97, overrides class_141a8bc00::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141b78548 vtable_141b78548 [code]
 * interface:
 *   signature: void class_141b78548__vf97(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78548; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403c86b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_1403c86b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c86b0_32) == 280, "");

struct s_1403c86b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_1403c86b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c86b0_33) == 168, "");

// 0x1403c86b0 class_141b78548__vf97 (168 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_141b78548__vf97(struct class_141b78548 *this, uint64_t a2, uint32_t a3)
{
    struct s_1403c86b0_33 *v1;
    int32_t v2, v3;

    v1 = *(ptr_u *)(this->f0xc8_64 + 272);
    if (v1 == NULL) {
        return;
    }
    do {
        if ((int32_t)v1->f0x70_32 < 1) {
            VCALL(v1, 97)(v1, (int32_t)v1->f0x98_32 + a2, a3) /* likely */;
        } else {
            v2 = 0;
            do {
                VCALL(v1, 97)(v1, (int32_t)v1->f0x98_32 + ((int32_t)(v2 * v1->f0x74_32) + a2), a3) /* likely */;
                v3 = v2 + 1;
                v2 = v3;
            } while (v2 < (int32_t)v1->f0x70_32);
        }
        v1 = (struct s_1403c86b0_33 *)v1->f0xa0_64;
    } while (v1 != NULL);
    return;
}
