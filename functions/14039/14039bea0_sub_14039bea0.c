/* sub_14039bea0 @ 0x14039bea0
 * 425 bytes, 20 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba540
 * calls:
 *   0x14039befa atexit
 *   0x14039bf0d sub_1402d2f70
 *   0x14039bf6c sub_1402d7bd0
 *   0x14039bf89 sub_140324c10
 *   0x14039bfde sub_1402d7bd0
 *   0x14039bffb sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b5088 g_1422b5088 read|addr|indexed 2
 *   0x1423f1e40 g_1423f1e40 write|arg 8
 *   0x1423f1e48 g_1423f1e48 write 8
 *   0x1423f1e50 g_1423f1e50 read|write 4
 * interface:
 *   signature: i64@rax sub_14039bea0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2f70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14039bea0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039bea0_0) == 16, "");

// 0x14039bea0 sub_14039bea0 (425 bytes)
// likely: the result (heuristic)
struct s_14039bea0_0 *sub_14039bea0(struct s_14039bea0_0 *a1, void *a2, int32_t a3)
{
    uint32_t v1;
    int64_t v2;
    uint8_t v3;
    uint16_t v4, v12;
    int32_t v5, v7, v8, v13, v15, v16;
    bool v6, v14;
    uint64_t v9, v10, v11, v17, v18, v19;
    uint32_t local_38;

    local_38 = 0;
    v1 = *(uint32_u *)&g_1423f1e50;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1423f1e50 = v1 | 1;
        *(uint64_u *)&g_1423f1e40 = 0;
        *(uint64_u *)&g_1423f1e48 = 0;
        atexit(sub_141a02db0);
    }
    sub_1402d2f70(a1, &g_1423f1e40, (uint32_t)(a3 << 1));
    local_38 = 1;
    if (a3 < 1) {
        return a1;
    }
    v2 = 0;
    do {
        v3 = *(uint8_t *)(a2 + v2);
        v4 = *(uint16_u *)(g_1422b5088 + ((uint64_t)v3 >> 4 << 1));
        if (v4 != 0) {
            v5 = a1->f0x8_32;
            v6 = v5 < 1;
            v7 = v5 + ((uint32_t)v6 + 1);
            a1->f0x8_32 = v7;
            v8 = a1->f0xc_32;
            if (v7 > v8) {
                v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 2);
                a1->f0xc_32 = v9;
                v10 = a1->f0x0_64;
                if (v10 != 0 || (int32_t)v9 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 1), 8) /* likely */;
                }
            }
            v11 = (int64_t)(v6 ? 0 : v5 - 1) << 1;
            *(uint16_u *)(a1->f0x0_64 + v11) = v4;
            *(uint16_u *)(a1->f0x0_64 + v11 + 2) = 0;
        }
        v12 = *(uint16_u *)(g_1422b5088 + ((uint64_t)((uint32_t)v3 & 0xf) << 1));
        if (v12 == 0) goto continue_b18;
        v13 = a1->f0x8_32;
        v14 = v13 < 1;
        v15 = v13 + ((uint32_t)v14 + 1);
        a1->f0x8_32 = v15;
        v16 = a1->f0xc_32;
        if (v15 > v16) {
            v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 2);
            a1->f0xc_32 = v17;
            v18 = a1->f0x0_64;
            if (v18 != 0 || (int32_t)v17 >= 1) {
                a1->f0x0_64 = sub_140324c10(v18, (uint32_t)(v17 << 1), 8) /* likely */;
            }
        }
        v19 = (int64_t)(v14 ? 0 : v13 - 1) << 1;
        *(uint16_u *)(a1->f0x0_64 + v19) = v12;
        *(uint16_u *)(a1->f0x0_64 + v19 + 2) = 0;
    continue_b18:
        v2 = v2 + 1;
    } while (v2 < a3);
    return a1;
}
