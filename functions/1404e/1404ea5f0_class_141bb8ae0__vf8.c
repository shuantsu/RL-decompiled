/* class_141bb8ae0::vf8 @ 0x1404ea5f0
 * name: class_141bb8ae0::vf8 (vtable); C name class_141bb8ae0__vf8
 * 162 bytes, 16 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ea5fd sub_1403b2430
 *   0x1404ea60d sub_1404631b0
 *   0x1404ea649 sub_1404f0da0
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bb8ae0 (slot 8, overrides sub_1403b2430; also inherited by 106 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141bb8ae0 vtable_141bb8ae0 [code]
 *   slot 8 of 0x141bb8e00 vtable_141bb8e00 [code]
 *   slot 8 of 0x141bb9120 vtable_141bb9120 [code]
 *   slot 8 of 0x141bb9440 vtable_141bb9440 [code]
 *   slot 8 of 0x141bb9760 vtable_141bb9760 [code]
 *   slot 8 of 0x141bb9a80 vtable_141bb9a80 [code]
 *   slot 8 of 0x141bb9da0 vtable_141bb9da0 [code]
 *   slot 8 of 0x141bba0c0 vtable_141bba0c0 [code]
 *   slot 8 of 0x141bba3e0 vtable_141bba3e0 [code]
 *   slot 8 of 0x141bba700 vtable_141bba700 [code]
 *   slot 8 of 0x141bbaa20 vtable_141bbaa20 [code]
 *   slot 8 of 0x141bbad40 vtable_141bbad40 [code]
 *   slot 8 of 0x141bbb060 vtable_141bbb060 [code]
 *   slot 8 of 0x141bbb380 vtable_141bbb380 [code]
 *   slot 8 of 0x141bbb6a0 vtable_141bbb6a0 [code]
 *   slot 8 of 0x141bbb9c0 vtable_141bbb9c0 [code]
 * interface:
 *   signature: void class_141bb8ae0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bb8ae0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x78_64, f0x80_64 */

struct s_1404ea5f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404ea5f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ea5f0_32) == 88, "");

struct s_1404ea5f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404ea5f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ea5f0_33) == 136, "");

// 0x1404ea5f0 class_141bb8ae0__vf8 (162 bytes)
// likely: that there is no result (heuristic)
void class_141bb8ae0__vf8(struct class_141bb8ae0 *this)
{
    struct s_1404ea5f0_32 *v1, *v4;
    uint64_t v2, v5;
    struct s_1404ea5f0_33 *v3, *v6;

    sub_1403b2430(this);
    if (this->f0x78_64 == 0) {
        v1 = (struct s_1404ea5f0_32 *)this->f0x40_64;
        v2 = sub_1404631b0();
        if (v2 == 0) {
            this->f0x78_64 = this->f0x40_64;
        } else {
            v3 = (struct s_1404ea5f0_33 *)v1->f0x50_64;
            if (v3 != NULL) {
                while ((uint64_t)v3 != v2) {
                    v3 = (struct s_1404ea5f0_33 *)v3->f0x80_64;
                    if (v3 == NULL) goto L_b7;
                }
                this->f0x78_64 = this->f0x40_64;
            }
        }
    }
L_b7:
    if (this->f0x80_64 != 0) {
        return;
    }
    v4 = (struct s_1404ea5f0_32 *)this->f0x40_64;
    v5 = sub_1404f0da0();
    if (v5 == 0) {
        this->f0x80_64 = this->f0x40_64;
        return;
    }
    v6 = (struct s_1404ea5f0_33 *)v4->f0x50_64;
    if (v6 == NULL) {
        return;
    }
    do {
        if ((uint64_t)v6 == v5) {
            this->f0x80_64 = this->f0x40_64;
            return;
        }
        v6 = (struct s_1404ea5f0_33 *)v6->f0x80_64;
    } while (v6 != NULL);
    return;
}
