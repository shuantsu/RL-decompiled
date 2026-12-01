/* sub_140d02af0 @ 0x140d02af0
 * 99 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d02b3b (indirect)
 *   0x140d02b49 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140d02af0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d02af0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d02af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d02af0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02af0_0) == 104, "");

struct s_140d02af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02af0_32) == 72, "");

// 0x140d02af0 sub_140d02af0 (99 bytes)
// likely: the result (heuristic)
uint64_t sub_140d02af0(struct s_140d02af0_0 *a1, void *a2)
{
    struct s_140d02af0_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5;
    void *v6;
    uint8_t local_78[32];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_140d02af0_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_78;
    } else {
        v3 = *(uint128_u *)(a2 + 16);
        local_58 = *(uint128_u *)a2;
        v4 = *(uint128_u *)(a2 + 32);
        local_48 = v3;
        v5 = *(uint128_u *)(a2 + 48);
        local_38 = v4;
        local_28 = v5;
        v6 = (void *)v1->f0x40_64;
        v2 = VCALL(v6, 64)(v6, &local_58) /* likely */;
    }
    return v2;
}
