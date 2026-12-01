/* sub_14100b140 @ 0x14100b140
 * 96 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100b190 memmove (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14100b140(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_14100b140_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100b140_0) == 12, "");

struct s_14100b140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100b140_32) == 8, "");

// 0x14100b140 sub_14100b140 (96 bytes)
// likely: the result (heuristic)
int8_t sub_14100b140(struct s_14100b140_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v2;
    struct s_14100b140_32 *v3;
    uint64_t v4;

    v1 = (void *)a1->f0x0_64;
    v2 = v1 + ((uint64_t)a1->f0x8_32 << 3);
    for (; v1 != v2; v1 = (uint64_t)v1 + 8) {
        v3 = *(ptr_u *)v1;
        if (v3->f0x4_32 != a2) continue;
        *(ptr_u *)a3 = v3;
        v4 = a1->f0x0_64 + ((uint64_t)(a1->f0x8_32 - 1) << 3);
        if ((uint64_t)v1 < v4) {
            memmove(v1, v1 + 8, (uint32_t)(v4 - (uint64_t)v1) & 0xfffffff8, v2) /* likely */;
        }
        a1->f0x8_32 = a1->f0x8_32 - 1;
        return 1;
    }
    return 0;
}
