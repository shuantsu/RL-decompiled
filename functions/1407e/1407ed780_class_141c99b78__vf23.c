/* class_141c99b78::vf23 @ 0x1407ed780
 * name: class_141c99b78::vf23 (vtable); C name class_141c99b78__vf23
 * 138 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ed790 class_141c998a8::vf23
 *   0x1407ed79f sub_1405aa190
 *   0x1407ed7cf (indirect)
 *   0x1407ed7f9 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c99b78 (slot 23, overrides class_141c998a8::vf23) [likely]
 * vtable slots:
 *   slot 23 of 0x141c99b78 vtable_141c99b78 [code]
 * interface:
 *   signature: i64@rax class_141c99b78__vf23(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ed780_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed780_1) == 84, "");

struct class_141c99b78; /* likely: a class, its layout is in types.h */

// 0x1407ed780 class_141c99b78__vf23 (138 bytes)
// likely: the result (heuristic)
struct s_1407ed780_1 *class_141c99b78__vf23(struct class_141c99b78 *this, struct s_1407ed780_1 *a2)
{
    void *v1;
    int32_t v2, v3;

    class_141c998a8__vf23((struct class_141c998a8 *)this, a2);
    sub_1405aa190(a2, (void *)this + 232) /* likely */;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 256, 4) /* likely */;
        return a2;
    }
    v1 = (void *)this + 259;
    v2 = 3;
    do {
        VCALL(a2, 1)(a2, v1, 1) /* likely */;
        v3 = v2 - 1;
        v1 = v1 - 1;
        v2 = v3;
    } while (v2 > -1);
    return a2;
}
