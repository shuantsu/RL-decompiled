/* class_141e15aa0::vf105 @ 0x140d3e490
 * name: class_141e15aa0::vf105 (vtable); C name class_141e15aa0__vf105
 * 414 bytes, 12 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3e4d2 sub_140d43360
 *   0x140d3e53a sub_1402d3fe0
 *   0x140d3e554 sub_140d3e800
 *   0x140d3e59e sub_1402d3fe0
 *   0x140d3e5c4 sub_140467610
 *   0x140d3e5d3 sub_140c46840
 *   0x140d3e5e8 sub_140324820
 *   0x140d3e5fd sub_140324820
 *   0x140d3e611 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e15aa0 (slot 105, introduced)
 * vtable slots:
 *   slot 105 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: i32@rax class_141e15aa0__vf105(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d3e490_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3e490_2) == 66, "");

struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140d3e490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d3e490_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3e490_32) == 88, "");

struct s_140d3e490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d3e490_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3e490_33) == 136, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d3e490 class_141e15aa0__vf105 (414 bytes)
// likely: the result (heuristic)
int32_t class_141e15aa0__vf105(struct class_141e15aa0 *this, uint64_t a2, struct s_140d3e490_2 *a3)
{
    struct s_140d3e490_32 *v1;
    uint64_t v2, v4, v5;
    struct s_140d3e490_33 *v3;
    uint64_t local_e8;
    uint64_t local_d8;
    uint128_t local_d0;
    uint128_t local_c0;
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint64_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[8];

    local_90 = (uint64_t)a3;
    v1 = (struct s_140d3e490_32 *)this->f0x60_64;
    if (v1 != NULL) {
        v2 = sub_140d43360();
        if (v2 != 0) {
            v3 = (struct s_140d3e490_33 *)v1->f0x50_64;
            if (v3 == NULL) goto L_b7;
            while ((uint64_t)v3 != v2) {
                v3 = (struct s_140d3e490_33 *)v3->f0x80_64;
                if (v3 == NULL) goto L_b7;
            }
        }
        local_e8 = (uint64_t)&local_d8;
        *(uint128_u *)local_b0 = 0;
        *(uint128_u *)local_a0 = 0;
        local_d8 = a3->f0x0_64;
        local_d0 = *(uint128_u *)((void *)a3 + 8);
        local_c0 = *(uint128_u *)((void *)a3 + 24);
        *(uint64_u *)local_b0 = a3->f0x28_64;
        sub_1402d3fe0(&local_b0[8], (void *)a3 + 48);
        *(uint8_t *)&local_a0[8] = a3->f0x40_8;
        *(uint8_t *)&local_a0[9] = a3->f0x41_8;
        sub_140d3e800(v1, &local_d8);
    }
L_b7:
    *(uint128_u *)local_88 = 0;
    *(uint128_u *)local_58 = 0;
    *(uint128_u *)local_48 = 0;
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)local_88 = a2;
    *(uint64_u *)&local_88[8] = a3->f0x0_64;
    local_78 = *(uint128_u *)((void *)a3 + 8);
    local_68 = *(uint128_u *)((void *)a3 + 24);
    *(uint64_u *)local_58 = a3->f0x28_64;
    sub_1402d3fe0(&local_58[8], (void *)a3 + 48);
    *(uint8_t *)&local_48[8] = a3->f0x40_8;
    *(uint8_t *)&local_48[9] = a3->f0x41_8;
    *(uint32_u *)local_38 = 1;
    sub_140c46840(this, sub_140467610(&local_e8, (void *)this + 1280), local_88) /* likely */;
    *(uint64_u *)local_48 = 0;
    v4 = *(uint64_u *)&local_58[8];
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        *(uint64_u *)&local_58[8] = 0;
    }
    a3->f0x38_64 = 0;
    v5 = a3->f0x30_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        a3->f0x30_64 = 0;
    }
    return 1;
}
