/* class_141d86de8::vf79 @ 0x140c48170
 * name: class_141d86de8::vf79 (vtable); C name class_141d86de8__vf79
 * 219 bytes, 3 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c481eb sub_1402d3fe0
 *   0x140c48216 (indirect)
 *   0x140c48228 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d86de8 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141d86de8 vtable_141d86de8 [code]
 * interface:
 *   signature: i64@rax class_141d86de8__vf79(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c48170_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48170_3) == 66, "");

struct class_141d86de8; /* likely: a class, its layout is in types.h */

// 0x140c48170 class_141d86de8__vf79 (219 bytes)
// likely: the result (heuristic)
uint64_t class_141d86de8__vf79(struct class_141d86de8 *this, uint8_t a2, uint64_t a3, struct s_140c48170_3 *a4)
{
    uint64_t v1, v2, v3;
    uint64_t local_78;
    uint128_t local_70;
    uint128_t local_60;
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = (uint64_t)this->vt->vf80;
    shadow_0 = (uint64_t)&local_78;
    *(uint128_u *)local_50 = 0;
    *(uint128_u *)local_40 = 0;
    local_78 = a4->f0x0_64;
    local_70 = *(uint128_u *)((void *)a4 + 8);
    local_60 = *(uint128_u *)((void *)a4 + 24);
    *(uint64_u *)local_50 = a4->f0x28_64;
    sub_1402d3fe0(&local_50[8], (void *)a4 + 48);
    *(uint8_t *)&local_40[8] = a4->f0x40_8;
    *(uint8_t *)&local_40[9] = a4->f0x41_8;
    v2 = ((fn_t)v1)(this, 0, a2, a3, &local_78) /* likely */;
    a4->f0x38_64 = 0;
    v3 = a4->f0x30_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a4->f0x30_64 = 0;
        v2 = (uint32_t)v2;
    }
    return v2;
}
