/* class_141d39798::vf57 @ 0x140adedd0
 * name: class_141d39798::vf57 (vtable); C name class_141d39798__vf57
 * 250 bytes, 21 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140adeeb9 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d39798 (slot 57, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 57 of 0x141d39798 vtable_141d39798 [code]
 *   slot 57 of 0x141d39978 vtable_141d39978 [code]
 *   slot 57 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d39798__vf57(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d39978::vf28 at 0x140ae38f1, through class_141d39978::vf57
 */
struct class_141d39798; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x58_64, f0x60_64, f0x120_32, f0x124_32 */

struct s_140adedd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adedd0_32) == 16, "");

// 0x140adedd0 class_141d39798__vf57 (250 bytes)
// likely: that there is no result (heuristic)
void class_141d39798__vf57(struct class_141d39798 *this, uint32_t a2, int32_t a3)
{
    uint32_t v1, v7, v8;
    int32_t v2, v3;
    int64_t v4;
    struct s_140adedd0_32 *v5;
    uint64_t v6;

    v1 = this->f0x124_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        if (v3 >= a3) break;
        v5 = (struct s_140adedd0_32 *)((int32_t)(*(uint16_u *)(this->f0x60_64 + (v4 << 1)) * this->f0x120_32) + this->f0x58_64);
        v6 = (int32_t)this->f0x28_32 + (uint64_t)v5;
        if ((*(uint32_u *)v6 & 0xf0000000) != 0x80000000 || *(uint32_u *)(v6 + 4) != a2) goto continue_b16;
        for (;;) {
            if (v3 >= a3) {
                if (v6 != 0) goto continue_b16;
                break;
            }
            v5->f0xc_32 = 0x3f8ccccd;
            v7 = (uint32_t)(*(int32_u *)v6 >> 14) & 0x3fff;
            if (v7 == 0x3fff) goto continue_b12;
            v5 = (struct s_140adedd0_32 *)((int32_t)(v7 * this->f0x120_32) + this->f0x58_64);
            v6 = (int32_t)this->f0x28_32 + (uint64_t)v5;
            v8 = *(uint32_u *)v6 & 0xf0000000;
            if (v8 == 0x40000000) break;
            if (v8 == 0x10000000) {
                *(uint32_u *)(v6 + 8) = 0;
                *(uint32_u *)(v6 + 28) = 1;
            }
        continue_b12:
            if (v6 == 0) break;
            v3 = v3 + 1;
        }
        v3 = a3;
    continue_b16:
        v4 = v4 - 1;
    } while (v4 > -1);
    if (v3 >= 1) {
        this->vt->vf33(this) /* likely */;
    }
    return;
}
