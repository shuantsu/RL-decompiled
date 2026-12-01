/* class_141cbf9e0::vf8 @ 0x14088e8e0
 * name: class_141cbf9e0::vf8 (vtable); C name class_141cbf9e0__vf8
 * 193 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088e8e9 class_141c80a20::vf8
 *   0x14088e91c _wcsicmp (import)
 *   0x14088e95d sub_140324c10
 *   0x14088e97a memcpy (import)
 *   0x14088e990 sub_140590440
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb1ee0 u"Finished"
 *   0x141cb1ef8 u"Out"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cbf9e0 (slot 8, overrides sub_14088e870) [likely]
 * vtable slots:
 *   slot 8 of 0x141cbf9e0 vtable_141cbf9e0 [code]
 * interface:
 *   signature: i32@rax class_141cbf9e0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbf9e0; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x1b4_32 */

struct s_14088e8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e8e0_32) == 32, "");

// 0x14088e8e0 class_141cbf9e0__vf8 (193 bytes)
// likely: the result (heuristic)
int32_t class_141cbf9e0__vf8(struct class_141cbf9e0 *this)
{
    struct s_14088e8e0_32 *v1, *v3;
    uint64_t v2, v4, v5, v7;
    int32_t v6;

    class_141c80a20__vf8((struct class_141c80a20 *)this);
    if ((int32_t)this->f0x108_32 >= 2) {
        v1 = (struct s_14088e8e0_32 *)this->f0x100_64;
        if (v1->f0x18_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
        } else {
            v2 = v1->f0x10_64;
        }
        if ((uint32_t)_wcsicmp(v2, u"Finished") /* likely */ == 0) {
            v3 = (struct s_14088e8e0_32 *)this->f0x100_64;
            v4 = v3->f0x10_64;
            if (v4 != (uint64_t)u"Out") {
                v3->f0x1c_32 = 4;
                v3->f0x18_32 = 4;
                v5 = sub_140324c10(v4, 8, 8) /* likely */;
                v6 = v3->f0x18_32;
                v3->f0x10_64 = v5;
                if (v6 != 0) {
                    memcpy(v5, u"Out", (int64_t)v6 << 1) /* likely */;
                }
            }
        }
    }
    v7 = sub_140590440((void *)this + 432);
    this->f0x1b4_32 = v7;
    return v7;
}
