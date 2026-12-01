/* class_141b770a8::vf90 @ 0x1403d2b40
 * name: class_141b770a8::vf90 (vtable); C name class_141b770a8__vf90
 * 131 bytes, 13 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d2b58 sub_1403ddde0
 *   0x1403d2ba8 _wtoi64 (import)
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b770a8 (slot 90, overrides class_141a8bc00::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141b770a8 vtable_141b770a8 [code]
 * interface:
 *   signature: i64@rax class_141b770a8__vf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b770a8; /* likely: a class, its layout is in types.h */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403d2b40 class_141b770a8__vf90 (131 bytes)
// likely: the result (heuristic)
uint64_t class_141b770a8__vf90(struct class_141b770a8 *this, void *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3;
    uint16_t v2;

    if ((uint32_t)sub_1403ddde0(this, a4, a6) == 0) {
        return 0;
    }
    if (a2 == NULL) {
        return (uint64_t)a2;
    }
    v1 = a2;
    for (;;) {
        v2 = *(uint16_u *)v1;
        if (v2 == 45 || v2 == 43) goto continue_1403d2b7f;
        for (;;) {
            if ((uint16_t)(*(uint16_u *)v1 - 48) > 9) {
                v3 = v1;
                break;
            }
            v3 = v1 + 2;
            if ((uint64_t)v1 == 0xfffffffffffffffe) break;
            v1 = v3;
        }
    L_b9:
        if (a2 == v3) {
            return 0;
        }
        *(uint64_u *)a3 = _wtoi64(a2) /* likely */;
        a2 = v3;
        return (uint64_t)a2;
    continue_1403d2b7f:
        v3 = v1 + 2;
        if ((uint64_t)v1 == 0xfffffffffffffffe) goto L_b9;
        v1 = v3;
    }
}
