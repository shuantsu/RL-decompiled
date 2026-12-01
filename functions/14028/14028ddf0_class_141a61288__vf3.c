/* class_141a61288::vf3 @ 0x14028ddf0
 * name: class_141a61288::vf3 (vtable); C name class_141a61288__vf3
 * 103 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028de34 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a61288 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141a61288 vtable_141a61288 [code]
 * interface:
 *   signature: void class_141a61288__vf3(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61288; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14028ddf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028ddf0_32) == 32, "");

// 0x14028ddf0 class_141a61288__vf3 (103 bytes)
// likely: that there is no result (heuristic)
void class_141a61288__vf3(struct class_141a61288 *this)
{
    struct s_14028ddf0_32 *v1;
    uint64_t v2;
    int32_t v3, v5;
    void *v4;

    v1 = (struct s_14028ddf0_32 *)this->f0x10_64;
    if ((int32_t)v1->f0xc_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v1->f0x18_64 + 8);
        if (v4 != NULL) {
            VCALL(v4, 3)(v4) /* likely */;
        }
        v5 = v3 + 1;
        v2 = v2 + 16;
        v3 = v5;
    } while (v3 < (int32_t)v1->f0xc_32);
    return;
}
