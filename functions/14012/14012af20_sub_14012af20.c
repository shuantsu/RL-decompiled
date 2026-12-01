/* sub_14012af20 @ 0x14012af20
 * 229 bytes, 3 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14012af3d (indirect)
 *   0x14012af4b (indirect)
 *   0x14012af54 sub_14012d600
 *   0x14012af62 (indirect)
 *   0x14012af6e (indirect)
 *   0x14012af7e (indirect)
 *   0x14012af89 sub_14012d600
 *   0x14012afac (indirect)
 *   0x14012afcd (indirect)
 *   0x14012afef class_141ffeeb0::class_141ffeeb0 (14)
 *   0x14012affe _CxxThrowException (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142218bd8 g_142218bd8 arg
 * interface:
 *   signature: void sub_14012af20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140129e50_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14012af20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[160];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012af20_1) == 233, "");

struct s_14012af20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012af20_0) == 24, "");

// 0x14012af20 sub_14012af20 (229 bytes)
// likely: that there is no result (heuristic)
void sub_14012af20(struct s_14012af20_0 *a1, struct s_14012af20_1 *a2)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v6, v8;
    uint32_t v7;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_70[64];

    VCALL(a1, 17)(a1, local_98) /* likely */;
    v1 = (void *)VCALL(&a1->f0x10_64, 3)((void *)a1 + 16) /* likely */;
    v2 = sub_14012d600(a1);
    v3 = (void *)VCALL(a2, 19)(a2) /* likely */;
    v4 = VCALL(v3, 8)(v3) /* likely */;
    if (v2 < VCALL(v1, 1)(v1, *(uint32_u *)&local_98[8], (uint32_t)v4) /* likely */) {
        class_141ffeeb0__ctor_14((struct class_141ffeeb0 *)local_70);
        _CxxThrowException(local_70, &g_142218bd8) /* likely */;
        __trap("ud");
    }
    v5 = sub_14012d600(a1);
    v6 = a2->f0x40_64;
    v7 = (v2 & 0xffffffffffffff00) | a2->f0xe8_8;
    local_88 = *(uint128_u *)local_98;
    v8 = VCALL(a2, 19)(a2) /* likely */;
    VCALL(v1, 7)(v1, v8, &local_88, v7, v6, v5) /* likely */;
    a2->f0xe8_8 = 1;
    return;
}
