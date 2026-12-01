/* class_142011168::vf107 @ 0x1413d4190
 * name: class_142011168::vf107 (vtable); C name class_142011168__vf107
 * 131 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d41ee (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011168 (slot 107, overrides class_142010d80::vf107; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 107 of 0x142011168 vtable_142011168 [code]
 *   slot 107 of 0x142011a40 vtable_142011a40 [code]
 *   slot 107 of 0x142052d08 vtable_142052d08 [code]
 *   slot 107 of 0x142053880 vtable_142053880 [code]
 * interface:
 *   signature: void class_142011168__vf107(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011168; /* likely: a class, its layout is in types.h; fields used here: f0xbe_16, f0xd8_64, f0xe0_64 */

struct s_1413d4190_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[83];
    uint16_t f0xbe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d4190_32) == 192, "");

// 0x1413d4190 class_142011168__vf107 (131 bytes)
// likely: that there is no result (heuristic)
void class_142011168__vf107(struct class_142011168 *this, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1413d4190_32 *v3, *v4;
    void *v5;

    v1 = this->f0xe0_64;
    this->f0xbe_16 = a2;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v2 + this->f0xd8_64);
        v4 = v3->f0x6a_8 >> 7 != 0 ? v3 : NULL;
        if (v4 != NULL) {
            v5 = (void *)v4->f0x0_64;
            v4->f0xbe_16 = a2;
            VTCALL(v5, 107)(v4, a2) /* likely */;
        }
        v2 = v2 + 16;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
