/* class_141ea4fb8::vf78 @ 0x140f13500
 * name: class_141ea4fb8::vf78 (vtable); C name class_141ea4fb8__vf78
 * 167 bytes, 13 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f13509 class_141ea0920::vf78
 *   0x140f1354b sub_140f57cb0
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ea4fb8 (slot 78, overrides class_141ea4598::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141ea4fb8 vtable_141ea4fb8 [code]
 * interface:
 *   signature: void class_141ea4fb8__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea4fb8; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64, f0x88_8, f0x8c_64, f0xa0_64 */

struct s_140f13500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140f13500_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13500_32) == 72, "");

struct s_140f13500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1336];
    uint64_t f0x538_64;
    uint8_t _pad_0x540[48];
    uint64_t f0x570_64; /* struct s_140f13500_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13500_33) == 1400, "");

struct s_140f13500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13500_34) == 632, "");

// 0x140f13500 class_141ea4fb8__vf78 (167 bytes)
// likely: that there is no result (heuristic)
void class_141ea4fb8__vf78(struct class_141ea4fb8 *this, uint64_t a2)
{
    struct s_140f13500_32 *v1, *v2;
    uint8_t v3;

    class_141ea0920__vf78((struct class_141ea0920 *)this, a2);
    v1 = (struct s_140f13500_32 *)this->f0x80_64;
    if (v1 != NULL) {
        if (!((v1->f0x10_32 >> 25) & 1)) {
            v2 = v1;
            while (((uint64_t)v2->f0x10_32 & 0x600) == 0) {
                v2 = (struct s_140f13500_32 *)v2->f0x40_64;
                if (v2 == NULL) goto L_b7;
            }
        }
        this->f0x80_64 = sub_140f57cb0(this->f0x78_64, v1);
    }
L_b7:
    if (this->f0x8c_64 == 0) {
        return;
    }
    v3 = this->f0x88_8;
    if (v3 == 0) {
        this->f0xa0_64 = *(uint64_u *)(this->f0x78_64 + 1336);
        return;
    }
    if (v3 == 1) {
        this->f0xa0_64 = *(uint64_u *)(*(uint64_u *)(this->f0x78_64 + 1392) + 624);
    }
    return;
}
