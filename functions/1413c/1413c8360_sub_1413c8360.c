/* sub_1413c8360 @ 0x1413c8360
 * 231 bytes, 4 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c837a sub_1413797e0
 *   0x1413c83a2 (indirect)
 *   0x1413c8421 sub_1413c5e50
 *   0x1413c8432 sub_14135f700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142010638 g_142010638 stored
 *   0x14251f348 g_14251f348 read 8
 *   0x1425306a0 g_1425306a0 arg
 * interface:
 *   signature: void sub_1413c8360(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c8360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c8360_32) == 12, "");

struct class_142010638; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x10_64, f0x18_64, f0x20_64, f0x24_32, f0x28_64, f0x30_64, f0x38_32, f0x38_64 */

// 0x1413c8360 sub_1413c8360 (231 bytes)
// likely: that there is no result (heuristic)
void sub_1413c8360(void *a1, void *a2)
{
    struct s_1413c8360_32 *v1;
    void *v2;
    struct class_142010638 *v3;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1413c8360_32 *)sub_1413797e0(a1, 0x80000);
    v2 = *(ptr_u *)&g_14251f348;
    shadow_1 = 2;
    v3 = (struct class_142010638 *)VCALL(v2, 14)(v2, a1, 64, &shadow_1) /* likely */;
    if (v3 != NULL) {
        v3->f0x10_64 = 0;
        v3->f0x18_64 = 0;
        v3->f0x20_64 = 0;
        v3->f0x28_64 = 0;
        v3->f0x30_64 = 0;
        v3->f0x38_64 = 0;
        v3->f0x10_32 = 0x3f800000;
        v3->f0x24_32 = 0x3f800000;
        v3->f0x38_32 = 0x3f800000;
        v3->vt = (void *)&g_141dfa7f0;
        v3->vt = (void *)&g_142010638;
        v3->f0x8_32 = 1;
    }
    *(uint128_u *)&v3->f0x10_32 = *(uint128_u *)a2;
    *(uint128_u *)&v3->f0x20_64 = *(uint128_u *)(a2 + 16);
    *(uint128_u *)&v3->f0x30_64 = *(uint128_u *)(a2 + 32);
    sub_1413c5e50((void *)v1 + 64, &g_1425306a0, v3);
    v1->f0xa_16 = v1->f0xa_16 | 0x800;
    sub_14135f700(v3);
    return;
}
