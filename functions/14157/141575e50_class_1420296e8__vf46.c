/* class_1420296e8::vf46 @ 0x141575e50
 * name: class_1420296e8::vf46 (vtable); C name class_1420296e8__vf46
 * 233 bytes, 18 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141575e9d (indirect)
 *   0x141575ebf sub_1413c4ac0
 *   0x141575eca sub_141576dd0
 *   0x141575ef7 sub_1413c9240
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420296e8 (slot 46, introduced)
 * vtable slots:
 *   slot 46 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: void class_1420296e8__vf46(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64 */

struct s_141575e50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_141575e50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575e50_32) == 72, "");

struct s_141575e50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575e50_33) == 36, "");

// 0x141575e50 class_1420296e8__vf46 (233 bytes)
// likely: that there is no result (heuristic)
void class_1420296e8__vf46(struct class_1420296e8 *this)
{
    uint64_t v1, v2, v6;
    struct s_141575e50_32 *v3, *v4;
    struct s_141575e50_33 *v5;
    uint32_t v7;

    v1 = this->f0x90_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = NULL;
    do {
        v4 = *(ptr_u *)(this->f0x88_64 + (v2 << 3));
        if ((uint32_t)VCALL(v4, 26)(v4) /* likely */ != 2) {
            v3 = NULL;
        } else {
            if (v3 == NULL) {
                v5 = (struct s_141575e50_33 *)v4->f0x40_64;
                if (v5->f0x20_32 != 0 && v5->f0x20_32 != 0) {
                    v6 = 0;
                    for (;;) {
                        if ((uint8_t)sub_1413c9240((uint32_t)*(int8_t *)(v6 + v5->f0x0_64)) == 0) break;
                        v5 = (struct s_141575e50_33 *)v4->f0x40_64;
                        v7 = (uint32_t)v6 + 1;
                        if (v7 >= v5->f0x20_32) goto L_b6;
                        v6 = v7;
                    }
                    v3 = v4;
                    goto continue_b15;
                }
            } else if (*(uint32_u *)(v4->f0x40_64 + 32) != 0) {
                sub_1413c4ac0((void *)v3 + 64, (void *)v4 + 64);
            }
        L_b6:
            sub_141576dd0((void *)this + 136, v2);
            v2 = v2 - 1;
            v1 = v1 - 1;
        }
    continue_b15:
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}
