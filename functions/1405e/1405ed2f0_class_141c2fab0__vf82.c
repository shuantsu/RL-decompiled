/* class_141c2fab0::vf82 @ 0x1405ed2f0
 * name: class_141c2fab0::vf82 (vtable); C name class_141c2fab0__vf82
 * 97 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ed321 sub_140324c10
 *   0x1405ed33e memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c2fab0 (slot 82, introduced; also inherited by 8 classes)
 * vtable slots:
 *   slot 82 of 0x141c2fab0 vtable_141c2fab0 [code]
 *   slot 82 of 0x141c2fd60 vtable_141c2fd60 [code]
 *   slot 82 of 0x141c30000 vtable_141c30000 [code]
 *   slot 82 of 0x141c31500 vtable_141c31500 [code]
 *   slot 82 of 0x141c317a0 vtable_141c317a0 [code]
 *   slot 82 of 0x141c31a40 vtable_141c31a40 [code]
 *   slot 82 of 0x141c3b7a0 vtable_141c3b7a0 [code]
 *   slot 82 of 0x141c3ba40 vtable_141c3ba40 [code]
 *   slot 82 of 0x141c3bce0 vtable_141c3bce0 [code]
 * interface:
 *   signature: i64@rax class_141c2fab0__vf82(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ed2f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ed2f0_1) == 16, "");

struct class_141c2fab0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32 */

// 0x1405ed2f0 class_141c2fab0__vf82 (97 bytes)
// likely: the result (heuristic)
struct s_1405ed2f0_1 *class_141c2fab0__vf82(struct class_141c2fab0 *this, struct s_1405ed2f0_1 *a2)
{
    int32_t v1, v3;
    uint64_t v2;

    v1 = this->f0x70_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v1;
    a2->f0xc_32 = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        a2->f0x0_64 = v2;
    }
    v3 = a2->f0x8_32;
    if (v3 != 0) {
        memcpy(v2, this->f0x68_64, (int64_t)v3 << 1) /* likely */;
    }
    return a2;
}
