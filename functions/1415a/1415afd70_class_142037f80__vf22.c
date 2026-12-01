/* class_142037f80::vf22 @ 0x1415afd70
 * name: class_142037f80::vf22 (vtable); C name class_142037f80__vf22
 * 74 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415afd85 class_142036b00::vf22
 *   0x1415afd9e sub_1413c5580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142037f80 (slot 22, overrides class_142036d10::vf22) [likely]
 * vtable slots:
 *   slot 22 of 0x142037f80 vtable_142037f80 [code]
 * interface:
 *   signature: i64@rax class_142037f80__vf22(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142037f80; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1415afd70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1415afd70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415afd70_32) == 112, "");

struct s_1415afd70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415afd70_33) == 28, "");

// 0x1415afd70 class_142037f80__vf22 (74 bytes)
// likely: the result (heuristic)
void *class_142037f80__vf22(struct class_142037f80 *this, void *a2)
{
    struct s_1415afd70_32 *v1;
    struct s_1415afd70_33 *v2, *v3;
    uint32_t v4;

    class_142036b00__vf22((struct class_142036b00 *)this, a2);
    v1 = *(ptr_u *)a2;
    v2 = (struct s_1415afd70_33 *)this->f0x68_64;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = (struct s_1415afd70_33 *)v1->f0x68_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    v1->f0x68_64 = (uint64_t)v2;
    return a2;
}
