/* class_141e2abc8::vf95 @ 0x140d7d970
 * name: class_141e2abc8::vf95 (vtable); C name class_141e2abc8__vf95
 * 254 bytes, 3 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7d9be sub_140303d60
 *   0x140d7da11 sub_1402d3fe0
 *   0x140d7da39 (indirect)
 *   0x140d7da4a sub_140324820
 *   0x140d7da56 sub_14030ad50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e2abc8 (slot 95, introduced)
 * vtable slots:
 *   slot 95 of 0x141e2abc8 vtable_141e2abc8 [code]
 * interface:
 *   signature: i32@rax class_141e2abc8__vf95(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_140d7d970_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7d970_1) == 66, "");

struct class_141e2abc8; /* likely: a class, its layout is in types.h */

// 0x140d7d970 class_141e2abc8__vf95 (254 bytes)
// likely: the result (heuristic)
int32_t class_141e2abc8__vf95(struct class_141e2abc8 *this, struct s_140d7d970_1 *a2, struct s_140303d60_1 *a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_a8[16];
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint128_t local_80;
    uint128_t local_70;
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = (uint64_t)this->vt->vf96;
    shadow_0 = (uint64_t)local_a8;
    local_98 = 0;
    local_90 = 0;
    sub_140303d60(local_a8, a3);
    shadow_3 = (uint64_t)&local_88;
    *(uint128_u *)local_60 = 0;
    *(uint128_u *)local_50 = 0;
    local_88 = a2->f0x0_64;
    local_80 = *(uint128_u *)((void *)a2 + 8);
    local_70 = *(uint128_u *)((void *)a2 + 24);
    *(uint64_u *)local_60 = a2->f0x28_64;
    sub_1402d3fe0(&local_60[8], (void *)a2 + 48);
    *(uint8_t *)&local_50[8] = a2->f0x40_8;
    *(uint8_t *)&local_50[9] = a2->f0x41_8;
    v2 = ((fn_t)v1)(this, &local_88, local_a8) /* likely */;
    a2->f0x38_64 = 0;
    v3 = a2->f0x30_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a2->f0x30_64 = 0;
    }
    sub_14030ad50(a3);
    return v2;
}
