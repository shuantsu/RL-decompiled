/* sub_1402e3790 @ 0x1402e3790
 * 143 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e37b4 wcslen (import)
 *   0x1402e37da sub_140324c10
 *   0x1402e37f9 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402e3790(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402e3790_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e3790_0) == 16, "");

// 0x1402e3790 sub_1402e3790 (143 bytes)
// likely: the result (heuristic)
struct s_1402e3790_0 *sub_1402e3790(struct s_1402e3790_0 *a1, void *a2)
{
    int32_t v1, v3;
    uint64_t v2;

    if (a1->f0x0_64 == (uint64_t)a2) {
        return a1;
    }
    if (*(uint16_u *)a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    a1->f0xc_32 = v1;
    a1->f0x8_32 = v1;
    if (a1->f0x0_64 != 0 || v1 >= 1) {
        v2 = sub_140324c10(a1->f0x0_64, (uint32_t)(v1 << 1), 8) /* likely */;
        a1->f0x0_64 = v2;
    } else {
        v2 = 0;
    }
    v3 = a1->f0x8_32;
    if (v3 != 0) {
        memcpy(v2, a2, (int64_t)v3 << 1) /* likely */;
    }
    return a1;
}
