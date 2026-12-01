/* class_141cd9158::vf78 @ 0x1408c69b0
 * name: class_141cd9158::vf78 (vtable); C name class_141cd9158__vf78
 * 196 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c69e4 (indirect)
 *   0x1408c69fa (indirect)
 *   0x1408c6a21 sub_1403a9c70
 *   0x1408c6a34 (indirect)
 *   0x1408c6a4d sub_14094d270
 *   0x1408c6a64 sub_1403963c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cd3df8 u"FOOTSTEP no owner"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fc350 g_1424fc350 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cd9158 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141cd9158 vtable_141cd9158 [code]
 * interface:
 *   signature: void class_141cd9158__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd9158; /* likely: a class, its layout is in types.h; fields used here: f0x68_32 */

struct s_1408c69b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408c69b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c69b0_1) == 144, "");

struct s_1408c69b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c69b0_32) == 152, "");

struct s_1408c69b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c69b0_33) == 8, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408c69b0 class_141cd9158__vf78 (196 bytes)
// likely: that there is no result (heuristic)
void class_141cd9158__vf78(struct class_141cd9158 *this, struct s_1408c69b0_1 *a2)
{
    struct s_1408c69b0_32 *v1;
    void *v2;
    struct s_1408c69b0_33 *v3;
    uint64_t v4, v5;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 != NULL) {
        v1 = (struct s_1408c69b0_32 *)a2->f0x88_64;
        if (v1 != NULL) {
            v2 = (void *)v1->f0x90_64;
            if (v2 != NULL) {
                if (VCALL(v2, 182)(v2) /* likely */ == 0) {
                    return;
                }
                v3 = (struct s_1408c69b0_33 *)VCALL(v2, 182)(v2) /* likely */;
                v4 = *(uint64_u *)&g_1424fc350;
                shadow_1 = this->f0x68_32;
                v5 = *(uint64_u *)(v3->f0x0_64 + 536);
                ((fn_t)v5)(v3, sub_1403a9c70(v3, v4, 0), &shadow_1, 0) /* likely */;
                return;
            }
        }
    }
    if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) == 0) {
        return;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FOOTSTEP no owner") /* likely */;
    return;
}
