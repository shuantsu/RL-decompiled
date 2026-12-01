/* sub_1402d50b0 @ 0x1402d50b0
 * 177 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d50df wcslen (import)
 *   0x1402d510c sub_1402d7bd0
 *   0x1402d5129 sub_140324c10
 *   0x1402d5144 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402d50b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402d50b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d50b0_0) == 16, "");

// 0x1402d50b0 sub_1402d50b0 (177 bytes)
// likely: the result (heuristic)
struct s_1402d50b0_0 *sub_1402d50b0(struct s_1402d50b0_0 *a1, void *a2)
{
    int32_t v1, v3, v5, v6;
    uint64_t v2, v7, v8;
    bool v4;

    if (*(uint16_u *)a2 == 0) {
        return a1;
    }
    v1 = a1->f0x8_32;
    v2 = wcslen(a2) /* likely */;
    v3 = a1->f0xc_32;
    v4 = v1 == 0;
    v5 = v2 + 1;
    v6 = (v4 ? (uint32_t)v5 : (uint32_t)v2) + v1;
    a1->f0x8_32 = v6;
    if (v6 > v3) {
        v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v3, 2);
        a1->f0xc_32 = v7;
        v8 = a1->f0x0_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 << 1), 8) /* likely */;
        }
    }
    memcpy(a1->f0x0_64 + ((int64_t)(v4 ? v1 : v1 - 1) << 1), a2, (int64_t)v5 << 1) /* likely */;
    return a1;
}
