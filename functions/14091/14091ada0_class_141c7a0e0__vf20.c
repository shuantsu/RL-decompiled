/* class_141c7a0e0::vf20 @ 0x14091ada0
 * name: class_141c7a0e0::vf20 (vtable); C name class_141c7a0e0__vf20
 * 253 bytes, 17 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091adae sub_1403a79d0
 *   0x14091ade5 sub_140279080
 *   0x14091ae19 sub_1403a6150
 *   0x14091ae36 sub_1403a7030
 *   0x14091ae5f sub_1403a6150
 *   0x14091ae7b sub_1403a7030
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ce6c70 u"bEnableCollision"
 *   0x141ce6c98 u"UseFullPrecisionUVs"
 * class: class_141c7a0e0 (slot 20, overrides sub_1403a79d0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 20 of 0x141c7a0e0 vtable_141c7a0e0 [code]
 *   slot 20 of 0x141c7a440 vtable_141c7a440 [code]
 * interface:
 *   signature: i32@rax class_141c7a0e0__vf20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14091ada0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091ada0_1) == 60, "");

struct class_141c7a0e0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

struct s_14091ada0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091ada0_32) == 8, "");

// 0x14091ada0 class_141c7a0e0__vf20 (253 bytes)
// likely: the result (heuristic)
int32_t class_141c7a0e0__vf20(struct class_141c7a0e0 *this, struct s_14091ada0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v5;
    struct s_14091ada0_32 *v3, *v4;
    uint8_t local_28[8];
    uint8_t local_20[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_1403a79d0(__noarg, a2);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    if (a2 == NULL) {
        return v1;
    }
    if ((int32_t)this->f0x68_32 < 1) {
        v2 = 0;
    } else if ((int32_t)sub_140279080(*(uint64_u *)this->f0x60_64 + 424) > 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (a2->f0x38_32 == -1) {
        v3 = (struct s_14091ada0_32 *)sub_1403a6150(local_28, u"<uninitialized>", 1);
        v4 = (void *)a2 + 72;
    } else {
        v3 = (void *)a2 + 72;
        v4 = v3;
    }
    shadow_2 = v3->f0x0_64;
    if ((uint32_t)sub_1403a7030(&shadow_2, u"bEnableCollision") == 0) {
        v5 = v1;
    } else {
        v5 = v2 == 0 ? 0 : (uint32_t)v1;
    }
    if (a2->f0x38_32 == -1) {
        v4 = (struct s_14091ada0_32 *)sub_1403a6150(local_20, u"<uninitialized>", 1);
    }
    shadow_3 = v4->f0x0_64;
    if ((uint32_t)sub_1403a7030(&shadow_3, u"UseFullPrecisionUVs") != 0) {
        v5 = v2 == 0 ? 0 : v5;
    }
    return (uint64_t)v5;
}
