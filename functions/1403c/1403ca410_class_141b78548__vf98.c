/* class_141b78548::vf98 @ 0x1403ca410
 * name: class_141b78548::vf98 (vtable); C name class_141b78548__vf98
 * 154 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ca456 (indirect)
 *   0x1403ca47b (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b78548 (slot 98, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 98 of 0x141b78548 vtable_141b78548 [code]
 * interface:
 *   signature: void class_141b78548__vf98(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78548; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0xc8_64 */

struct s_1403ca410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_1403ca410_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ca410_32) == 288, "");

struct s_1403ca410_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_1403ca410_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ca410_33) == 176, "");

// 0x1403ca410 class_141b78548__vf98 (154 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141b78548__vf98(struct class_141b78548 *this, uint64_t a2)
{
    struct s_1403ca410_33 *v1;
    int32_t v2, v3;

    v1 = *(ptr_u *)(this->f0xc8_64 + 280);
    if (v1 == NULL) {
        return;
    }
    do {
        if ((int32_t)this->f0x70_32 > 0) {
            v2 = 0;
            do {
                VCALL(v1, 98)(v1, (int32_t)v1->f0x98_32 + ((int32_t)(v2 * this->f0x74_32) + a2)) /* likely */;
                v3 = v2 + 1;
                v2 = v3;
            } while (v2 < (int32_t)this->f0x70_32);
        } else {
            VCALL(v1, 98)(v1, (int32_t)v1->f0x98_32 + a2) /* likely */;
        }
        v1 = (struct s_1403ca410_33 *)v1->f0xa8_64;
    } while (v1 != NULL);
    return;
}
