/* class_141a60bd8::vf5 @ 0x14027aa80
 * name: class_141a60bd8::vf5 (vtable); C name class_141a60bd8__vf5
 * 100 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027aabe (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60bd8 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141a60bd8 vtable_141a60bd8 [code]
 * interface:
 *   signature: i8@rax class_141a60bd8__vf5(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14027aa80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[236];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[44];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027aa80_1) == 296, "");

struct s_14027aa80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027aa80_2) == 248, "");

// 0x14027aa80 class_141a60bd8__vf5 (100 bytes)
// likely: the result (heuristic)
int8_t class_141a60bd8__vf5(uint64_t a1, struct s_14027aa80_1 *a2, struct s_14027aa80_2 *a3)
{
    uint32_t v1, v2;
    bool v3;

    v1 = a2->f0xf4_32;
    if (v1 == 2 || v1 == 5) {
        v2 = a3->f0xf4_32;
        if (v2 == 2 || v2 == 5) {
            return 0;
        }
    }
    if (a2->f0x124_32 == 0) {
        return 1;
    }
    v3 = (uint8_t)VCALL(a2, 0)(a2, a3, a3) /* likely */ != 0;
    return v3;
}
