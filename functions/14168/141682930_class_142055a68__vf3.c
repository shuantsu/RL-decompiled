/* class_142055a68::vf3 @ 0x141682930
 * name: class_142055a68::vf3 (vtable); C name class_142055a68__vf3
 * 135 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168295d sub_141641ca0
 *   0x14168298d sub_1416824f0
 *   0x14168299a sub_1416558d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142055a68 (slot 3, overrides sub_1416558d0) [likely]
 * vtable slots:
 *   slot 3 of 0x142055a68 vtable_142055a68 [code]
 * interface:
 *   signature: i64@rax class_142055a68__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625370_0; /* likely: accessed elsewhere (types.h) */

struct class_142055a68; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141682930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141682930_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682930_32) == 136, "");

struct s_141682930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682930_33) == 520, "");

// 0x141682930 class_142055a68__vf3 (135 bytes)
// likely: the result (heuristic)
void *class_142055a68__vf3(struct class_142055a68 *this, void *a2, struct s_141625370_0 *a3, void *a4)
{
    uint8_t local_18[4];
    uint32_t local_14;

    if (*(uint8_t *)sub_141641ca0(local_18, a3, &local_14) == 0) {
        sub_1416558d0(this, a2, a3, a4);
    } else {
        sub_1416824f0((void *)this + 64, a2, local_14, a4, *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 512)) /* likely */;
    }
    return a2;
}
