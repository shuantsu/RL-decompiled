/* class_141c3b7a0::vf79 @ 0x1405d7940
 * name: class_141c3b7a0::vf79 (vtable); C name class_141c3b7a0__vf79
 * 135 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d7999 sub_140324c10
 *   0x1405d79b5 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c2e000 u"Error_CouldNotCreateActor_SelectedItemIsNotFogVolumeMaterial"
 * class: class_141c3b7a0 (slot 79, overrides class_141c2fab0::vf79; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 79 of 0x141c3b7a0 vtable_141c3b7a0 [code]
 *   slot 79 of 0x141c3ba40 vtable_141c3ba40 [code]
 *   slot 79 of 0x141c3bce0 vtable_141c3bce0 [code]
 * interface:
 *   signature: i32@rax class_141c3b7a0__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3b7a0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_8 */

struct s_1405d7940_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7940_1) == 16, "");

// 0x1405d7940 class_141c3b7a0__vf79 (135 bytes)
// likely: the result (heuristic)
int32_t class_141c3b7a0__vf79(struct class_141c3b7a0 *this, struct s_1405d7940_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    int32_t v3;

    if ((this->f0xa0_64 != 0 || (this->f0xa8_8 & 1) != 0) && a3 == 0) {
        return 1;
    }
    v1 = a2->f0x0_64;
    if (v1 != (uint64_t)u"Error_CouldNotCreateActor_SelectedItemIsNotFogVolumeMaterial") {
        a2->f0xc_32 = 61;
        a2->f0x8_32 = 61;
        v2 = sub_140324c10(v1, 122, 8) /* likely */;
        v3 = a2->f0x8_32;
        a2->f0x0_64 = v2;
        if (v3 != 0) {
            memcpy(v2, u"Error_CouldNotCreateActor_SelectedItemIsNotFogVolumeMaterial", (int64_t)v3 << 1) /* likely */;
        }
    }
    return 0;
}
