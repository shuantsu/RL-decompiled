/* class_142016660::vf8 @ 0x141496e00
 * name: class_142016660::vf8 (vtable); C name class_142016660__vf8
 * 113 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141496e14 (indirect)
 *   0x141496e34 sub_141452550
 *   0x141496e47 sub_141452550
 * tail calls:
 *   sub_1414985b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016660 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x142016660 vtable_142016660 [code]
 * interface:
 *   signature: void class_142016660__vf8(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016660; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x40_64, f0xa0_8 */

struct s_141496e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141452550_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496e00_32) == 24, "");

struct s_141452550_0; /* likely: accessed elsewhere (types.h) */

// 0x141496e00 class_142016660__vf8 (113 bytes)
// likely: that there is no result (heuristic)
void class_142016660__vf8(struct class_142016660 *this, uint32_t a2)
{
    uint64_t v1, v2;

    if ((a2 & 0x102) == 0) {
        v1 = sub_141452550(*(uint64_u *)(this->f0x10_64 + 16));
        if (this->f0x40_64 <= v1) {
            return;
        }
        v2 = sub_141452550(*(uint64_u *)(this->f0x10_64 + 16));
    } else {
        if ((uint8_t)this->vt->vf2(this) /* likely */ != 0) {
            if (((this->f0xa0_8 >> 1) & 1) == 0) {
                return;
            }
        }
        v2 = 0;
    }
    sub_1414985b0(this, v2, (this->f0xa0_8 >> 1) & 1); return;
}
