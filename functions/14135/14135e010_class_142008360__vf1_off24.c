/* class_142008360::vf1_off24 @ 0x14135e010
 * name: class_142008360::vf1_off24 (vtable); C name class_142008360__vf1_off24
 * 80 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135e02e WaitForSingleObject (import)
 *   0x14135e041 sub_14135e770
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008360 (slot 1 of its table at +0x18, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 1 of 0x142008378 vtable_142008378 [code]
 * interface:
 *   signature: i8@rax class_142008360__vf1_off24(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135e010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14135e010_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e010_0) == 16, "");

struct s_14135e010_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e010_32) == 16, "");

// 0x14135e010 class_142008360__vf1_off24 (80 bytes)
// likely: the result (heuristic)
int8_t class_142008360__vf1_off24(struct s_14135e010_0 *a1)
{
    struct s_14135e010_32 *v1;

    v1 = (struct s_14135e010_32 *)a1->f0x8_64;
    if (v1->f0xc_32 != 0) {
        if ((uint32_t)WaitForSingleObject(v1->f0x0_64, 0) /* likely */ != 0) {
            return 0;
        }
        v1->f0xc_32 = v1->f0xc_32 + 1;
        sub_14135e770(v1, (void *)a1 - 24);
    }
    return 1;
}
