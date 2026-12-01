/* class_142022220::vf15 @ 0x141516ff0
 * name: class_142022220::vf15 (vtable); C name class_142022220__vf15
 * 86 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141517011 sub_141534a60
 *   0x141517028 sub_141517050
 *   0x141517039 sub_1414e77a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142022220 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i8@rax class_142022220__vf15(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141534a60_1; /* likely: accessed elsewhere (types.h) */

struct s_141516ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141534a60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141516ff0_32) == 32, "");

struct s_141534a60_0; /* likely: accessed elsewhere (types.h) */

// 0x141516ff0 class_142022220__vf15 (86 bytes)
// likely: the result (heuristic)
int8_t class_142022220__vf15(struct class_142022220 *this, void *a2, struct s_141534a60_1 *a3)
{
    struct s_141516ff0_32 *v1;
    uint8_t local_28;

    v1 = (struct s_141516ff0_32 *)this->f0x8_64;
    local_28 = 0;
    sub_141534a60(v1->f0x18_64, a3, &local_28);
    sub_141517050(a2 == NULL ? 0 : (uint64_t)a2 - 32, &local_28);
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return 1;
}
