/* class_141eec318::vf113 @ 0x140f1d870
 * name: class_141eec318::vf113 (vtable); C name class_141eec318__vf113
 * 103 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1d8c3 class_141b7eaa0::vf113
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eec318 (slot 113, overrides class_141b7eaa0::vf113) [likely]
 * vtable slots:
 *   slot 113 of 0x141eec318 vtable_141eec318 [code]
 * interface:
 *   signature: i32@rax class_141eec318__vf113(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf113 at 0x1407546e2, through class_141b7eaa0::vf113
 */
struct s_140f1d870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1d870_1) == 656, "");

struct class_141eec318; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_32 */

struct s_140737860_2; /* likely: accessed elsewhere (types.h) */

// 0x140f1d870 class_141eec318__vf113 (103 bytes)
// likely: the result (heuristic)
int32_t class_141eec318__vf113(struct class_141eec318 *this, struct s_140f1d870_1 *a2, void *a3, struct s_140737860_2 *a4)
{
    uint64_t v1;
    int32_t v2;
    void *v3;
    int64_t v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x288_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = this->f0x280_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)this->f0x278_64;
    v4 = 0;
    while (*(uint64_u *)v3 != v1) {
        v4 = v4 + 1;
        if (v4 >= v2) {
            return 0;
        }
        v3 = v3 + 16;
    }
    if ((uint32_t)class_141b7eaa0__vf113((struct class_141b7eaa0 *)this, a2, a3, a4) != 0) {
        return 1;
    }
    return 0;
}
