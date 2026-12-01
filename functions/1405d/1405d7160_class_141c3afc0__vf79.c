/* class_141c3afc0::vf79 @ 0x1405d7160
 * name: class_141c3afc0::vf79 (vtable); C name class_141c3afc0__vf79
 * 149 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d7178 (indirect)
 *   0x1405d7186 sub_1404e1cb0
 *   0x1405d71c7 sub_140324c10
 *   0x1405d71e3 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c2de60 u"Error_CouldNotCreateActor_NoDecalMaterial"
 * class: class_141c3afc0 (slot 79, overrides class_141c2fab0::vf79; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 79 of 0x141c3afc0 vtable_141c3afc0 [code]
 *   slot 79 of 0x141c3b260 vtable_141c3b260 [code]
 * interface:
 *   signature: i32@rax class_141c3afc0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3afc0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1405d7160_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7160_1) == 16, "");

struct s_1404e1cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405d7160 class_141c3afc0__vf79 (149 bytes)
// likely: the result (heuristic)
int32_t class_141c3afc0__vf79(struct class_141c3afc0 *this, struct s_1405d7160_1 *a2)
{
    void *v1;
    uint64_t v2, v3;
    int32_t v4;

    v1 = (void *)this->f0xa0_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_1404e1cb0(VCALL(v1, 95)(v1) /* likely */, 11) != 0) {
            return 1;
        }
    }
    v2 = a2->f0x0_64;
    if (v2 != (uint64_t)u"Error_CouldNotCreateActor_NoDecalMaterial") {
        a2->f0xc_32 = 42;
        a2->f0x8_32 = 42;
        v3 = sub_140324c10(v2, 84, 8) /* likely */;
        v4 = a2->f0x8_32;
        a2->f0x0_64 = v3;
        if (v4 != 0) {
            memcpy(v3, u"Error_CouldNotCreateActor_NoDecalMaterial", (int64_t)v4 << 1) /* likely */;
        }
    }
    return 0;
}
