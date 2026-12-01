/* class_141bcd670::vf20 @ 0x1404c9ae0
 * name: class_141bcd670::vf20 (vtable); C name class_141bcd670__vf20
 * 150 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c9af5 sub_1403a79d0
 *   0x1404c9b26 sub_1403a6150
 *   0x1404c9b3f sub_1403a7030
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141bb8680 u"Texture"
 * class: class_141bcd670 (slot 20, overrides sub_1403a79d0; also inherited by 16 classes) [likely]
 * vtable slots:
 *   slot 20 of 0x141bcd670 vtable_141bcd670 [code]
 *   slot 20 of 0x141bcd990 vtable_141bcd990 [code]
 *   slot 20 of 0x141bcdcb0 vtable_141bcdcb0 [code]
 *   slot 20 of 0x141bcdfd0 vtable_141bcdfd0 [code]
 *   slot 20 of 0x141bce2f0 vtable_141bce2f0 [code]
 *   slot 20 of 0x141bce610 vtable_141bce610 [code]
 *   slot 20 of 0x141bce930 vtable_141bce930 [code]
 *   slot 20 of 0x141bcec68 vtable_141bcec68 [code]
 *   slot 20 of 0x141bcefa0 vtable_141bcefa0 [code]
 *   slot 20 of 0x141bcf2d8 vtable_141bcf2d8 [code]
 *   slot 20 of 0x141bcf610 vtable_141bcf610 [code]
 *   slot 20 of 0x141bcf948 vtable_141bcf948 [code]
 *   slot 20 of 0x141bcfc80 vtable_141bcfc80 [code]
 *   slot 20 of 0x141bcffb8 vtable_141bcffb8 [code]
 *   slot 20 of 0x141bd02f0 vtable_141bd02f0 [code]
 *   slot 20 of 0x141bd0628 vtable_141bd0628 [code]
 * interface:
 *   signature: i32@rax class_141bcd670__vf20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404c9ae0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c9ae0_1) == 60, "");

struct class_141bcd670; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

struct s_1404c9ae0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c9ae0_32) == 8, "");

// 0x1404c9ae0 class_141bcd670__vf20 (150 bytes)
// likely: the result (heuristic)
int32_t class_141bcd670__vf20(struct class_141bcd670 *this, struct s_1404c9ae0_1 *a2)
{
    uint64_t v1;
    struct s_1404c9ae0_32 *v2;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = sub_1403a79d0(__noarg, a2);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    if (a2 == NULL) {
        return v1;
    }
    if (a2->f0x38_32 == -1) {
        v2 = (struct s_1404c9ae0_32 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
    } else {
        v2 = (void *)a2 + 72;
    }
    shadow_2 = v2->f0x0_64;
    if ((uint32_t)sub_1403a7030(&shadow_2, u"Texture") != 0) {
        return this->f0x100_64 == 0;
    }
    return (uint64_t)(uint32_t)v1;
}
