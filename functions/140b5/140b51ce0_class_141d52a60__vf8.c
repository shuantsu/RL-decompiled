/* class_141d52a60::vf8 @ 0x140b51ce0
 * name: class_141d52a60::vf8 (vtable); C name class_141d52a60__vf8
 * 150 bytes, 15 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b51ce9 sub_140b2db40
 *   0x140b51d23 sub_1406cae40
 *   0x140b51d2d sub_1403378d0
 *   0x140b51d3a sub_1406cae40
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d52a60 (slot 8, overrides sub_140b2db40) [likely]
 * vtable slots:
 *   slot 8 of 0x141d52a60 vtable_141d52a60 [code]
 * interface:
 *   signature: i64@rax class_141d52a60__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d52a60; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x70_64 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b51ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b51ce0_33 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b51ce0_32) == 120, "");

struct s_140b51ce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b51ce0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b51ce0_33) == 136, "");

// 0x140b51ce0 class_141d52a60__vf8 (150 bytes)
// likely: the result (heuristic)
uint64_t class_141d52a60__vf8(struct class_141d52a60 *this)
{
    uint64_t v1, v5;
    uint32_t v2;
    struct class_141d52a60 *v3;
    struct s_140b51ce0_32 *v4;
    struct s_140b51ce0_33 *v6;

    v1 = sub_140b2db40(this);
    if (*(uint32_u *)&g_1423c1728 == 0) {
        return v1;
    }
    v2 = this->f0x10_32;
    if ((v2 >> 25) & 1) {
        return v2;
    }
    v3 = this;
    do {
        v1 = v3->f0x10_32;
        if ((v1 & 0x600) != 0) {
            return v1;
        }
        v3 = (struct class_141d52a60 *)v3->f0x40_64;
    } while (v3 != NULL);
    if (this->f0x70_64 != (uint64_t)v3) {
        return v1;
    }
    v4 = (struct s_140b51ce0_32 *)sub_1403378d0(sub_1406cae40(), 0);
    if (v4 == NULL) {
        v1 = v4->f0x70_64;
        this->f0x70_64 = v1;
        return v1;
    }
    v5 = sub_1406cae40();
    if (v5 == 0) {
        v1 = v4->f0x70_64;
        this->f0x70_64 = v1;
        return v1;
    }
    v6 = (struct s_140b51ce0_33 *)v4->f0x50_64;
    while (v6 != NULL) {
        if ((uint64_t)v6 == v5) {
            v1 = v4->f0x70_64;
            this->f0x70_64 = v1;
            return v1;
        }
        v6 = (struct s_140b51ce0_33 *)v6->f0x80_64;
    }
    v4 = NULL;
    v1 = v4->f0x70_64;
    this->f0x70_64 = v1;
    return v1;
}
