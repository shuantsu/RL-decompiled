/* class_14201ade0::vf65 @ 0x1414ff660
 * name: class_14201ade0::vf65 (vtable); C name class_14201ade0__vf65
 * 52 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ff67e sub_1413cc510
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201ade0 (slot 65, overrides class_1420107d0::vf65) [likely]
 * vtable slots:
 *   slot 65 of 0x14201ade0 vtable_14201ade0 [code]
 * interface:
 *   signature: i32@rax class_14201ade0__vf65(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ff660_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff660_2) == 37, "");

struct s_1413903d0_2; /* likely: accessed elsewhere (types.h) */

struct class_14201ade0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

// 0x1414ff660 class_14201ade0__vf65 (52 bytes)
// likely: the result (heuristic)
int32_t class_14201ade0__vf65(struct class_14201ade0 *this, struct s_1413903d0_2 *a2, struct s_1414ff660_2 *a3)
{
    uint64_t v1;

    v1 = sub_1413cc510(this, this->f0x70_64, a2, a3->f0x24_8, a3->f0x10_64);
    a3->f0x0_64 = v1;
    return (int32_t)-(int32_t)(v1 != 0) + 2;
}
