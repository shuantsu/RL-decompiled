/* class_141d2e9e0::vf61 @ 0x140ab5cf0
 * name: class_141d2e9e0::vf61 (vtable); C name class_141d2e9e0__vf61
 * 98 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab5d24 sub_14036d060
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d2e9e0 (slot 61, introduced)
 * vtable slots:
 *   slot 61 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 * interface:
 *   signature: void class_141d2e9e0__vf61(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ab5cf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab5cf0_1) == 12, "");

struct class_141d2e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x2a0_64, f0x2a8_32 */

// 0x140ab5cf0 class_141d2e9e0__vf61 (98 bytes)
// likely: that there is no result (heuristic)
void class_141d2e9e0__vf61(struct class_141d2e9e0 *this, struct s_140ab5cf0_1 *a2, int32_t a3)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;

    if (a3 >= 0) {
        v1 = this->f0x2a8_32;
        if (v1 < a3 + 1) {
            sub_14036d060((void *)this + 672, (uint32_t)(a3 - v1 + 1));
        }
        v2 = this->f0x2a0_64 + (int64_t)a3 * 12;
        v3 = a2->f0x8_32;
        *(uint64_u *)v2 = a2->f0x0_64;
        *(uint32_u *)(v2 + 8) = v3;
    }
    return;
}
