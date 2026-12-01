/* class_141dff640::vf26 @ 0x140ce5350
 * name: class_141dff640::vf26 (vtable); C name class_141dff640__vf26
 * 144 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f12a0
 * calls:
 *   0x140ce53a1 (indirect)
 *   0x140ce53c0 class_141dff4a8::class_141dff4a8
 * tail calls:
 *   sub_141365750
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dff640 (slot 26, introduced)
 * vtable slots:
 *   slot 26 of 0x141dff640 vtable_141dff640 [code]
 * interface:
 *   signature: i64@rax class_141dff640__vf26(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff640; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_140cdcc50_3; /* likely: accessed elsewhere (types.h) */

struct class_141dff4a8; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x140ce5350 class_141dff640__vf26 (144 bytes)
// likely: the result (heuristic)
uint64_t class_141dff640__vf26(struct class_141dff640 *this, uint64_t a2, struct s_140cdcc50_3 *a3, uint64_t a4)
{
    void *v1;
    struct class_141dff4a8 *v2;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    if (a2 == 0) {
        return 0;
    }
    shadow_1 = 72;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_141dff4a8 *)VCALL(v1, 14)(v1, this, 160, &shadow_1) /* likely */;
    local_28 = (uint64_t)v2;
    if (v2 != NULL) {
        v2 = (struct class_141dff4a8 *)class_141dff4a8__ctor(v2, this->f0x48_64, a2, a3, a4);
    }
    return sub_141365750(this, v2, 0);
}
