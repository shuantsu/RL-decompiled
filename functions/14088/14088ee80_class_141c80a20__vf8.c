/* class_141c80a20::vf8 @ 0x14088ee80
 * name: class_141c80a20::vf8 (vtable); C name class_141c80a20__vf8
 * 151 bytes, 12 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088ee9e sub_1406ce4c0
 *   0x14088eefe sub_140324c10
 * tail calls:
 *   sub_1403b2430
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c80a20 (slot 8, overrides sub_1403b2430; also inherited by 16 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141c80a20 vtable_141c80a20 [code]
 *   slot 8 of 0x141c81ac0 vtable_141c81ac0 [code]
 *   slot 8 of 0x141cb82a0 vtable_141cb82a0 [code]
 *   slot 8 of 0x141cb85a0 vtable_141cb85a0 [code]
 *   slot 8 of 0x141cd0cc0 vtable_141cd0cc0 [code]
 *   slot 8 of 0x141cd1328 vtable_141cd1328 [code]
 *   slot 8 of 0x141cd1670 vtable_141cd1670 [code]
 *   slot 8 of 0x141cd19c8 vtable_141cd19c8 [code]
 *   slot 8 of 0x141cd1d00 vtable_141cd1d00 [code]
 *   slot 8 of 0x141cd2380 vtable_141cd2380 [code]
 *   slot 8 of 0x141cd26b8 vtable_141cd26b8 [code]
 *   slot 8 of 0x141cd29f0 vtable_141cd29f0 [code]
 *   slot 8 of 0x141cd2d28 vtable_141cd2d28 [code]
 *   slot 8 of 0x141cd3060 vtable_141cd3060 [code]
 *   slot 8 of 0x141cd3398 vtable_141cd3398 [code]
 *   slot 8 of 0x141cd3700 vtable_141cd3700 [code]
 * interface:
 *   signature: void class_141c80a20__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c80a20; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x68_64, f0xb0_64, f0xb8_32, f0xbc_32 */

struct s_14088ee80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088ee80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088ee80_32) == 88, "");

struct s_14088ee80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088ee80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088ee80_33) == 136, "");

// 0x14088ee80 class_141c80a20__vf8 (151 bytes)
// likely: that there is no result (heuristic)
void class_141c80a20__vf8(struct class_141c80a20 *this)
{
    struct s_14088ee80_32 *v1;
    uint64_t v2, v5;
    struct s_14088ee80_33 *v3;
    uint32_t v4;

    if (this->f0x68_64 == 0) {
        v1 = (struct s_14088ee80_32 *)this->f0x40_64;
        if (v1 != NULL) {
            v2 = sub_1406ce4c0();
            if (v2 != 0) {
                v3 = (struct s_14088ee80_33 *)v1->f0x50_64;
                if (v3 == NULL) {
                    v1 = NULL;
                } else {
                    while ((uint64_t)v3 != v2) {
                        v3 = (struct s_14088ee80_33 *)v3->f0x80_64;
                        if (v3 == NULL) {
                            v1 = NULL;
                            break;
                        }
                    }
                }
            }
        }
        this->f0x68_64 = (uint64_t)v1;
    }
    v4 = this->f0xbc_32;
    this->f0xb8_32 = 0;
    if (v4 != 0) {
        this->f0xbc_32 = 0;
        v5 = this->f0xb0_64;
        if (v5 != 0) {
            this->f0xb0_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    sub_1403b2430(this); return;
}
