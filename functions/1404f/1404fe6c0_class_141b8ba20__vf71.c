/* class_141b8ba20::vf71 @ 0x1404fe6c0
 * name: class_141b8ba20::vf71 (vtable); C name class_141b8ba20__vf71
 * 118 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fe6f7 sub_140324c10
 *   0x1404fe717 memcpy (import)
 *   0x1404fe728 sub_1403ad960
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 * class: class_141b8ba20 (slot 71, overrides sub_1402d8ac0; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 71 of 0x141b8ba20 vtable_141b8ba20 [code]
 *   slot 71 of 0x141b91380 vtable_141b91380 [code]
 *   slot 71 of 0x141d5f9a0 vtable_141d5f9a0 [code]
 * interface:
 *   signature: i64@rax class_141b8ba20__vf71(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404fe6c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fe6c0_1) == 16, "");

struct class_141b8ba20; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

// 0x1404fe6c0 class_141b8ba20__vf71 (118 bytes)
// likely: the result (heuristic)
struct s_1404fe6c0_1 *class_141b8ba20__vf71(struct class_141b8ba20 *this, struct s_1404fe6c0_1 *a2)
{
    struct s_1403ad810_0 *v1;
    uint64_t v2;
    int32_t v3;

    v1 = (struct s_1403ad810_0 *)this->f0xe8_64;
    if (v1 != NULL) {
        sub_1403ad960(v1, a2, 0);
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 5;
        a2->f0xc_32 = 5;
        v2 = sub_140324c10(v1, 10, 8) /* likely */;
        a2->f0x0_64 = v2;
        v3 = a2->f0x8_32;
        if (v3 != 0) {
            memcpy(v2, u"None", (int64_t)v3 << 1) /* likely */;
            return a2;
        }
    }
    return a2;
}
