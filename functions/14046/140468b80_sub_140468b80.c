/* sub_140468b80 @ 0x140468b80
 * 327 bytes, 21 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140468ba2 sub_140324820
 *   0x140468bc1 sub_140324820
 *   0x140468be0 sub_140324820
 *   0x140468bff sub_140324820
 *   0x140468c1e sub_140324820
 *   0x140468c3d sub_140324820
 *   0x140468c5c sub_140324820
 *   0x140468c7b sub_140324820
 *   0x140468c9a sub_140324820
 *   0x140468cb3 sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140468b80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140466ad0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140468b80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[1360];
    uint64_t f0x5d0_64;
    uint64_t f0x5d8_64;
    uint64_t f0x5e0_64;
    uint64_t f0x5e8_64;
    uint64_t f0x5f0_64;
    uint64_t f0x5f8_64;
    uint64_t f0x600_64;
    uint64_t f0x608_64;
    uint64_t f0x610_64;
    uint64_t f0x618_64;
    uint64_t f0x620_64;
    uint64_t f0x628_64;
    uint64_t f0x630_64;
    uint64_t f0x638_64;
    uint64_t f0x640_64;
    uint64_t f0x648_64;
    uint64_t f0x650_64;
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140468b80_0) == 1632, "");

// 0x140468b80 sub_140468b80 (327 bytes)
// likely: that there is no result (heuristic)
void sub_140468b80(struct s_140468b80_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    a1->f0x658_64 = 0;
    v1 = a1->f0x650_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x650_64 = 0;
    }
    a1->f0x648_64 = 0;
    v2 = a1->f0x640_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x640_64 = 0;
    }
    a1->f0x638_64 = 0;
    v3 = a1->f0x630_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x630_64 = 0;
    }
    a1->f0x628_64 = 0;
    v4 = a1->f0x620_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x620_64 = 0;
    }
    a1->f0x618_64 = 0;
    v5 = a1->f0x610_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        a1->f0x610_64 = 0;
    }
    a1->f0x608_64 = 0;
    v6 = a1->f0x600_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a1->f0x600_64 = 0;
    }
    a1->f0x5f8_64 = 0;
    v7 = a1->f0x5f0_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        a1->f0x5f0_64 = 0;
    }
    a1->f0x5e8_64 = 0;
    v8 = a1->f0x5e0_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        a1->f0x5e0_64 = 0;
    }
    a1->f0x5d8_64 = 0;
    v9 = a1->f0x5d0_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        a1->f0x5d0_64 = 0;
    }
    a1->f0x78_64 = 0;
    v10 = a1->f0x70_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        a1->f0x70_64 = 0;
    }
    return;
}
