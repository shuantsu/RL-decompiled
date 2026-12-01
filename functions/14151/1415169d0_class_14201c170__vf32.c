/* class_14201c170::vf32 @ 0x1415169d0
 * name: class_14201c170::vf32 (vtable); C name class_14201c170__vf32
 * 173 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415169f5 sub_1413741b0
 *   0x141516a1a sub_1413c9dd0
 *   0x141516a40 sub_1414e71a0
 *   0x141516a65 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201c170 (slot 32, introduced)
 * vtable slots:
 *   slot 32 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h */

struct s_1414e4c90_1; /* likely: accessed elsewhere (types.h) */

struct s_1414e71a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1415169d0 class_14201c170__vf32 (173 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf32(struct class_14201c170 *this, struct s_1414e71a0_1 *a2, struct s_1414e4c90_1 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1;
    void *v2, *v3, *v5;
    uint32_t v4;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1413741b0(&shadow_3);
    v1 = *(uint64_u *)a4 & 0xfffffffffffffffc;
    sub_1413c9dd0(v1 + 12, *(uint64_u *)v1 & 0x7fffffffffffffff, &shadow_3);
    sub_1414e71a0(this, a2, a3, &shadow_3, a5, a6) /* likely */;
    v2 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v3 = v2 + 8;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (v4 == 1) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v2) /* likely */;
    }
    return;
}
