/* class_141b852b0::vf94 @ 0x14092b800
 * name: class_141b852b0::vf94 (vtable); C name class_141b852b0__vf94
 * 177 bytes, 12 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092b848 (indirect)
 *   0x14092b859 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b852b0 (slot 94, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 94 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 94 of 0x141b86860 vtable_141b86860 [code]
 *   slot 94 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 94 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 94 of 0x141bace08 vtable_141bace08 [code]
 *   slot 94 of 0x141c01358 vtable_141c01358 [code]
 *   slot 94 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 94 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 94 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 94 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 94 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 94 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 94 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 94 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i64@rax class_141b852b0__vf94(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf8 at 0x140540fdf, through class_141b842f8::vf94 (vf94_Bytes)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x288_64 */

struct s_14092b800_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092b800_16) == 104, "");

struct s_14092b800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092b800_32) == 420, "");

struct s_14092b800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1281];
    uint8_t f0x501_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092b800_33) == 1282, "");

// 0x14092b800 class_141b852b0__vf94 (177 bytes)
// likely: the result (heuristic)
uint64_t class_141b852b0__vf94(struct class_141b852b0 *this)
{
    struct s_14092b800_16 *v1;
    uint32_t v2;
    void *v3;
    struct s_14092b800_33 *v4;
    int32_t v5;

    v1 = (struct s_14092b800_16 *)this->f0x288_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (*(int32_u *)(*(uint64_u *)v1->f0x60_64 + 416) < 1) {
        return 1;
    }
    v2 = 0;
    for (;;) {
        v3 = (void *)this->vt->vf168(this, v2) /* likely */;
        if (v3 == NULL) break;
        v4 = (struct s_14092b800_33 *)VCALL(v3, 95)(v3) /* likely */;
        if (v4 == NULL || v4->f0x501_8 != 2) break;
        v5 = v2 + 1;
        if (v5 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(this->f0x288_64 + 96) + 416)) {
            return 1;
        }
        v2 = v5;
    }
    return 0;
}
