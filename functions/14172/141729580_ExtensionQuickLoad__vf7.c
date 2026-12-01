/* ExtensionQuickLoad::vf7 @ 0x141729580
 * name: ExtensionQuickLoad::vf7 (vtable); C name ExtensionQuickLoad__vf7
 * 127 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417295c1 sub_141729600
 *   0x1417295d0 (indirect)
 *   0x1417295ef sub_1417286c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: ExtensionQuickLoad (slot 7, overrides _purecall)
 * vtable slots:
 *   slot 7 of 0x14206e848 ExtensionQuickLoad [msvc]
 * interface:
 *   signature: void ExtensionQuickLoad__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionQuickLoad; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x70_64, f0x78_64, f0x80_8 */

struct s_141729580_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141729580_1) == 24, "");

struct s_141729600_0; /* likely: accessed elsewhere (types.h) */

// 0x141729580 ExtensionQuickLoad__vf7 (127 bytes)
// likely: that there is no result (heuristic)
void ExtensionQuickLoad__vf7(struct ExtensionQuickLoad *this, struct s_141729580_1 *a2)
{
    struct s_141729600_0 *v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;
    uint8_t v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x18_64 == 0) {
        return;
    }
    v1 = (struct s_141729600_0 *)this->f0x70_64;
    v2 = (void *)a2->f0x10_64;
    v3 = v2 - 32;
    if (v1 != NULL) {
        v4 = *(uint64_u *)v3;
        v5 = *(uint64_u *)(v2 - 24) - 1;
        shadow_0 = (uint64_t)v3;
        sub_141729600(v1, &shadow_0, v4, v5);
    }
    v6 = (void *)this->f0x10_64;
    VCALL(v6, 5)(v6, v3) /* likely */;
    v7 = this->f0x80_8;
    this->f0x78_64 = 0;
    if (v7 == 0) {
        sub_1417286c0(this, a2);
    }
    return;
}
