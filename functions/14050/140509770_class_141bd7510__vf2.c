/* class_141bd7510::vf2 @ 0x140509770
 * name: class_141bd7510::vf2 (vtable); C name class_141bd7510__vf2
 * 165 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140509791 sub_1404f8bb0
 *   0x14050979c sub_1404f8bb0
 *   0x1405097d3 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd7510 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141bd7510 vtable_141bd7510 [code]
 * interface:
 *   signature: void class_141bd7510__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f8bb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141bd7510; /* likely: a class, its layout is in types.h */

struct s_140509770_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140509770_32) == 84, "");

// 0x140509770 class_141bd7510__vf2 (165 bytes)
// likely: that there is no result; the types of 1 variable (heuristic)
void class_141bd7510__vf2(struct class_141bd7510 *this, struct s_1404f8bb0_0 *a2)
{
    struct s_140509770_32 *v1;
    void *v2;
    int32_t v3, v4;

    v1 = (struct s_140509770_32 *)sub_1404f8bb0(sub_1404f8bb0(a2, (void *)this + 16), (void *)this + 24);
    if (v1->f0x50_32 == 0) {
        VCALL(v1, 1)(v1, (void *)this + 32, 4) /* likely */; return;
    }
    v2 = (void *)this + 35;
    v3 = 3;
    do {
        VCALL(v1, 1)(v1, v2, 1) /* likely */;
        v4 = v3 - 1;
        v2 = v2 - 1;
        v3 = v4;
    } while (v3 > -1);
    return;
}
