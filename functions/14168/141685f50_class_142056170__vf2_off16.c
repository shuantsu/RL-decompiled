/* class_142056170::vf2_off16 @ 0x141685f50
 * name: class_142056170::vf2_off16 (vtable); C name class_142056170__vf2_off16
 * 14 bytes, 2 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14160c080
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142056170 (slot 2 of its table at +0x10, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 2 of 0x142056178 vtable_142056178 [code]
 * interface:
 *   signature: void class_142056170__vf2_off16(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141685f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14160c080_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685f50_0) == 24, "");

struct s_14160c080_0; /* likely: accessed elsewhere (types.h) */

// 0x141685f50 class_142056170__vf2_off16 (14 bytes)
void class_142056170__vf2_off16(struct s_141685f50_0 *a1)
{
    struct s_14160c080_0 *v1;

    v1 = (struct s_14160c080_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_14160c080(v1); return;
    }
    return;
}
