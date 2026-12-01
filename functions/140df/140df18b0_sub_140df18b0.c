/* sub_140df18b0 @ 0x140df18b0
 * 121 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df18e2 (indirect)
 *   0x140df190b sub_140e30b00
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140df18b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv)
 */
struct s_140df18b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df18b0_1) == 48, "");

struct s_140df18b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df18b0_0) == 124, "");

// 0x140df18b0 sub_140df18b0 (121 bytes)
// likely: that there is no result (heuristic)
void sub_140df18b0(struct s_140df18b0_0 *a1, struct s_140df18b0_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v5;
    int32_t v4, v6, v7;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = a1->f0x78_32 - 1;
    if (v4 >= 0) {
        v5 = (int64_t)v4 << 7;
        v6 = v4;
        do {
            sub_140e30b00(a1, *(uint64_u *)(a1->f0x70_64 + v5));
            v7 = v6 - 1;
            v5 = v5 - 128;
            v6 = v7;
        } while (v6 > -1);
    }
    return;
}
