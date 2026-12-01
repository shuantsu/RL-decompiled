/* class_141c79330::vf8 @ 0x1406ee6d0
 * name: class_141c79330::vf8 (vtable); C name class_141c79330__vf8
 * 89 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406ee6d9 sub_1403b2430
 *   0x1406ee6e4 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c79330 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141c79330 vtable_141c79330 [code]
 * interface:
 *   signature: i64@rax class_141c79330__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c79330; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

struct s_1406ee6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[202];
    uint8_t f0xe2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ee6d0_32) == 227, "");

// 0x1406ee6d0 class_141c79330__vf8 (89 bytes)
// likely: the result (heuristic)
uint64_t class_141c79330__vf8(struct class_141c79330 *this)
{
    struct s_1406ee6d0_32 *v1;
    uint64_t v2;
    int32_t v3, v4;

    sub_1403b2430(this);
    v1 = (struct s_1406ee6d0_32 *)this->vt->vf79(this) /* likely */;
    if ((int32_t)this->f0x78_32 < 1) {
        return (uint64_t)v1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v1 = *(ptr_u *)(v2 + this->f0x70_64);
        if (v1 != NULL) {
            v1->f0x10_64 = v1->f0x10_64 | 0x400000000;
            v1->f0xe2_8 = 16;
        }
        v4 = v3 + 1;
        v2 = v2 + 8;
        v3 = v4;
    } while (v3 < (int32_t)this->f0x78_32);
    return (uint64_t)v1;
}
