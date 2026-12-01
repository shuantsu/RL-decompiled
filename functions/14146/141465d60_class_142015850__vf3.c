/* class_142015850::vf3 @ 0x141465d60
 * name: class_142015850::vf3 (vtable); C name class_142015850__vf3
 * 101 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141465d78 sub_141466500
 *   0x141465d95 (indirect)
 *   0x141465da3 sub_14135f680
 *   0x141465db1 sub_14135f700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142015850 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 3 of 0x142015850 vtable_142015850 [code]
 * interface:
 *   signature: void class_142015850__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141465d60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141465d60_1) == 64, "");

struct class_142015850; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141465d60 class_142015850__vf3 (101 bytes)
// likely: that there is no result (heuristic)
void class_142015850__vf3(struct class_142015850 *this, struct s_141465d60_1 *a2)
{
    void *v1, *v4;
    uint64_t v2;
    struct s_14135f680_0 *v3;
    struct s_14135f700_0 *v5;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint8_t)sub_141466500(this, &shadow_2, a2) == 0) {
        return;
    }
    v1 = (void *)a2->f0x38_64;
    v2 = (shadow_2 << 4) + this->f0x40_64;
    v3 = (struct s_14135f680_0 *)VCALL(v1, 14)(v1, &shadow_2, a2) /* likely */;
    if (v3 != NULL) {
        sub_14135f680(v3);
    }
    v4 = (void *)(v2 + 8);
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    *(ptr_u *)v4 = v3;
    return;
}
