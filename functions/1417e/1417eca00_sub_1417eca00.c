/* sub_1417eca00 @ 0x1417eca00
 * 206 bytes, 5 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ecaa6 sub_14180a3c0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417eca00(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417eca00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417eca00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eca00_0) == 56, "");

// 0x1417eca00 sub_1417eca00 (206 bytes)
// likely: that there is no result (heuristic)
void sub_1417eca00(struct s_1417eca00_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v5;
    void *v4, *v6;

    v1 = a1->f0x10_64;
    while (v1 != a1->f0x18_64) {
        v2 = *(uint32_u *)(v1 + 20);
        v3 = *(uint32_u *)(v1 + 24);
        v4 = (void *)a1->f0x20_64;
        v5 = *(uint32_u *)(v1 + 16);
        v6 = (void *)a1->f0x30_64;
        sub_14180a3c0(a2, v6 + ((uint64_t)*(uint32_u *)(v4 + ((((uint64_t)v5 >> 31) + (uint64_t)(v5 & 0x7fffffff) * 12) << 2)) << 4), v6 + ((uint64_t)*(uint32_u *)(v4 + ((((uint64_t)v2 >> 31) + (uint64_t)(v2 & 0x7fffffff) * 12) << 2)) << 4), v6 + ((uint64_t)*(uint32_u *)(v4 + ((((uint64_t)v3 >> 31) + (uint64_t)(v3 & 0x7fffffff) * 12) << 2)) << 4), 0xffff00ff);
        v1 = v1 + 28;
    }
    return;
}
