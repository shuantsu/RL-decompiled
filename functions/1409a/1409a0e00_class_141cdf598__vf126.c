/* class_141cdf598::vf126 @ 0x1409a0e00
 * name: class_141cdf598::vf126 (vtable); C name class_141cdf598__vf126
 * 331 bytes, 17 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a0e3a (indirect)
 *   0x1409a0e55 (indirect)
 *   0x1409a0e6d (indirect)
 *   0x1409a0e7e (indirect)
 *   0x1409a0ec8 sub_1402790b0
 *   0x1409a0ee2 (indirect)
 *   0x1409a0efa (indirect)
 *   0x1409a0f0b (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 126, overrides class_141b842f8::vf126; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 126 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 126 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 126 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 126 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 126 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 126 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 126 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 126 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf126(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x18a_8, f0x2f8_64, f0x4d4_32 */

struct s_1409a0e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a0e00_32) == 124, "");

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409a0e00 class_141cdf598__vf126 (331 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf126(struct class_141cdf598 *this, uint8_t a2)
{
    struct s_1409a0e00_32 *v1;
    uint64_t v2;
    int32_t v3, v5;
    void *v4, *v6;

    if (this->f0x4d4_32 == 0) {
        v1 = (struct s_1409a0e00_32 *)this->f0x2f8_64;
        if (v1 == NULL) {
            this->f0x18a_8 = a2;
            return;
        }
        if ((int32_t)v1->f0x78_32 < 1) {
            this->f0x18a_8 = a2;
            return;
        }
        v2 = 0;
        v3 = 0;
        do {
            v4 = (void *)sub_1402790b0(*(uint64_u *)(v1->f0x70_64 + v2));
            if (v4 == NULL) goto continue_b13;
            if ((uint8_t)VCALL(v4, 29)(v4) /* likely */ == 0) goto continue_b13;
            if ((uint8_t)VCALL(v4, 91)(v4, 128) /* likely */ == 0) {
                VCALL(v4, 23)(v4, a2 < 31 ? (uint32_t)a2 : 31) /* likely */;
            }
        continue_b13:
            v1 = (struct s_1409a0e00_32 *)this->f0x2f8_64;
            v5 = v3 + 1;
            v2 = v2 + 8;
            v3 = v5;
        } while (v3 < (int32_t)v1->f0x78_32);
        this->f0x18a_8 = a2;
        return;
    }
    v6 = (void *)this->vt->vf141(this, 0) /* likely */;
    if (v6 != NULL) {
        if ((uint8_t)VCALL(v6, 29)(v6) /* likely */ != 0) {
            if ((uint8_t)VCALL(v6, 91)(v6, 128) /* likely */ == 0) {
                VCALL(v6, 23)(v6, a2 < 31 ? (uint32_t)a2 : 31) /* likely */;
            }
        }
    }
    this->f0x18a_8 = a2;
    return;
}
