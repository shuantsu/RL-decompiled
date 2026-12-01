/* class_141d87648::vf80 @ 0x140c207b0
 * name: class_141d87648::vf80 (vtable); C name class_141d87648__vf80
 * 167 bytes, 14 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c20811 _wcsicmp (import)
 *   0x140c2084b sub_1403ec2b0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d87648 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141d87648 vtable_141d87648 [code]
 * interface:
 *   signature: i32@rax class_141d87648__vf80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ec2b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c207b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c207b0_1) == 12, "");

struct class_141d87648; /* likely: a class, its layout is in types.h; fields used here: f0x128_64, f0x130_32 */

// 0x140c207b0 class_141d87648__vf80 (167 bytes)
// likely: the result (heuristic)
int32_t class_141d87648__vf80(struct class_141d87648 *this, struct s_140c207b0_1 *a2, struct s_1403ec2b0_0 *a3)
{
    uint64_t v1, v3, v4, v5;
    int32_t v2, v6;

    if ((int32_t)this->f0x130_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = this->f0x128_64 + v1;
        if (v3 == 0) goto continue_b10;
        if (a2->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = a2->f0x0_64;
        }
        if (*(uint32_u *)(v3 + 8) == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = *(uint64_u *)v3;
        }
        if ((uint32_t)_wcsicmp(v5, v4) /* likely */ == 0) {
            sub_1403ec2b0(a3, v3 + 24);
            return 1;
        }
    continue_b10:
        v6 = v2 + 1;
        v1 = v1 + 48;
        v2 = v6;
    } while (v2 < (int32_t)this->f0x130_32);
    return 0;
}
