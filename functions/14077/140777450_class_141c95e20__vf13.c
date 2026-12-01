/* class_141c95e20::vf13 @ 0x140777450
 * name: class_141c95e20::vf13 (vtable); C name class_141c95e20__vf13
 * 238 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077746a class_141b842f8::vf13
 *   0x14077747c (indirect)
 *   0x1407774af (indirect)
 *   0x1407774c8 (indirect)
 *   0x1407774d5 sub_140761390
 *   0x1407774ff (indirect)
 *   0x140777518 (indirect)
 * tail calls:
 *   sub_14043adc0
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c95e20 (slot 13, overrides class_141b842f8::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141c95e20 vtable_141c95e20 [code]
 * interface:
 *   signature: void class_141c95e20__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140777450_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140777450_1) == 84, "");

struct class_141c95e20; /* likely: a class, its layout is in types.h */

// 0x140777450 class_141c95e20__vf13 (238 bytes)
// likely: that there is no result (heuristic)
void class_141c95e20__vf13(struct class_141c95e20 *this, struct s_140777450_1 *a2)
{
    void *v1, *v4;
    int32_t v2, v3, v5, v6;

    class_141b842f8__vf13((struct class_141b842f8 *)this, a2);
    VCALL(a2, 7)(a2, (void *)this + 600) /* likely */;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 608, 4) /* likely */;
    } else {
        v1 = (void *)this + 611;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    sub_140761390(a2, (void *)this + 632);
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 612, 2) /* likely */;
    } else {
        v4 = (void *)this + 613;
        v5 = 1;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    sub_14043adc0(a2, (void *)this + 616); return;
}
