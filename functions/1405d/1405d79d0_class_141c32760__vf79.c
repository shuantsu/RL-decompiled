/* class_141c32760::vf79 @ 0x1405d79d0
 * name: class_141c32760::vf79 (vtable); C name class_141c32760__vf79
 * 133 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d7a27 sub_140324c10
 *   0x1405d7a43 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c2d810 u"Error_CouldNotCreateActor_NoStaticMesh"
 * class: class_141c32760 (slot 79, overrides class_141c2fab0::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141c32760 vtable_141c32760 [code]
 * interface:
 *   signature: i32@rax class_141c32760__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c32760; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1405d79d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d79d0_1) == 16, "");

struct s_1405d79d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d79d0_32) == 256, "");

// 0x1405d79d0 class_141c32760__vf79 (133 bytes)
// likely: the result (heuristic)
int32_t class_141c32760__vf79(struct class_141c32760 *this, struct s_1405d79d0_1 *a2)
{
    struct s_1405d79d0_32 *v1;
    uint64_t v2, v3;
    int32_t v4;

    v1 = (struct s_1405d79d0_32 *)this->f0xa0_64;
    if (v1 != NULL && v1->f0xf8_64 != 0) {
        return 1;
    }
    v2 = a2->f0x0_64;
    if (v2 != (uint64_t)u"Error_CouldNotCreateActor_NoStaticMesh") {
        a2->f0xc_32 = 39;
        a2->f0x8_32 = 39;
        v3 = sub_140324c10(v2, 78, 8) /* likely */;
        v4 = a2->f0x8_32;
        a2->f0x0_64 = v3;
        if (v4 != 0) {
            memcpy(v3, u"Error_CouldNotCreateActor_NoStaticMesh", (int64_t)v4 << 1) /* likely */;
        }
    }
    return 0;
}
