/* class_141b5d610::vf13 @ 0x140342fc0
 * name: class_141b5d610::vf13 (vtable); C name class_141b5d610__vf13
 * 207 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140342fdb sub_1403b6a50
 *   0x14034300f (indirect)
 *   0x14034302d (indirect)
 *   0x14034304f (indirect)
 *   0x140343068 (indirect)
 * tail calls:
 *   sub_14038f7b0
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b5d610 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141b5d610 vtable_141b5d610 [code]
 * interface:
 *   signature: i64@rax class_141b5d610__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140342fc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140342fc0_1) == 84, "");

struct class_141b5d610; /* likely: a class, its layout is in types.h */

// 0x140342fc0 class_141b5d610__vf13 (207 bytes)
// likely: the result (heuristic)
uint64_t class_141b5d610__vf13(struct class_141b5d610 *this, struct s_140342fc0_1 *a2)
{
    void *v1, *v4;
    int32_t v2, v3, v5, v6;

    sub_1403b6a50(this, a2);
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 120, 4) /* likely */;
    } else {
        v1 = (void *)this + 123;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 124, 4) /* likely */;
    } else {
        v4 = (void *)this + 127;
        v5 = 3;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    return sub_14038f7b0(a2, (void *)this + 128);
}
