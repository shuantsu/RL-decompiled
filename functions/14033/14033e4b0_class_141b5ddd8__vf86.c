/* class_141b5ddd8::vf86 @ 0x14033e4b0
 * name: class_141b5ddd8::vf86 (vtable); C name class_141b5ddd8__vf86
 * 212 bytes, 20 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033e52a sub_1403d5150
 * tail calls:
 *   class_141b5db10::vf86
 * structure: 11 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b5ddd8 (slot 86, overrides class_141b5db10::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141b5ddd8 vtable_141b5ddd8 [code]
 * interface:
 *   signature: void class_141b5ddd8__vf86(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5ddd8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x148_64 */

struct s_14033e4b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14033e4b0_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_14033e4b0_32 * */
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033e4b0_32) == 156, "");

struct s_14033e4b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033e4b0_33) == 492, "");

// 0x14033e4b0 class_141b5ddd8__vf86 (212 bytes)
// likely: that there is no result (heuristic)
void class_141b5ddd8__vf86(struct class_141b5ddd8 *this)
{
    uint64_t v1;
    struct s_14033e4b0_32 *v2;
    struct class_141b5ddd8 *v3;

    v1 = this->f0x148_64;
    if (v1 == 0) {
        class_141b5db10__vf86((struct class_141b5db10 *)this); return;
    }
    v2 = (struct s_14033e4b0_32 *)this->f0x88_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        while ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x100000) == 0) {
            v2 = (struct s_14033e4b0_32 *)v2->f0x60_64;
            if (v2 == NULL) {
                v3 = NULL;
                goto L_b6;
            }
        }
        v3 = this;
    }
L_b6:
    if (v2 == NULL) {
        class_141b5db10__vf86((struct class_141b5db10 *)this); return;
    }
    do {
        if (!((v2->f0x78_32 >> 12) & 1)) {
            sub_1403d5150(v2, (int32_t)v2->f0x98_32 + v1) /* likely */;
        }
        v2 = (struct s_14033e4b0_32 *)v2->f0x60_64;
        if (v3 == NULL) continue;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            while ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x100000) == 0) {
                v2 = (struct s_14033e4b0_32 *)v2->f0x60_64;
                if (v2 == NULL) {
                    v3 = NULL;
                    break;
                }
            }
        }
    } while (v2 != NULL);
    class_141b5db10__vf86((struct class_141b5db10 *)this); return;
}
