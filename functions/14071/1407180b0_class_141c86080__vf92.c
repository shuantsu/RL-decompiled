/* class_141c86080::vf92 @ 0x1407180b0
 * name: class_141c86080::vf92 (vtable); C name class_141c86080__vf92
 * 387 bytes, 8 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407180d9 (indirect)
 *   0x140718142 (indirect)
 *   0x140718175 (indirect)
 *   0x1407181b9 (indirect)
 *   0x1407181c9 (indirect)
 *   0x1407181f0 sub_140707ef0
 *   0x1407181fd sub_14072f450
 *   0x140718212 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c86080 (slot 92, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 92 of 0x141c86080 vtable_141c86080 [code]
 * interface:
 *   signature: void class_141c86080__vf92(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf90 at 0x1407043c3, through class_141c7ee60::vf92 (vf92_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c86080::vf90 at 0x140704498, through class_141c86080::vf92 (vf92_DumpTempAllocsToFile)
 */
struct s_1407180b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1407180b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407180b0_2) == 72, "");

struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0x118_8, f0x11d_8 */

struct s_1407180b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140707ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407180b0_32) == 72, "");

struct s_1407180b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407180b0_33) == 168, "");

struct s_14072f450_0; /* likely: accessed elsewhere (types.h) */

struct s_140707ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407180b0 class_141c86080__vf92 (387 bytes)
// likely: that there is no result (heuristic)
void class_141c86080__vf92(struct class_141c86080 *this, uint64_t a2, struct s_1407180b0_2 *a3)
{
    uint128_t xmm1; // = xmm1 at entry
    struct s_1407180b0_32 *v1, *v4;
    struct s_1407180b0_33 *v2;
    void *v3;
    struct s_14072f450_0 *v5;
    uint64_t v6;
    uint64_t local_58;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_1407180b0_32 *)a3->f0x40_64;
    v2 = (struct s_1407180b0_33 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    if ((this->f0x118_8 & 4) != 0) {
        xmm1 = 0;
    }
    local_48 = v2->f0x90_64;
    local_40 = v2->f0x98_32;
    local_38 = v2->f0x9c_64;
    local_30 = v2->f0xa4_32;
    v3 = (void *)(uint64_t)this->vt;
    local_58 = (uint64_t)&local_38;
    if ((uint32_t)((struct class_141c86080_vtbl *)v3)->vf111(this, a3, xmm1, &local_48) /* likely */ != 0) {
        VCALL(v2, 137)(v2, &local_48, &local_38, 0.0, this->f0x11d_8 == 2) /* likely */;
        v2->f0x90_64 = local_48;
        v2->f0x98_32 = local_40;
        v2->f0x9c_64 = local_38;
        v2->f0xa4_32 = local_30;
        VCALL(v2, 192)(v2, 0, 1) /* likely */;
        v4 = (struct s_1407180b0_32 *)a3->f0x40_64;
        v5 = (struct s_14072f450_0 *)VCALL(v4, 78)(v4) /* likely */;
        if (v5 != NULL) {
            local_28 = 0;
            local_20 = 0;
            sub_140707ef0(v4->f0x40_64, &local_28, 1);
            sub_14072f450(v5, &local_28);
            local_20 = 0;
            v6 = local_28;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
            }
        }
    }
    return;
}
