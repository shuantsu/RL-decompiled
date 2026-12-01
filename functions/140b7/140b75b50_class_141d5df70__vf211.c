/* class_141d5df70::vf211 @ 0x140b75b50
 * name: class_141d5df70::vf211 (vtable); C name class_141d5df70__vf211
 * 282 bytes, 19 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b75b97 sub_1405969d0
 *   0x140b75be1 sub_140324c10
 *   0x140b75c0f (indirect)
 *   0x140b75c43 sub_140324c10
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423c1724 g_1423c1724 read 4
 * class: class_141d5df70 (slot 211, introduced)
 * vtable slots:
 *   slot 211 of 0x141d5df70 vtable_141d5df70 [code]
 * interface:
 *   signature: void class_141d5df70__vf211(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d5df70::vf18 at 0x140b807ac, through class_141d5df70::vf211
 * virtual caller (likely): class_141d5df70::vf18 at 0x140b809e1, through class_141d5df70::vf211
 * virtual caller (likely): class_141d5df70::vf8 at 0x140b81918, through class_141d5df70::vf211
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x2d8_64, f0x2e0_32, f0x2e4_32, f0x2e8_64, f0x2f0_32, f0x2f4_32 */

struct s_140b75b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b75b50_32) == 288, "");

// 0x140b75b50 class_141d5df70__vf211 (282 bytes)
// likely: that there is no result (heuristic)
void class_141d5df70__vf211(struct class_141d5df70 *this)
{
    uint64_t v1, v5, v7, v8, v10;
    int32_t v2, v4, v6;
    struct s_140b75b50_32 *v3;
    void *v9;

    if ((int32_t)this->f0x2f0_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x2e8_64);
            if (v3 != NULL && v3->f0x118_64 != 0) {
                sub_1405969d0(v3);
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x2f0_32);
    }
    if (*(uint32_u *)&g_1423b8e00 == 1) {
        if (*(uint32_u *)&g_1423b8e04 == 0 && *(uint32_u *)&g_1423c1724 == 0) {
            this->f0x2f0_32 = 0;
            if (this->f0x2f4_32 != 0) {
                this->f0x2f4_32 = 0;
                v5 = this->f0x2e8_64;
                if (v5 != 0) {
                    this->f0x2e8_64 = sub_140324c10(v5, 0, 8) /* likely */;
                }
            }
        }
    }
    v6 = this->f0x2e0_32;
    if (v6 >= 1) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = (void *)(this->f0x2d8_64 + v7);
            VCALL(v9, 0)(v9, 0) /* likely */;
            v7 = v7 + 72;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    this->f0x2e0_32 = 0;
    if (this->f0x2e4_32 != 0) {
        this->f0x2e4_32 = 0;
        v10 = this->f0x2d8_64;
        if (v10 != 0) {
            this->f0x2d8_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    return;
}
