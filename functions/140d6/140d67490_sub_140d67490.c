/* sub_140d67490 @ 0x140d67490
 * 402 bytes, 9 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d674ca sub_140d68a30
 *   0x140d674d4 sub_14038f5c0
 *   0x140d6754b sub_140d87340
 *   0x140d67566 (indirect)
 *   0x140d67578 sub_140d7ab10
 *   0x140d675d1 sub_1402d3fe0
 *   0x140d675f2 sub_140d73d40
 *   0x140d67601 sub_140d792b0
 *   0x140d6760d __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2db98 g_141e2db98 stored
 * interface:
 *   signature: void sub_140d67490(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d67490_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140d67490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67490_0) == 188, "");

struct s_140d68a30_2; /* likely: accessed elsewhere (types.h) */

struct s_140d67490_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67490_32) == 66, "");

struct s_140d5ea70_1; /* likely: accessed elsewhere (types.h) */

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

// 0x140d67490 sub_140d67490 (402 bytes)
// likely: that there is no result (heuristic)
void sub_140d67490(struct s_140d67490_0 *a1, uint32_t a2, struct s_140d68a30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_140d67490_32 *v1;
    struct class_141e2a168 *v2;
    void *v3;
    uint64_t local_f8;
    uint128_t local_f0;
    uint128_t local_e0;
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint64_t local_b0;
    uint32_t local_9c;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_50;

    v1 = (struct s_140d67490_32 *)a5;
    sub_140d68a30(a6, a4, a3, a1) /* likely */;
    v2 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
    if (v2 != NULL) {
        v2->f0x8_64 = 0;
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 0;
        v2->f0x20_64 = 0;
        v2->f0x28_64 = 0;
        v2->f0x30_64 = 0;
        v2->f0x38_64 = 0;
        v2->vt = (void *)&g_141e2a168;
        v2->f0x40_64 = 0;
    }
    local_88 = (uint64_t)&g_141e2db98;
    local_80 = (uint64_t)a1;
    local_78 = a2;
    local_74 = local_9c;
    local_70 = a4;
    local_68 = a7;
    local_64 = local_8c;
    local_50 = (uint64_t)&local_88;
    sub_140d87340(&local_88, (void *)v2 + 8);
    v3 = (void *)local_50;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, (void *)v3 != &local_88) /* likely */;
    }
    sub_140d7ab10(a1, a1->f0xb8_32, a4, v2) /* likely */;
    if (v1 != NULL) {
        local_b0 = (uint64_t)&local_f8;
        *(uint128_u *)local_d0 = 0;
        *(uint128_u *)local_c0 = 0;
        local_f8 = v1->f0x0_64;
        local_f0 = *(uint128_u *)((void *)v1 + 8);
        local_e0 = *(uint128_u *)((void *)v1 + 24);
        *(uint64_u *)local_d0 = v1->f0x28_64;
        sub_1402d3fe0(&local_d0[8], (void *)v1 + 48);
        *(uint8_t *)&local_c0[8] = v1->f0x40_8;
        *(uint8_t *)&local_c0[9] = v1->f0x41_8;
        if ((uint32_t)sub_140d73d40(a1, (uint8_t)a2, &local_f8) != 0) {
            sub_140d792b0(a1, a4);
        }
    }
    return;
}
