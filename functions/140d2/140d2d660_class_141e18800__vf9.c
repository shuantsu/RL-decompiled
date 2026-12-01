/* class_141e18800::vf9 @ 0x140d2d660
 * name: class_141e18800::vf9 (vtable); C name class_141e18800__vf9
 * 75 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2d685 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e18800 (slot 9, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 9 of 0x141e18800 vtable_141e18800 [code]
 *   slot 9 of 0x141e18988 vtable_141e18988 [code]
 * interface:
 *   signature: i32@rax class_141e18800__vf9(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e18800; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x140d2d660 class_141e18800__vf9 (75 bytes)
// likely: the result (heuristic)
int32_t class_141e18800__vf9(struct class_141e18800 *this, void *a2)
{
    void *v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        shadow_0 = 0;
        if ((uint8_t)VCALL(v1, 1)(v1, &shadow_0, 0) /* likely */ != 0) {
            *(uint32_u *)a2 = shadow_0;
            return 1;
        }
    }
    *(uint32_u *)a2 = 0;
    return 0;
}
