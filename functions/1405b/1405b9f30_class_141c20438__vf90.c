/* class_141c20438::vf90 @ 0x1405b9f30
 * name: class_141c20438::vf90 (vtable); C name class_141c20438__vf90
 * 78 bytes, 9 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c20438 (slot 90, overrides class_141b7eaa0::vf90; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 90 of 0x141c20438 vtable_141c20438 [code]
 *   slot 90 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 90 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 90 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 90 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 90 of 0x141eda310 vtable_141eda310 [code]
 *   slot 90 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 90 of 0x141edb440 vtable_141edb440 [code]
 *   slot 90 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 90 of 0x141edc570 vtable_141edc570 [code]
 *   slot 90 of 0x141edce08 vtable_141edce08 [code]
 *   slot 90 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i32@rax class_141c20438__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8, f0xf8_32 */

struct s_1405b9f30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[201];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[46];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b9f30_1) == 257, "");

// 0x1405b9f30 class_141c20438__vf90 (78 bytes)
// likely: the result (heuristic)
int32_t class_141c20438__vf90(struct class_141c20438 *this, struct s_1405b9f30_1 *a2)
{
    uint8_t v1;

    if (this->f0xc9_8 == 9 && (a2->f0xf8_32 & 0x200) != 0) {
        return 1;
    }
    if ((this->f0xf8_32 & 0x800) != 0 && (a2->f0xfc_32 & 0x4000000) != 0) {
        v1 = a2->f0xc9_8;
        if (v1 == 9 || v1 == 7 || (a2->f0x100_8 & 4) != 0) {
            return 1;
        }
    }
    return 0;
}
