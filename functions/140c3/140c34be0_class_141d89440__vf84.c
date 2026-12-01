/* class_141d89440::vf84 @ 0x140c34be0
 * name: class_141d89440::vf84 (vtable); C name class_141d89440__vf84
 * 270 bytes, 10 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c34c23 (indirect)
 *   0x140c34c4f sub_140324c10
 *   0x140c34c84 sub_140bdf210
 *   0x140c34ca2 memcpy (import)
 *   0x140c34cbe sub_140396550
 *   0x140c34ccc sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7b2d0 u"Platform data is larger (%d) than the supplied buffer (80)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d89440 (slot 84, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 84 of 0x141d89440 vtable_141d89440 [code]
 *   slot 84 of 0x141e15aa0 vtable_141e15aa0 [code]
 *   slot 84 of 0x141e15df8 vtable_141e15df8 [code]
 *   slot 84 of 0x141e2b1e0 vtable_141e2b1e0 [code]
 * interface:
 *   signature: i8@rax class_141d89440__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c34be0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140c34be0_32 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c34be0_1) == 16, "");

struct class_141d89440; /* likely: a class, its layout is in types.h */

struct s_140c34be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c34be0_32) == 185, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c34be0 class_141d89440__vf84 (270 bytes)
// likely: the result; parameter a3 (heuristic)
int8_t class_141d89440__vf84(struct class_141d89440 *this, struct s_140c34be0_1 *a2, uint64_t a3)
{
    struct s_140c34be0_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];

    v1 = (struct s_140c34be0_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return (uint32_t)0x80004005 == 0;
    }
    if (a2->f0x8_64 == 0) {
        return (uint32_t)0x80004005 == 0;
    }
    if ((v1->f0xb8_8 & 2) != 0) {
        local_28 = 0;
        *(uint64_u *)local_1c = 80;
        local_20 = 0;
        v2 = sub_140324c10(0, 80, 8) /* likely */;
        local_28 = v2;
        local_20 = 80;
        *(uint128_u *)v2 = 0;
        *(uint128_u *)(v2 + 16) = 0;
        *(uint128_u *)(v2 + 32) = 0;
        *(uint128_u *)(v2 + 48) = 0;
        *(uint128_u *)(v2 + 64) = 0;
        sub_140bdf210(&local_28, a2->f0x8_64 + 8);
        v3 = local_28;
        v4 = *(uint32_u *)&local_1c[4];
        if (v4 > 80) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Platform data is larger (%d) than the supplied buffer (80)", v4) /* likely */;
            v5 = 0x80004005;
        } else {
            memcpy(a3, v3, v4) /* likely */;
            v5 = 0;
        }
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
    } else {
        v5 = (uint32_t)this->vt->vf92(this, a2, a3) /* likely */;
    }
    return v5 == 0;
}
