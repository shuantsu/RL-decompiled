/* class_141cd9158::vf81 @ 0x1408bee30
 * name: class_141cd9158::vf81 (vtable); C name class_141cd9158__vf81
 * 144 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408bee66 wcslen (import)
 *   0x1408bee89 sub_140324c10
 *   0x1408beea8 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cd93f8 u"Left Footstep"
 *   0x141cd9418 u"Right Footstep"
 * class: class_141cd9158 (slot 81, overrides sub_1402d8ac0) [likely]
 * vtable slots:
 *   slot 81 of 0x141cd9158 vtable_141cd9158 [code]
 * interface:
 *   signature: i64@rax class_141cd9158__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408bee30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bee30_1) == 16, "");

struct class_141cd9158; /* likely: a class, its layout is in types.h; fields used here: f0x68_32 */

// 0x1408bee30 class_141cd9158__vf81 (144 bytes)
// likely: the result (heuristic)
struct s_1408bee30_1 *class_141cd9158__vf81(struct class_141cd9158 *this, struct s_1408bee30_1 *a2)
{
    void *v1;
    int32_t v2, v4;
    uint64_t v3;

    v1 = this->f0x68_32 == 0 ? (void *)u"Left Footstep" : (void *)u"Right Footstep";
    if (*(uint16_u *)v1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v2;
    a2->f0xc_32 = v2;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        a2->f0x0_64 = v3;
    }
    v4 = a2->f0x8_32;
    if (v4 != 0) {
        memcpy(v3, v1, (int64_t)v4 << 1) /* likely */;
    }
    return a2;
}
