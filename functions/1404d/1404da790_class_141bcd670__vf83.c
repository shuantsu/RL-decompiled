/* class_141bcd670::vf83 @ 0x1404da790
 * name: class_141bcd670::vf83 (vtable); C name class_141bcd670__vf83
 * 112 bytes, 10 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404da7b8 sub_1404f0da0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bcd670 (slot 83, overrides class_141bb8ae0::vf83; also inherited by 16 classes) [likely]
 * vtable slots:
 *   slot 83 of 0x141bcd670 vtable_141bcd670 [code]
 *   slot 83 of 0x141bcd990 vtable_141bcd990 [code]
 *   slot 83 of 0x141bcdcb0 vtable_141bcdcb0 [code]
 *   slot 83 of 0x141bcdfd0 vtable_141bcdfd0 [code]
 *   slot 83 of 0x141bce2f0 vtable_141bce2f0 [code]
 *   slot 83 of 0x141bce610 vtable_141bce610 [code]
 *   slot 83 of 0x141bce930 vtable_141bce930 [code]
 *   slot 83 of 0x141bcec68 vtable_141bcec68 [code]
 *   slot 83 of 0x141bcefa0 vtable_141bcefa0 [code]
 *   slot 83 of 0x141bcf2d8 vtable_141bcf2d8 [code]
 *   slot 83 of 0x141bcf610 vtable_141bcf610 [code]
 *   slot 83 of 0x141bcf948 vtable_141bcf948 [code]
 *   slot 83 of 0x141bcfc80 vtable_141bcfc80 [code]
 *   slot 83 of 0x141bcffb8 vtable_141bcffb8 [code]
 *   slot 83 of 0x141bd02f0 vtable_141bd02f0 [code]
 *   slot 83 of 0x141bd0628 vtable_141bd0628 [code]
 * interface:
 *   signature: i64@rax class_141bcd670__vf83(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcd670; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_1404da790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404da790_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404da790_32) == 88, "");

struct s_1404da790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404da790_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404da790_33) == 136, "");

// 0x1404da790 class_141bcd670__vf83 (112 bytes)
// likely: the result (heuristic)
void *class_141bcd670__vf83(struct class_141bcd670 *this, uint32_t a2)
{
    struct s_1404da790_32 *v1;
    uint64_t v2;
    struct s_1404da790_33 *v3;

    if (a2 == 0) {
        return (void *)this + 200;
    }
    if (a2 != 1) {
        return NULL;
    }
    v1 = (struct s_1404da790_32 *)this->f0x40_64;
    v2 = sub_1404f0da0();
    if (v2 == 0) {
        return (void *)this + 256;
    }
    v3 = (struct s_1404da790_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return NULL;
    }
    while ((uint64_t)v3 != v2) {
        v3 = (struct s_1404da790_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return NULL;
        }
    }
    return (void *)this + 256;
}
