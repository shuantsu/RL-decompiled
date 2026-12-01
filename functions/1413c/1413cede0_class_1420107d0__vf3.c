/* class_1420107d0::vf3 @ 0x1413cede0
 * name: class_1420107d0::vf3 (vtable); C name class_1420107d0__vf3
 * 140 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cedf9 sub_1413cc2a0
 *   0x1413cee04 sub_1413c7e10
 *   0x1413cee48 sub_1413cc2a0
 *   0x1413cee55 sub_1413797e0
 * tail calls:
 *   class_1420107d0::vf12
 *   class_1420107d0::vf12
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_1420107d0 (slot 3, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 3 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 3 of 0x14201ade0 vtable_14201ade0 [code]
 * interface:
 *   signature: void class_1420107d0__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf47 at 0x1413ce4bf, through class_1420107d0::vf3
 * virtual caller (likely): class_1420107d0::vf33 at 0x1413cf5ca, through class_1420107d0::vf3
 * virtual caller (likely): class_1420107d0::vf45 at 0x1413d0102, through class_1420107d0::vf3
 * virtual caller (likely): class_1420107d0::vf21 at 0x1413d02dc, through class_1420107d0::vf3
 * virtual caller (likely): class_1420107d0::vf27 at 0x1413d064c, through class_1420107d0::vf3
 * virtual caller (likely): class_1420107d0::vf23 at 0x1413d081e, through class_1420107d0::vf3
 * virtual caller (likely): class_1420107d0::vf29 at 0x1413d0b86, through class_1420107d0::vf3
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_1413c7e10_1; /* likely: accessed elsewhere (types.h) */

struct s_1413c7e10_0; /* likely: accessed elsewhere (types.h) */

// 0x1413cede0 class_1420107d0__vf3 (140 bytes)
// likely: that there is no result (heuristic)
void class_1420107d0__vf3(struct class_1420107d0 *this, struct s_1413c7e10_1 *a2)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)this->f0x60_64;
    if (v1 != NULL) {
        v2 = *(uint128_u *)a2;
        local_38 = v2;
        v3 = *(uint128_u *)((void *)a2 + 16);
        local_28 = v3;
        *(uint128_u *)v1 = v2;
        *(uint128_u *)(v1 + 16) = v3;
        *(uint64_u *)(v1 + 32) = 0;
        *(uint64_u *)(v1 + 40) = 0x3f800000;
        sub_1413797e0(sub_1413cc2a0(this), 1);
        class_1420107d0__vf12(this); return;
    }
    sub_1413c7e10(sub_1413cc2a0(this), a2);
    class_1420107d0__vf12(this); return;
}
