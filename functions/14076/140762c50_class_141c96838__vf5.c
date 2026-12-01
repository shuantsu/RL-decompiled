/* class_141c96838::vf5 @ 0x140762c50
 * name: class_141c96838::vf5 (vtable); C name class_141c96838__vf5
 * 75 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140762c65 sub_14038f5c0
 *   0x140762c7a sub_140434b30
 *   0x140762c8b sub_140534190
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c96838 (slot 5, overrides class_141be4af0::vf5) [likely]
 * vtable slots:
 *   slot 5 of 0x141c96838 vtable_141c96838 [code]
 * interface:
 *   signature: void class_141c96838__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140434b30_1; /* likely: accessed elsewhere (types.h) */

struct class_141c96838; /* likely: a class, its layout is in types.h */

struct s_140434b30_0; /* likely: accessed elsewhere (types.h) */

// 0x140762c50 class_141c96838__vf5 (75 bytes)
// likely: that there is no result (heuristic)
void class_141c96838__vf5(struct class_141c96838 *this, struct s_140434b30_1 *a2)
{
    struct s_140434b30_0 *v1;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_140434b30_0 *)sub_14038f5c0(480) /* likely */;
    shadow_3 = (uint64_t)v1;
    if (v1 != NULL) {
        v1 = (struct s_140434b30_0 *)sub_140434b30(v1, a2);
    }
    sub_140534190(this, v1, shadow_2);
    return;
}
