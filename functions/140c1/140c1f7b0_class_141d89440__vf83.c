/* class_141d89440::vf83 @ 0x140c1f7b0
 * name: class_141d89440::vf83 (vtable); C name class_141d89440__vf83
 * 238 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1f7e9 ordinal_15 (import)
 *   0x140c1f810 sub_140398300
 *   0x140c1f828 sub_140324820
 *   0x140c1f861 sub_140324820
 *   0x140c1f881 sub_140396550
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7b280 u"Can't decrypt a NULL session's IP"
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d89440 (slot 83, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 83 of 0x141d89440 vtable_141d89440 [code]
 *   slot 83 of 0x141e15df8 vtable_141e15df8 [code]
 *   slot 83 of 0x141e2b1e0 vtable_141e2b1e0 [code]
 * interface:
 *   signature: i32@rax class_141d89440__vf83(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c1f7b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1f7b0_2) == 16, "");

struct class_141d89440; /* likely: a class, its layout is in types.h; fields used here: f0x150_64 */

struct s_140c1f7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1f7b0_32) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c1f7b0 class_141d89440__vf83 (238 bytes)
// likely: the result (heuristic)
int32_t class_141d89440__vf83(struct class_141d89440 *this, uint64_t a2, struct s_140c1f7b0_2 *a3)
{
    struct s_140c1f7b0_32 *v1;
    uint32_t v2, v7;
    uint8_t v3, v4, v5, v6;
    uint64_t v8, v9;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (struct s_140c1f7b0_32 *)this->f0x150_64;
    if (v1 == NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't decrypt a NULL session's IP") /* likely */;
        v2 = 0;
    } else {
        v3 = v1->f0xc_8;
        v4 = v1->f0xd_8;
        v5 = v1->f0xe_8;
        v6 = v1->f0xf_8;
        v7 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v1->f0xa_16) /* likely */;
        sub_140398300(&local_28, u"%i.%i.%i.%i:%i", v3, v4, v5, v6, v7) /* likely */;
        if ((void *)a3 == &local_28) {
            v8 = local_28;
        } else {
            v9 = a3->f0x0_64;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
            }
            a3->f0x0_64 = local_28;
            local_28 = 0;
            a3->f0x8_32 = *(uint32_u *)local_20;
            a3->f0xc_32 = *(uint32_u *)&local_20[4];
            v8 = 0;
        }
        *(uint64_u *)local_20 = 0;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        v2 = 1;
    }
    return v2;
}
