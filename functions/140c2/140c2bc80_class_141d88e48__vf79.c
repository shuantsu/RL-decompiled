/* class_141d88e48::vf79 @ 0x140c2bc80
 * name: class_141d88e48::vf79 (vtable); C name class_141d88e48__vf79
 * 286 bytes, 7 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2bca8 sub_140c1c340
 *   0x140c2bd0a sub_1402d3fe0
 *   0x140c2bd3b sub_140467610
 *   0x140c2bd4a sub_140c46840
 *   0x140c2bd5f sub_140324820
 *   0x140c2bd7a sub_140396550
 *   0x140c2bd86 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d788a0 u"OnServerAuthRequest: Need a fully authenticated client auth ..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d88e48 (slot 79, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 79 of 0x141d88e48 vtable_141d88e48 [code]
 *   slot 79 of 0x141e14e08 vtable_141e14e08 [code]
 *   slot 79 of 0x141e2abc8 vtable_141e2abc8 [code]
 * interface:
 *   signature: i64@rax class_141d88e48__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d88e48; /* likely: a class, its layout is in types.h */

struct s_140c2bc80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[6];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2bc80_32) == 97, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c2bc80 class_141d88e48__vf79 (286 bytes)
// likely: the result (heuristic)
uint64_t class_141d88e48__vf79(struct class_141d88e48 *this, void *a2)
{
    struct s_140c2bc80_32 *v1;
    uint64_t v2, v3;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[8];

    v1 = (struct s_140c2bc80_32 *)sub_140c1c340(this, a2);
    if (v1 == NULL || v1->f0x60_8 != 2) {
        v2 = sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"OnServerAuthRequest: Need a fully authenticated client auth session before doing server auth") /* likely */;
    } else {
        *(uint128_u *)local_98 = 0;
        *(uint128_u *)local_68 = 0;
        *(uint128_u *)local_58 = 0;
        local_48 = 0;
        *(uint64_u *)local_38 = 0;
        *(ptr_u *)local_98 = a2;
        *(uint64_u *)&local_98[8] = v1->f0x18_64;
        local_88 = *(uint128_u *)((void *)v1 + 32);
        local_78 = *(uint128_u *)((void *)v1 + 48);
        *(uint64_u *)local_68 = v1->f0x40_64;
        sub_1402d3fe0(&local_68[8], (void *)v1 + 72);
        *(uint8_t *)&local_58[8] = v1->f0x58_8;
        *(uint8_t *)&local_58[9] = v1->f0x59_8;
        local_48 = *(uint128_u *)v1;
        *(uint32_u *)local_38 = v1->f0x10_32;
        *(uint32_u *)&local_38[4] = v1->f0x14_32;
        sub_140c46840(this, sub_140467610(local_a8, (void *)this + 512), local_98) /* likely */;
        *(uint64_u *)local_58 = 0;
        v3 = *(uint64_u *)&local_68[8];
        if (v3 == 0) {
            v2 = 0;
        } else {
            v2 = sub_140324820(v3) /* likely */;
        }
    }
    return v2;
}
