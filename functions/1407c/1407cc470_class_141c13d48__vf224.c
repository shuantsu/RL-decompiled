/* class_141c13d48::vf224 @ 0x1407cc470
 * name: class_141c13d48::vf224 (vtable); C name class_141c13d48__vf224
 * 123 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407cc4a5 sub_1407a9920
 *   0x1407cc4c7 sub_140324c10
 * tail calls:
 *   sub_1407cc4f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422dbfd0 g_1422dbfd0 read 4
 * class: class_141c13d48 (slot 224, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 224 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 224 of 0x141c19050 vtable_141c19050 [code]
 *   slot 224 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: void class_141c13d48__vf224(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x398_64 */

struct s_1407cc470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[4];
    uint64_t f0x2d0_64;
    uint32_t f0x2d8_32;
    uint32_t f0x2dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cc470_32) == 736, "");

// 0x1407cc470 class_141c13d48__vf224 (123 bytes)
void class_141c13d48__vf224(struct class_141c13d48 *this)
{
    struct s_1407cc470_32 *v1;
    uint64_t v2;

    v1 = (struct s_1407cc470_32 *)this->f0x398_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x2c8_32 != 0) {
        sub_1407cc4f0(this->f0x398_64); return;
    }
    sub_1407a9920(v1, (void *)v1 + 720, *(uint32_u *)&g_1422dbfd0);
    v1->f0x2d8_32 = 0;
    if (v1->f0x2dc_32 != 0) {
        v1->f0x2dc_32 = 0;
        v2 = v1->f0x2d0_64;
        if (v2 != 0) {
            v1->f0x2d0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    sub_1407cc4f0(this->f0x398_64); return;
}
