/* class_141cdf598::vf20 @ 0x1408d8510
 * name: class_141cdf598::vf20 (vtable); C name class_141cdf598__vf20
 * 233 bytes, 12 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d851e sub_1403a79d0
 *   0x1408d855f sub_1403a6150
 *   0x1408d857c sub_1403a7030
 *   0x1408d858c sub_1408dde20
 *   0x1408d85c2 sub_1403a6150
 *   0x1408d85de sub_1403a7030
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cdd580 u"AnimSets"
 *   0x141cdd598 u"bUsePrecomputedShadows"
 * class: class_141cdf598 (slot 20, overrides sub_1403a79d0; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 20 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 20 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 20 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 20 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 20 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 20 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 20 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 20 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: i32@rax class_141cdf598__vf20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408d8510_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8510_1) == 60, "");

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_1408d8510_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8510_32) == 8, "");

// 0x1408d8510 class_141cdf598__vf20 (233 bytes)
// likely: the result (heuristic)
int32_t class_141cdf598__vf20(struct class_141cdf598 *this, struct s_1408d8510_1 *a2)
{
    uint64_t v1;
    struct s_1408d8510_32 *v2, *v3;
    uint32_t v4;
    uint8_t local_28[8];
    uint8_t local_20[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_1403a79d0(__noarg, a2);
    if ((uint32_t)v1 == 0 || a2 == NULL) {
        return v1;
    }
    if (a2->f0x38_32 == -1) {
        v2 = (struct s_1408d8510_32 *)sub_1403a6150(local_28, u"<uninitialized>", 1);
        v3 = (void *)a2 + 72;
    } else {
        v2 = (void *)a2 + 72;
        v3 = v2;
    }
    shadow_2 = v2->f0x0_64;
    if ((uint32_t)sub_1403a7030(&shadow_2, u"AnimSets") != 0) {
        v4 = (uint32_t)sub_1408dde20(this->f0x90_64) == 0 ? (uint32_t)v1 : 0;
        return v4;
    }
    if (a2->f0x38_32 == -1) {
        v3 = (struct s_1408d8510_32 *)sub_1403a6150(local_20, u"<uninitialized>", 1);
    }
    shadow_3 = v3->f0x0_64;
    v1 = (uint32_t)sub_1403a7030(&shadow_3, u"bUsePrecomputedShadows") != 0 ? 0 : (uint32_t)v1;
    return v1;
}
