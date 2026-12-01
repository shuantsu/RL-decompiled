/* class_14201be08::vf1 @ 0x141740d30
 * name: class_14201be08::vf1 (vtable); C name class_14201be08__vf1
 * 153 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141740d58 sub_141373d60
 *   0x141740d65 sub_1413741b0
 *   0x141740d75 sub_141374d20
 *   0x141740d87 (indirect)
 *   0x141740dad (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201be08 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x14201be08 vtable_14201be08 [code]
 * interface:
 *   signature: void class_14201be08__vf1(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201be08; /* likely: a class, its layout is in types.h */

// 0x141740d30 class_14201be08__vf1 (153 bytes)
// likely: that there is no result (heuristic)
void class_14201be08__vf1(struct class_14201be08 *this, uint32_t a2, void *a3, int64_t a4)
{
    void *v1, *v2, *v4;
    uint32_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a4 == -1) {
        a4 = sub_141373d60(a3);
    }
    sub_1413741b0(&shadow_0);
    sub_141374d20(&shadow_0, a3, a4);
    this->vt->vf3__purecall(this, a2, &shadow_0) /* likely */;
    v1 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
    return;
}
