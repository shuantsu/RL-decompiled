/* class_142010360::vf2 @ 0x1413c27f0
 * name: class_142010360::vf2 (vtable); C name class_142010360__vf2
 * 73 bytes, 7 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c2808 sub_1413bd6a0
 *   0x1413c2829 sub_1413be5f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010360 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142010360 vtable_142010360 [code]
 * interface:
 *   signature: void class_142010360__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010360; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64 */

struct s_1413bd6a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c27f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413be5f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c27f0_32) == 64, "");

struct s_1413be5f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c27f0 class_142010360__vf2 (73 bytes)
// likely: that there is no result (heuristic)
void class_142010360__vf2(struct class_142010360 *this, uint8_t a2)
{
    struct s_1413c27f0_32 *v1;
    struct s_1413be5f0_0 *v2;

    if (a2 != 0) {
        sub_1413bd6a0(this->f0x38_64);
    }
    v1 = (struct s_1413c27f0_32 *)this->f0x30_64;
    if (v1 != NULL && a2 == 0) {
        v2 = (struct s_1413be5f0_0 *)v1->f0x38_64;
        if (v2 != NULL) {
            sub_1413be5f0(v2, 3);
        }
    }
    return;
}
