/* class_1420296e8::vf44 @ 0x141570500
 * name: class_1420296e8::vf44 (vtable); C name class_1420296e8__vf44
 * 200 bytes, 14 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141570557 sub_141577d60
 *   0x1415705a0 sub_141543270
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420296e8 (slot 44, introduced)
 * vtable slots:
 *   slot 44 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: void class_1420296e8__vf44(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64 */

struct s_141570500_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570500_1) == 104, "");

struct s_141570500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570500_32) == 36, "");

// 0x141570500 class_1420296e8__vf44 (200 bytes)
// likely: that there is no result (heuristic)
void class_1420296e8__vf44(struct class_1420296e8 *this, struct s_141570500_1 *a2)
{
    uint64_t v1, v2, v5;
    struct s_141570500_32 *v3;
    bool v4;
    uint32_t v6;

    v1 = this->f0x78_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(this->f0x70_64 + (v2 << 3));
        v4 = v3 == NULL;
        if (!v4) {
            v3->f0x20_32 = (v3->f0x20_32 + 1) & 0x8fbfffff;
        }
        sub_141577d60((void *)a2 + 88, (void *)a2 + 88, a2->f0x60_64 + 1);
        v5 = a2->f0x58_64 + ((a2->f0x60_64 - 1) << 3);
        if (v5 != 0) {
            *(ptr_u *)v5 = v3;
            if (v4) goto continue_b11;
            v3->f0x20_32 = (v3->f0x20_32 + 1) & 0x8fbfffff;
        }
        if (v4 || ((uint8_t)(uint64_t)v3 & 1) != 0) goto continue_b11;
        v6 = v3->f0x20_32;
        if ((v6 & 0x3fffff) != 0) {
            v3->f0x20_32 = v6 - 1;
            sub_141543270(v3);
        }
    continue_b11:
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}
