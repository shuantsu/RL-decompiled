/* class_141d88e48::vf78 @ 0x140c2bab0
 * name: class_141d88e48::vf78 (vtable); C name class_141d88e48__vf78
 * 426 bytes, 7 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2bade sub_140c1fb80
 *   0x140c2bb06 sub_1402e5cb0
 *   0x140c2bb91 sub_140c36fe0
 *   0x140c2bc08 sub_140467610
 *   0x140c2bc18 sub_140c46840
 *   0x140c2bc2d sub_140324820
 *   0x140c2bc3e __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1425097b8 g_1425097b8 read 1
 *   0x14250aed0 g_14250aed0 arg
 * class: class_141d88e48 (slot 78, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 78 of 0x141d88e48 vtable_141d88e48 [code]
 *   slot 78 of 0x141e14e08 vtable_141e14e08 [code]
 *   slot 78 of 0x141e2abc8 vtable_141e2abc8 [code]
 * interface:
 *   signature: void class_141d88e48__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c2bab0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2bab0_3) == 20, "");

struct class_141d88e48; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140c1fb80_1; /* likely: accessed elsewhere (types.h) */

struct s_140c2bab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2bab0_32) == 104, "");

struct s_140c2bab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2bab0_33) == 104, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140c2bab0 class_141d88e48__vf78 (426 bytes)
// likely: that there is no result (heuristic)
void class_141d88e48__vf78(struct class_141d88e48 *this, struct s_140c1fb80_1 *a2, uint64_t a3, struct s_140c2bab0_3 *a4, uint32_t a5, uint32_t a6)
{
    struct s_140c2bab0_32 *v1;
    uint32_t v2, v3;
    struct s_140c2bab0_33 *v4;
    void *v5;
    uint64_t v6;
    uint32_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[8];
    uint128_t local_60;
    uint8_t local_50[16];

    v1 = (struct s_140c2bab0_32 *)sub_140c1fb80(this, a2);
    v2 = a5;
    if (v1 != NULL) {
        v3 = v1->f0x64_32;
        if (v3 != 0) {
            sub_140c36fe0(&g_14250aed0, v3);
            v1->f0x64_32 = 0;
        }
    } else {
        sub_1402e5cb0((void *)this + 200, &local_b8);
        v4 = (struct s_140c2bab0_33 *)local_b0;
        *(uint128_u *)v4 = 0;
        *(uint128_u *)((void *)v4 + 16) = 0;
        *(uint128_u *)((void *)v4 + 32) = 0;
        *(uint128_u *)((void *)v4 + 48) = 0;
        *(uint128_u *)((void *)v4 + 64) = 0;
        *(uint128_u *)((void *)v4 + 80) = 0;
        v4->f0x60_64 = 0;
        v1 = (struct s_140c2bab0_32 *)(this->f0xc8_64 + (int64_t)(int32_t)local_b8 * 104);
        *(uint128_u *)v1 = *(uint128_u *)a4;
        *(uint32_u *)((void *)v1 + 16) = a4->f0x10_32;
        *(uint32_u *)((void *)v1 + 20) = v2;
        *(uint64_u *)((void *)v1 + 32) = 0;
        *(uint64_u *)((void *)v1 + 40) = 0;
        *(uint64_u *)((void *)v1 + 48) = 0;
        *(uint64_u *)((void *)v1 + 56) = 0;
        *(uint64_u *)((void *)v1 + 64) = 0;
        *(uint64_u *)((void *)v1 + 72) = 0;
        *(uint64_u *)((void *)v1 + 80) = 0;
        v5 = (void *)v1 + 88;
        *(uint64_u *)v5 = 0;
        *(uint64_u *)((void *)v1 + 24) = a3;
        *(uint8_t *)v5 = *(uint8_t *)&g_1425097b8;
    }
    v1->f0x60_8 = 0;
    *(uint128_u *)local_50 = 0;
    *(uint128_u *)local_a8 = 0;
    local_98 = 0;
    local_88 = 0;
    *(uint128_u *)local_78 = 0;
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)local_a8 = a3;
    *(uint8_t *)local_68 = *(uint8_t *)&g_1425097b8;
    local_60 = *(uint128_u *)a4;
    *(uint32_u *)local_50 = a4->f0x10_32;
    *(uint32_u *)&local_50[4] = v2;
    *(uint32_u *)&local_50[8] = a6;
    sub_140c46840(this, sub_140467610(&local_b8, (void *)this + 496), local_a8) /* likely */;
    *(uint64_u *)&local_78[8] = 0;
    v6 = *(uint64_u *)local_78;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
