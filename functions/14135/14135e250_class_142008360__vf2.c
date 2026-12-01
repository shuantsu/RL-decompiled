/* class_142008360::vf2 @ 0x14135e250
 * name: class_142008360::vf2 (vtable); C name class_142008360__vf2
 * 90 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135e274 WaitForSingleObject (import)
 *   0x14135e287 sub_14135e770
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008360 (slot 2, overrides class_1420082c8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x142008360 vtable_142008360 [code]
 * interface:
 *   signature: i64@rax class_142008360__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008360; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14135e250_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e250_32) == 16, "");

// 0x14135e250 class_142008360__vf2 (90 bytes)
// likely: the result (heuristic)
void *class_142008360__vf2(struct class_142008360 *this)
{
    struct s_14135e250_32 *v1;

    v1 = (struct s_14135e250_32 *)this->f0x20_64;
    if (v1->f0xc_32 == 0) {
        return (void *)this + 24;
    }
    if (v1->f0xc_32 != 0) {
        if ((uint32_t)WaitForSingleObject(v1->f0x0_64, 0) /* likely */ != 0) {
            return (void *)this + 24;
        }
        v1->f0xc_32 = v1->f0xc_32 + 1;
        sub_14135e770(v1, this);
    }
    return (void *)v1 + 16;
}
