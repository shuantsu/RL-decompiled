/* class_141e7a6d0::vf78 @ 0x140e2a2e0
 * name: class_141e7a6d0::vf78 (vtable); C name class_141e7a6d0__vf78
 * 250 bytes, 15 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2a32c (indirect)
 *   0x140e2a344 (indirect)
 *   0x140e2a378 sub_140324c10
 *   0x140e2a3a3 memcpy (import)
 *   0x140e2a3b8 sub_140324820
 * tail calls:
 *   class_141e7a3a0::vf78
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141e7a6d0 (slot 78, overrides class_141e7a3a0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141e7a6d0 vtable_141e7a6d0 [code]
 * interface:
 *   signature: void class_141e7a6d0__vf78(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e7a3a0::vf86 at 0x140e52762, through class_141e7a3a0::vf78
 * virtual caller (likely): class_141e7a3a0::vf86 at 0x140e52868, through class_141e7a3a0::vf78
 * virtual caller (likely): class_141e7a3a0::vf86 at 0x140e528cd, through class_141e7a3a0::vf78
 * virtual caller (likely): class_141e7a3a0::vf80 at 0x140e68c03, through class_141e7a3a0::vf78
 * virtual caller (likely): class_141e7a3a0::vf92 at 0x140e70d4f, through class_141e7a3a0::vf78
 */
struct class_141e7a6d0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_8, f0x160_64, f0x168_32, f0x16c_32, f0x170_32 */

struct s_140e2a2e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2a2e0_32) == 12, "");

// 0x140e2a2e0 class_141e7a6d0__vf78 (250 bytes)
// likely: that there is no result (heuristic)
void class_141e7a6d0__vf78(struct class_141e7a6d0 *this)
{
    void *v1, *v4;
    uint32_t v2, v3;
    struct s_140e2a2e0_32 *v5;
    int32_t v6, v9;
    uint64_t v7, v8, v10, v11;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (void *)this->f0x78_64;
    if (v1 == NULL || this->f0x80_8 == 3) {
        class_141e7a3a0__vf78((struct class_141e7a3a0 *)this); return;
    }
    v2 = this->f0x168_32;
    v3 = v2 == 0 ? 0 : v2 - 1;
    if (v3 != 0) {
        class_141e7a3a0__vf78((struct class_141e7a3a0 *)this); return;
    }
    this->f0x170_32 = (uint32_t)VCALL(v1, 30)(v1, v3) /* likely */;
    v4 = (void *)this->f0x78_64;
    v5 = (struct s_140e2a2e0_32 *)VCALL(v4, 31)(v4, &local_18) /* likely */;
    if ((void *)&this->f0x160_64 != v5) {
        v6 = v5->f0x8_32;
        this->f0x16c_32 = v6;
        this->f0x168_32 = v6;
        v7 = this->f0x160_64;
        if (v7 != 0 || v6 >= 1) {
            v8 = sub_140324c10(v7, (uint32_t)(v6 << 1), 8) /* likely */;
            this->f0x160_64 = v8;
        } else {
            v8 = 0;
        }
        v9 = this->f0x168_32;
        if (v9 != 0) {
            if (v5->f0x8_32 == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = v5->f0x0_64;
            }
            memcpy(v8, v10, (int64_t)v9 << 1) /* likely */;
        }
    }
    local_10 = 0;
    v11 = local_18;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    class_141e7a3a0__vf78((struct class_141e7a3a0 *)this); return;
}
