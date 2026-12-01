/* class_141b55608::vf13 @ 0x1403223e0
 * name: class_141b55608::vf13 (vtable); C name class_141b55608__vf13
 * 169 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403223f5 sub_1403b6a50
 *   0x140322404 (indirect)
 *   0x14032240e sub_140314130
 *   0x14032241a sub_140314130
 *   0x14032244f (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b55608 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141b55608 vtable_141b55608 [code]
 * interface:
 *   signature: i64@rax class_141b55608__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403223e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403223e0_1) == 84, "");

struct class_141b55608; /* likely: a class, its layout is in types.h */

struct s_140314130_0; /* likely: accessed elsewhere (types.h) */

// 0x1403223e0 class_141b55608__vf13 (169 bytes)
// likely: the result (heuristic)
uint64_t class_141b55608__vf13(struct class_141b55608 *this, struct s_1403223e0_1 *a2)
{
    void *v1;
    int32_t v2, v4;
    uint64_t v3;

    sub_1403b6a50(this, a2);
    sub_140314130(sub_140314130(VCALL(a2, 7)(a2, (void *)this + 96) /* likely */, (void *)this + 104), (void *)this + 120);
    if (a2->f0x50_32 == 0) {
        return VCALL(a2, 1)(a2, (void *)this + 136, 4) /* likely */;
    }
    v1 = (void *)this + 139;
    v2 = 3;
    do {
        v3 = VCALL(a2, 1)(a2, v1, 1) /* likely */;
        v4 = v2 - 1;
        v1 = v1 - 1;
        v2 = v4;
    } while (v2 > -1);
    return v3;
}
