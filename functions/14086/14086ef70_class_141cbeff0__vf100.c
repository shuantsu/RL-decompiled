/* class_141cbeff0::vf100 @ 0x14086ef70
 * name: class_141cbeff0::vf100 (vtable); C name class_141cbeff0__vf100
 * 147 bytes, 14 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086efd7 sub_14094d1d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cbeff0 (slot 100, overrides class_141c813f8::vf100) [likely]
 * vtable slots:
 *   slot 100 of 0x141cbeff0 vtable_141cbeff0 [code]
 * interface:
 *   signature: void class_141cbeff0__vf100(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbeff0; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x170_8, f0x170_32, f0x190_8 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14086ef70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[744];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086ef70_32) == 1004, "");

// 0x14086ef70 class_141cbeff0__vf100 (147 bytes)
// likely: that there is no result (heuristic)
void class_141cbeff0__vf100(struct class_141cbeff0 *this)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    struct s_14094d1d0_0 *v5;
    struct s_14086ef70_32 *v6;

    v1 = this->f0x108_32;
    if (v1 >= 1) {
        if ((this->f0x170_8 & 1) == 0) {
            v2 = 32;
        } else if (v1 > 1) {
            v2 = 104;
        } else {
            v2 = 32;
        }
        v3 = this->f0x100_64 + v2;
        v4 = *(uint32_u *)v3;
        if (((uint8_t)v4 & 2) == 0 && (((uint8_t)v4 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
            *(uint32_u *)v3 = v4 | 1;
        }
    }
    this->f0x170_32 = this->f0x170_32 & 0xfffffffe;
    if ((this->f0x190_8 & 1) == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_1424ffc98;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_14086ef70_32 *)sub_14094d1d0(v5, 0);
    }
    v6->f0x3e8_32 = v6->f0x3e8_32 & 0xfbffffff;
    v6->f0xf8_32 = v6->f0xf8_32 | 0x200000;
    v6->f0xfc_32 = v6->f0xfc_32 | 0x100;
    return;
}
