/* class_141cd7660::vf18 @ 0x1408c9460
 * name: class_141cd7660::vf18 (vtable); C name class_141cd7660__vf18
 * 199 bytes, 14 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c9479 sub_14088dcd0
 *   0x1408c948a sub_140312940
 *   0x1408c94b2 _wcsicmp (import)
 *   0x1408c94e3 sub_140324820
 *   0x1408c94f8 sub_1403ad960
 *   0x1408c950d sub_1408cea70
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cd60b0 "none"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cd7660 (slot 18, overrides sub_14088dcd0) [likely]
 * vtable slots:
 *   slot 18 of 0x141cd7660 vtable_141cd7660 [code]
 * interface:
 *   signature: void class_141cd7660__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd7660; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x188_32 */

struct s_1408c9460_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c9460_32) == 12, "");

struct s_1403ad960_1; /* likely: accessed elsewhere (types.h) */

// 0x1408c9460 class_141cd7660__vf18 (199 bytes)
// likely: that there is no result (heuristic)
void class_141cd7660__vf18(struct class_141cd7660 *this)
{
    struct s_1408c9460_32 *v1;
    uint64_t v2, v3, v6;
    uint8_t v4;
    uint32_t v5;
    uint64_t local_18;
    uint64_t local_10;

    sub_14088dcd0(this);
    v1 = (struct s_1408c9460_32 *)sub_140312940(&local_18, "none");
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    if (this->f0x188_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = this->f0x180_64;
    }
    if ((uint32_t)_wcsicmp(v3, v2) /* likely */ == 0) {
        v4 = 0;
    } else {
        v5 = this->f0x188_32;
        if ((v5 == 0 ? 0 : v5 - 1) == 0) {
            v4 = 0;
        } else {
            v4 = 1;
        }
    }
    local_10 = 0;
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if (v4 != 0) {
        sub_1408cea70(sub_1403ad960(this, &local_18, 0), (void *)this + 384, 1);
    }
    return;
}
