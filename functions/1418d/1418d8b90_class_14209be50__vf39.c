/* class_14209be50::vf39 @ 0x1418d8b90
 * name: class_14209be50::vf39 (vtable); C name class_14209be50__vf39
 * 184 bytes, 1 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d8ba7 (indirect)
 *   0x1418d8bbb (indirect)
 *   0x1418d8bd0 (indirect)
 *   0x1418d8be5 (indirect)
 *   0x1418d8bfa (indirect)
 *   0x1418d8c0e (indirect)
 *   0x1418d8c22 (indirect)
 * tail calls:
 *   sub_14183b4e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209be50 (slot 39, overrides _purecall) [likely]
 * vtable slots:
 *   slot 39 of 0x14209be50 vtable_14209be50 [code]
 * interface:
 *   signature: void class_14209be50__vf39(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209be50; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_64 */

struct s_1418d8b90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint16_t f0x9c_16;
    uint16_t f0x9e_16;
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d8b90_1) == 164, "");

// 0x1418d8b90 class_14209be50__vf39 (184 bytes)
// likely: that there is no result (heuristic)
void class_14209be50__vf39(struct class_14209be50 *this, struct s_1418d8b90_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;

    v1 = (void *)this->f0x30_64;
    a2->f0x88_64 = VCALL(v1, 102)(v1) /* likely */;
    v2 = (void *)this->f0x30_64;
    a2->f0x90_32 = (uint32_t)VCALL(v2, 103)(v2) /* likely */;
    v3 = (void *)this->f0x30_64;
    a2->f0x98_32 = (uint32_t)VCALL(v3, 107)(v3) /* likely */;
    v4 = (void *)this->f0x30_64;
    a2->f0x94_32 = (uint32_t)VCALL(v4, 105)(v4) /* likely */;
    v5 = (void *)this->f0x30_64;
    a2->f0x9c_16 = (uint16_t)VCALL(v5, 109)(v5) /* likely */;
    v6 = (void *)this->f0x30_64;
    a2->f0x9e_16 = (uint16_t)VCALL(v6, 111)(v6) /* likely */;
    v7 = (void *)this->f0x30_64;
    a2->f0xa0_32 = (uint32_t)VCALL(v7, 91)(v7) /* likely */;
    sub_14183b4e0((void *)this + 24, a2, this->f0x8_64); return;
}
