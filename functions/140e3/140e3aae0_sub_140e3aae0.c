/* sub_140e3aae0 @ 0x140e3aae0
 * 113 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3aafc sub_140e34020
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b8f0 g_14250b8f0 read 8
 * interface:
 *   signature: i32@rax sub_140e3aae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv)
 */
struct s_140e3aae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3aae0_0) == 124, "");

struct s_140e34020_0; /* likely: accessed elsewhere (types.h) */

// 0x140e3aae0 sub_140e3aae0 (113 bytes)
// likely: the result (heuristic)
int32_t sub_140e3aae0(struct s_140e3aae0_0 *a1, uint64_t a2)
{
    struct s_140e34020_0 *v1;
    int32_t v2, v5;
    void *v3, *v4;
    int64_t v6;
    uint64_t v7;

    v1 = *(ptr_u *)&g_14250b8f0;
    if (v1 != NULL) {
        sub_140e34020(v1);
    }
    v2 = a1->f0x78_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)a1->f0x70_64;
    v4 = v3;
    v5 = 0;
    v6 = 0;
    while (*(uint64_u *)v4 != a2) {
        v6 = v6 + 1;
        if (v6 >= v2) {
            return 0;
        }
        v4 = v4 + 128;
        v5 = v5 + 1;
    }
    v7 = ((int64_t)v5 << 7) + (uint64_t)v3;
    if (v7 != 0) {
        return *(uint32_u *)(v7 + 32);
    }
    return 0;
}
