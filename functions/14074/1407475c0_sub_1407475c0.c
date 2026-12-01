/* sub_1407475c0 @ 0x1407475c0
 * 115 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074760f sub_1403a9c70
 *   0x140747622 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbb30 g_1424fbb30 read 8
 * interface:
 *   signature: i32@rax sub_1407475c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_1407475c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1407475c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407475c0_0) == 40, "");

struct s_1407475c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407475c0_32) == 92, "");

// 0x1407475c0 sub_1407475c0 (115 bytes)
// likely: the result (heuristic)
int32_t sub_1407475c0(struct s_1407475c0_0 *a1, void *a2)
{
    struct s_1407475c0_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_18;
    uint32_t local_10;

    local_10 = 0;
    v1 = (struct s_1407475c0_32 *)a1->f0x20_64;
    if (v1 == NULL || (v1->f0x58_32 >> 14) & 1) {
        v2 = (void *)a1->f0x0_64;
        local_18 = (uint64_t)a2;
        v3 = *(uint64_u *)(v2 + 536);
        ((fn_t)v3)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fbb30, 0), &local_18, 0) /* likely */;
        v4 = local_10;
    } else {
        v4 = 0;
    }
    return v4;
}
