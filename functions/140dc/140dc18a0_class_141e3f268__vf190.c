/* class_141e3f268::vf190 @ 0x140dc18a0
 * name: class_141e3f268::vf190 (vtable); C name class_141e3f268__vf190
 * 140 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc18b0 sub_1405becd0
 *   0x140dc18ca sub_14038f5c0
 *   0x140dc191c sub_140dc1930
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 190, overrides _purecall) [likely]
 * vtable slots:
 *   slot 190 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf190(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0x400_64 */

struct s_140dc18a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc18a0_32) == 27, "");

// 0x140dc18a0 class_141e3f268__vf190 (140 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf190(struct class_141e3f268 *this, void *a2)
{
    struct s_140dc18a0_32 *v1;
    uint64_t local_18;

    if ((uint8_t)sub_1405becd0() == 0) {
        return;
    }
    v1 = (struct s_140dc18a0_32 *)this->f0x400_64;
    if (v1 != NULL) {
        sub_140dc1930(v1, this->f0xa0_64, *(uint64_u *)(a2 == NULL ? 192 : (uint64_t)a2 + 176), 0);
        return;
    }
    v1 = (struct s_140dc18a0_32 *)sub_14038f5c0(32) /* likely */;
    local_18 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_16 = 0;
        v1->f0x1a_8 = 1;
    }
    this->f0x400_64 = (uint64_t)v1;
    sub_140dc1930(v1, this->f0xa0_64, *(uint64_u *)(a2 == NULL ? 192 : (uint64_t)a2 + 176), 0);
    return;
}
