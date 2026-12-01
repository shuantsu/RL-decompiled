/* class_141d88e48::vf89 @ 0x140c328f0
 * name: class_141d88e48::vf89 (vtable); C name class_141d88e48__vf89
 * 357 bytes, 11 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3292d (indirect)
 *   0x140c3296b sub_140396550
 *   0x140c329b9 sub_1402d3fe0
 *   0x140c329ea sub_140467610
 *   0x140c329f9 sub_140c46840
 *   0x140c32a10 sub_140324820
 *   0x140c32a31 sub_140396550
 *   0x140c32a3d __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d79420 u"Marking server auth session status as pending"
 *   0x141d79480 u"ProcessServerAuth: WARNING!!! Error processing auth blob dat..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d88e48 (slot 89, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 89 of 0x141d88e48 vtable_141d88e48 [code]
 *   slot 89 of 0x141e14e08 vtable_141e14e08 [code]
 *   slot 89 of 0x141e2abc8 vtable_141e2abc8 [code]
 * interface:
 *   signature: void class_141d88e48__vf89(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d88e48::vf81 at 0x140c2b9c7, through class_141d88e48::vf89
 */
struct s_140c328f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c328f0_3) == 12, "");

struct s_140c328f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[6];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c328f0_2) == 104, "");

struct class_141d88e48; /* likely: a class, its layout is in types.h */

struct s_140c328f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c328f0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140c328f0 class_141d88e48__vf89 (357 bytes)
// likely: that there is no result (heuristic)
void class_141d88e48__vf89(struct class_141d88e48 *this, uint64_t a2, struct s_140c328f0_2 *a3, struct s_140c328f0_3 *a4)
{
    struct s_140c328f0_32 *v1;
    uint64_t v2;
    uint64_t local_a8;
    uint8_t local_a0[24];
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[32];

    local_a8 = 0;
    if ((uint32_t)this->vt->vf90(this, a4, &local_a8) /* likely */ != 0) {
        v1 = (struct s_140c328f0_32 *)local_a8;
        if (v1 != NULL && (int32_t)v1->f0x8_32 >= 1) {
            if (a3->f0x60_8 == 0) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Marking server auth session status as pending") /* likely */;
                a3->f0x60_8 = 1;
            }
            *(uint128_u *)local_88 = 0;
            *(uint128_u *)&local_88[16] = 0;
            *(uint128_u *)&local_88[32] = 0;
            *(uint128_u *)local_58 = 0;
            *(uint128_u *)local_48 = 0;
            *(uint128_u *)&local_48[16] = 0;
            *(uint64_u *)local_88 = a3->f0x18_64;
            *(uint128_u *)&local_88[8] = *(uint128_u *)((void *)a3 + 32);
            *(uint128_u *)&local_88[24] = *(uint128_u *)((void *)a3 + 48);
            *(uint64_u *)&local_88[40] = a3->f0x40_64;
            sub_1402d3fe0(local_58, (void *)a3 + 72);
            *(uint8_t *)local_48 = a3->f0x58_8;
            *(uint8_t *)&local_48[1] = a3->f0x59_8;
            *(uint128_u *)&local_48[8] = *(uint128_u *)a3;
            *(uint32_u *)&local_48[24] = a3->f0x10_32;
            *(uint32_u *)&local_48[28] = a3->f0x64_32;
            sub_140c46840(this, sub_140467610(local_a0, (void *)this + 544), local_88) /* likely */;
            *(uint64_u *)&local_58[8] = 0;
            v2 = *(uint64_u *)local_58;
            if (v2 != 0) {
                sub_140324820(v2) /* likely */;
            }
            return;
        }
    }
    if (a4->f0x8_32 != 0) {
        return;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ProcessServerAuth: WARNING!!! Error processing auth blob data") /* likely */;
    return;
}
