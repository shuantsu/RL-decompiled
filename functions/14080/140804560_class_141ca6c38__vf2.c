/* class_141ca6c38::vf2 @ 0x140804560
 * name: class_141ca6c38::vf2 (vtable); C name class_141ca6c38__vf2
 * 173 bytes, 12 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408045be sub_1402d7bd0
 *   0x1408045e6 sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ca6c38 (slot 2, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 2 of 0x141ca6c38 vtable_141ca6c38 [code]
 *   slot 2 of 0x141e6a9b8 vtable_141e6a9b8 [code]
 * interface:
 *   signature: void class_141ca6c38__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ca6c58::vf78 at 0x14082d598, through class_141ca6c58::vf2_off192
 * virtual caller (likely): class_141e6a728::vf78 at 0x140e5f600, through class_141e6a728::vf2_off192
 */
struct class_141ca6c38; /* likely: a class, its layout is in types.h */

struct s_140804560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[944];
    uint64_t f0x3b0_64; /* pointer */
    uint32_t f0x3b8_32;
    uint32_t f0x3bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804560_32) == 960, "");

// 0x140804560 class_141ca6c38__vf2 (173 bytes)
// likely: that there is no result (heuristic)
void class_141ca6c38__vf2(struct class_141ca6c38 *this)
{
    struct s_140804560_32 *v1;
    int32_t v2, v4, v5, v6, v7;
    void *v3;
    uint64_t v8, v9;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x3b8_32;
    if (v2 >= 1) {
        v3 = (void *)v1->f0x3b0_64;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 == (uint64_t)this) {
                return;
            }
            v5 = v4 + 1;
            v3 = v3 + 8;
            v4 = v5;
        } while (v4 < v2);
    }
    v6 = v1->f0x3bc_32;
    v7 = v2 + 1;
    v1->f0x3b8_32 = v7;
    if (v7 > v6) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
        v1->f0x3bc_32 = v8;
        v9 = v1->f0x3b0_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            v1->f0x3b0_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v1->f0x3b0_64 + ((int64_t)v2 << 3)) = this;
    return;
}
