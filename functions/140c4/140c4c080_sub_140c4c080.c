/* sub_140c4c080 @ 0x140c4c080
 * 169 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4c0b6 (indirect)
 *   0x140c4c0e1 (indirect)
 *   0x140c4c113 sub_140d00ff0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140c4c080(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d00ff0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c4c080_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4c080_1) == 48, "");

struct s_140d00ff0_0; /* likely: accessed elsewhere (types.h) */

// 0x140c4c080 sub_140c4c080 (169 bytes)
// likely: that there is no result (heuristic)
void sub_140c4c080(struct s_140d00ff0_0 *a1, struct s_140c4c080_1 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v6;
    uint128_t v7, v8;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint32_t local_40;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_68) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = local_68;
    v8 = local_58;
    local_10 = local_40;
    local_38 = v7;
    local_18 = local_48;
    local_28 = v8;
    sub_140d00ff0(a1, &local_38);
    return;
}
