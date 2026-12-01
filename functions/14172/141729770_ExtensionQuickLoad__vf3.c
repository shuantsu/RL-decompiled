/* ExtensionQuickLoad::vf3 @ 0x141729770
 * name: ExtensionQuickLoad::vf3 (vtable); C name ExtensionQuickLoad__vf3
 * 155 bytes, 14 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419faf60
 * calls:
 *   0x1417297c2 (indirect)
 *   0x1417297da sub_1417280c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: ExtensionQuickLoad (slot 3, overrides _purecall)
 * vtable slots:
 *   slot 3 of 0x14206e848 ExtensionQuickLoad [msvc]
 * interface:
 *   signature: i64@rax ExtensionQuickLoad__vf3(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionQuickLoad; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_32, f0x70_64, f0x80_8 */

struct s_1417280c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141729770 ExtensionQuickLoad__vf3 (155 bytes)
// likely: the result (heuristic)
uint64_t ExtensionQuickLoad__vf3(struct ExtensionQuickLoad *this, void *a2, uint32_t a3, uint64_t a4)
{
    struct s_1417280c0_0 *v1;
    uint8_t v2;
    uint64_t local_10;

    if (this->f0x10_64 != 0) {
        return 0;
    }
    if (((uint32_t)a4 & (uint32_t)(a4 - 1)) != 0 || (uint32_t)a4 == 0) {
        return 0;
    }
    this->f0x10_64 = (uint64_t)a2;
    this->f0x20_32 = a4;
    if (this->f0x70_64 == 0 && a3 == 0) {
        v1 = (struct s_1417280c0_0 *)VCALL(a2, 3)(a2, a3 + 64, a2, a4, 0xfffffffffffffffe) /* likely */;
        this->f0x70_64 = (uint64_t)v1;
        local_10 = (uint64_t)v1;
        if (v1 != NULL) {
            sub_1417280c0(v1, this->f0x10_64, __noarg, __noarg) /* likely */;
        }
    }
    if (this->f0x70_64 != 0 || a3 != 1) {
        v2 = 0;
    } else {
        v2 = a3;
    }
    this->f0x80_8 = v2;
    return (uint64_t)this + 8;
}
