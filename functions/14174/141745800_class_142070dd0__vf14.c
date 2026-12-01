/* class_142070dd0::vf14 @ 0x141745800
 * name: class_142070dd0::vf14 (vtable); C name class_142070dd0__vf14
 * 46 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141745823 ordinal_12 (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142070dd0 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x142070dd0 vtable_142070dd0 [code]
 * interface:
 *   signature: void class_142070dd0__vf14(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070dd0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x141745800 class_142070dd0__vf14 (46 bytes)
// likely: that there is no result (heuristic)
void class_142070dd0__vf14(struct class_142070dd0 *this, uint8_t a2)
{
    uint64_t v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x18_64;
    if (v1 != -1) {
        shadow_0 = a2 == 0;
        ((fn_t)*(uint64_u *)&g_141a4be18)(v1, 0x8004667e, &shadow_0) /* likely */;
    }
    return;
}
