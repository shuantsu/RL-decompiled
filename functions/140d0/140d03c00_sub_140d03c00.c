/* sub_140d03c00 @ 0x140d03c00
 * 90 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d03c42 (indirect)
 *   0x140d03c50 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140d03c00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d03c00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d03c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d03c00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d03c00_0) == 104, "");

struct s_140d03c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d03c00_32) == 72, "");

// 0x140d03c00 sub_140d03c00 (90 bytes)
// likely: the result (heuristic)
uint64_t sub_140d03c00(struct s_140d03c00_0 *a1, void *a2)
{
    struct s_140d03c00_32 *v1;
    uint64_t v2;
    uint128_t v3, v4;
    void *v5;
    uint8_t local_68[32];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_140d03c00_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_68;
    } else {
        v3 = *(uint128_u *)(a2 + 16);
        local_48 = *(uint128_u *)a2;
        v4 = *(uint128_u *)(a2 + 32);
        local_38 = v3;
        local_28 = v4;
        v5 = (void *)v1->f0x40_64;
        v2 = VCALL(v5, 62)(v5, &local_48) /* likely */;
    }
    return v2;
}
