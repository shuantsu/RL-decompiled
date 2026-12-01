/* class_1420107d0::vf5 @ 0x1413ceb70
 * name: class_1420107d0::vf5 (vtable); C name class_1420107d0__vf5
 * 125 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ceb89 sub_1413cc2a0
 *   0x1413ceb94 sub_1413c7cc0
 *   0x1413cebc9 sub_1413cc2a0
 *   0x1413cebd6 sub_1413797e0
 * tail calls:
 *   class_1420107d0::vf12
 *   class_1420107d0::vf12
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420107d0 (slot 5, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 5 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 5 of 0x14201ade0 vtable_14201ade0 [code]
 * interface:
 *   signature: void class_1420107d0__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf13 at 0x1413d1566, through class_1420107d0::vf5
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_1413ceb70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ceb70_32) == 49, "");

struct s_1413c7cc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413ceb70 class_1420107d0__vf5 (125 bytes)
// likely: that there is no result (heuristic)
void class_1420107d0__vf5(struct class_1420107d0 *this, void *a2)
{
    struct s_1413ceb70_32 *v1;

    v1 = (struct s_1413ceb70_32 *)this->f0x60_64;
    if (v1 != NULL) {
        *(uint128_u *)v1 = *(uint128_u *)a2;
        *(uint128_u *)((void *)v1 + 16) = *(uint128_u *)(a2 + 16);
        *(uint128_u *)((void *)v1 + 32) = *(uint128_u *)(a2 + 32);
        *(uint8_t *)(this->f0x60_64 + 48) = 1;
        sub_1413797e0(sub_1413cc2a0(this), 1);
        class_1420107d0__vf12(this); return;
    }
    sub_1413c7cc0(sub_1413cc2a0(this), a2);
    class_1420107d0__vf12(this); return;
}
