/* class_141c25f60::vf96 @ 0x140759c90
 * name: class_141c25f60::vf96 (vtable); C name class_141c25f60__vf96
 * 122 bytes, 9 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140759c99 class_141b7eaa0::vf96
 *   0x140759cbd sub_140575980
 *   0x140759cc9 sub_140577ba0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7358 g_1424f7358 read|write 8
 * class: class_141c25f60 (slot 96, overrides class_141b7eaa0::vf96; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 96 of 0x141c25f60 vtable_141c25f60 [code]
 *   slot 96 of 0x141c26620 vtable_141c26620 [code]
 *   slot 96 of 0x141c26ce0 vtable_141c26ce0 [code]
 *   slot 96 of 0x141c273a0 vtable_141c273a0 [code]
 *   slot 96 of 0x141c27a60 vtable_141c27a60 [code]
 * interface:
 *   signature: i64@rax class_141c25f60__vf96(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c25f60; /* likely: a class, its layout is in types.h; fields used here: f0x268_64 */

struct s_140759c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140759c90_16 * */
    uint8_t _pad_0x58[508];
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140759c90_32) == 600, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140759c90_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140759c90_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140759c90_16) == 136, "");

// 0x140759c90 class_141c25f60__vf96 (122 bytes)
// likely: the result (heuristic)
uint64_t class_141c25f60__vf96(struct class_141c25f60 *this)
{
    struct s_140759c90_16 *v1;
    struct s_140759c90_32 *v2;
    void *v3;

    v1 = (struct s_140759c90_16 *)class_141b7eaa0__vf96((struct class_141b7eaa0 *)this);
    v2 = (struct s_140759c90_32 *)this->f0x268_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)&g_1424f7358;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424f7358 = sub_140575980(u"Engine");
        v1 = (struct s_140759c90_16 *)sub_140577ba0();
        v3 = *(ptr_u *)&g_1424f7358;
        if (v3 == NULL) {
            v2->f0x254_32 = 0x42000000;
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_140759c90_16 *)v2->f0x50_64;
    if (v1 != NULL) {
        do {
            if (v1 == v3) {
                v2->f0x254_32 = 0x42000000;
                return (uint64_t)v1;
            }
            v1 = (struct s_140759c90_16 *)v1->f0x80_64;
        } while (v1 != NULL);
        return (uint64_t)v1;
    }
    return (uint64_t)v1;
}
