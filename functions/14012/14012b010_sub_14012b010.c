/* sub_14012b010 @ 0x14012b010
 * 256 bytes, 3 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14012b037 (indirect)
 *   0x14012b045 (indirect)
 *   0x14012b04e sub_14012d600
 *   0x14012b05c (indirect)
 *   0x14012b068 (indirect)
 *   0x14012b078 (indirect)
 *   0x14012b083 sub_14012d600
 *   0x14012b0a6 (indirect)
 *   0x14012b0d1 (indirect)
 *   0x14012b0fa class_141ffeeb0::class_141ffeeb0 (14)
 *   0x14012b109 _CxxThrowException (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142218bd8 g_142218bd8 arg
 * interface:
 *   signature: i64@rax sub_14012b010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140129e50_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14012b010_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[160];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012b010_3) == 233, "");

struct s_14012b010_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012b010_0) == 24, "");

// 0x14012b010 sub_14012b010 (256 bytes)
// likely: the result (heuristic)
uint64_t sub_14012b010(struct s_14012b010_0 *a1, uint64_t a2, uint64_t a3, struct s_14012b010_3 *a4)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v6, v8;
    uint8_t v7;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_80[64];

    VCALL(a1, 17)(a1, local_a8) /* likely */;
    v1 = (void *)VCALL(&a1->f0x10_64, 3)((void *)a1 + 16) /* likely */;
    v2 = sub_14012d600(a1);
    v3 = (void *)VCALL(a4, 19)(a4) /* likely */;
    v4 = VCALL(v3, 8)(v3) /* likely */;
    if (v2 < VCALL(v1, 1)(v1, *(uint32_u *)&local_a8[8], (uint32_t)v4) /* likely */) {
        class_141ffeeb0__ctor_14((struct class_141ffeeb0 *)local_80);
        _CxxThrowException(local_80, &g_142218bd8) /* likely */;
        __trap("ud");
    }
    v5 = sub_14012d600(a1);
    v6 = a4->f0x40_64;
    v7 = a4->f0xe8_8;
    local_98 = *(uint128_u *)local_a8;
    v8 = VCALL(a4, 19)(a4) /* likely */;
    VCALL(v1, 8)(v1, a2, v8, &local_98, v7, v6, v5, a3) /* likely */;
    a4->f0xe8_8 = 1;
    return a2;
}
