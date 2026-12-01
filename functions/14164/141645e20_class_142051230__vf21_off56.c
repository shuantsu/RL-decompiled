/* class_142051230::vf21_off56 @ 0x141645e20
 * name: class_142051230::vf21_off56 (vtable); C name class_142051230__vf21_off56
 * 117 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141645e30 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051230 (slot 21 of its table at +0x38, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 21 of 0x142051320 vtable_142051320 [code]
 * interface:
 *   signature: i8@rax class_142051230__vf21_off56(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141645e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645e20_0) == 49, "");

struct s_141645e20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* struct s_141645e20_32 * */
    uint8_t _pad_0x40[120];
    uint32_t f0xb8_32;
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645e20_32) == 190, "");

// 0x141645e20 class_142051230__vf21_off56 (117 bytes)
// likely: the result (heuristic)
int8_t class_142051230__vf21_off56(struct s_141645e20_0 *a1)
{
    void *v1;
    struct s_141645e20_32 *v2, *v3, *v5;
    uint32_t v4;

    v1 = (void *)a1 - 32;
    v2 = *(ptr_u *)v1;
    if ((uint8_t)VCALL(v2, 59)(v2) /* likely */ == 0) {
        return 0;
    }
    v3 = *(ptr_u *)v1;
    v4 = v3->f0xb8_32 & 0x60;
    if (v4 == 0) {
        if ((int16_t)v3->f0xbc_16 <= 0) {
            return a1->f0x30_8 & 1;
        }
    } else {
        if (v4 != 96) {
            return 0;
        }
        v5 = (struct s_141645e20_32 *)v3->f0x38_64;
        while (v5 != NULL) {
            if (((uint8_t)(v5->f0xb8_32 >> 15) & 1) != 0) {
                return 0;
            }
            v5 = (struct s_141645e20_32 *)v5->f0x38_64;
        }
    }
    return 1;
}
