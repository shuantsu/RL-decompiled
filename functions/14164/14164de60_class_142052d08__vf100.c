/* class_142052d08::vf100 @ 0x14164de60
 * name: class_142052d08::vf100 (vtable); C name class_142052d08__vf100
 * 73 bytes, 8 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164de8c sub_1413d1e00
 * tail calls:
 *   sub_14135f720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142052d08 (slot 100, overrides class_142011168::vf100) [likely]
 * vtable slots:
 *   slot 100 of 0x142052d08 vtable_142052d08 [code]
 * interface:
 *   signature: void class_142052d08__vf100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052d08; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64 */

struct s_14164de60_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[13];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164de60_1) == 18, "");

struct s_14164de60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14164de60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164de60_32) == 24, "");

struct s_14164de60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5192];
    uint32_t f0x1448_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164de60_33) == 5196, "");

// 0x14164de60 class_142052d08__vf100 (73 bytes)
// likely: that there is no result (heuristic)
void class_142052d08__vf100(struct class_142052d08 *this, struct s_14164de60_1 *a2)
{
    bool v1;

    v1 = this == NULL;
    if (!v1) {
        this->f0x8_32 = this->f0x8_32 + 1;
    }
    if (a2->f0x0_32 == 8) {
        if (*(uint32_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 5192) != 0) {
            sub_1413d1e00(this, (uint32_t)(int8_t)a2->f0x11_8);
        }
    }
    if (v1) {
        return;
    }
    sub_14135f720(this); return;
}
