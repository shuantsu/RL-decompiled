/* sub_140b66ff0 @ 0x140b66ff0
 * 377 bytes, 26 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b67065 sub_140324c10
 *   0x140b6707f sub_140324e20
 *   0x140b67095 _wcsicmp (import)
 *   0x140b670a5 sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d56b00 u"0x"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140b66ff0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140b66ff0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b66ff0_0) == 12, "");

// 0x140b66ff0 sub_140b66ff0 (377 bytes)
// likely: the result (heuristic)
int32_t sub_140b66ff0(struct s_140b66ff0_0 *a1, void *a2)
{
    uint32_t v1, v13, v14;
    int32_t v2, v4, v5, v10, v16;
    uint64_t v3, v6, v7, v8, v9, v11, v12;
    uint16_t v15;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1 - 1;
        v3 = a1->f0x0_64;
    }
    v4 = v2 > 2 ? 2 : v2;
    v5 = v4 == 0 ? 0 : v4 + 1;
    local_38 = 0;
    local_30 = v5;
    local_2c = v5;
    if (v5 < 1) {
        v6 = 0;
        v7 = 0;
    } else {
        v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
        local_38 = v6;
        v7 = v6;
    }
    if (v5 != 0) {
        sub_140324e20(v6, v3, (uint32_t)v5) /* likely */;
    }
    v8 = _wcsicmp(v5 != 0 ? v7 : (uint64_t)&g_141a682c0, u"0x") /* likely */;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    v9 = (uint32_t)v8 != 0 ? (uint32_t)0 : 2;
    *(uint64_u *)a2 = 0;
    v10 = v9;
    v11 = v9;
    v12 = 0;
    v13 = 0;
    for (;;) {
        v14 = a1->f0x8_32;
        if (v10 >= (int32_t)(v14 == 0 ? 0 : v14 - 1)) break;
        v15 = *(uint16_u *)(a1->f0x0_64 + (v11 << 1));
        if (v15 < 48 || v15 > 57) {
            if ((uint16_t)(v15 - 97) > 5) {
                if ((uint16_t)(v15 - 65) > 5) {
                    v16 = 0;
                    goto L_b21;
                }
                v16 = (uint64_t)v15 - 55;
            } else {
                v16 = (uint64_t)v15 - 87;
            }
        } else {
            v16 = (uint64_t)v15 - 48;
        }
        if (v16 == 0) {
        L_b21:
            if (v15 != 48) break;
        }
        if (v11 != v9) {
            v12 = *(uint64_u *)a2 << 4;
        }
        v12 = v16 | v12;
        *(uint64_u *)a2 = v12;
        v10 = v10 + 1;
        v11 = v11 + 1;
        v13 = 1;
    }
    return v13;
}
