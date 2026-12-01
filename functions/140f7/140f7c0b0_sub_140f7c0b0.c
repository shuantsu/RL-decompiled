/* sub_140f7c0b0 @ 0x140f7c0b0
 * 357 bytes, 21 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7c11b sub_140324c10
 *   0x140f7c149 memcpy (import)
 *   0x140f7c179 sub_140324c10
 *   0x140f7c1a1 memcpy (import)
 *   0x140f7c1c7 (indirect)
 *   0x140f7c1db sub_140324820
 *   0x140f7c1f1 sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142516488 g_142516488 read 8
 * interface:
 *   signature: void sub_140f7c0b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e749e0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140f7c0b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7c0b0_2) == 12, "");

struct s_140f7c0b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7c0b0_1) == 12, "");

// 0x140f7c0b0 sub_140f7c0b0 (357 bytes)
// likely: that there is no result (heuristic)
void sub_140f7c0b0(void *a1, struct s_140f7c0b0_1 *a2, struct s_140f7c0b0_2 *a3, uint64_t a4)
{
    uint64_t v1, v5, v7, v11, v13, v14, v15;
    int32_t v2, v4, v8, v10;
    bool v3, v9;
    uint32_t v6, v12;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if ((void *)&local_48 == a2) {
        v1 = 0;
    } else {
        v2 = a2->f0x8_32;
        *(uint32_u *)&local_40[4] = v2;
        *(uint32_u *)local_40 = v2;
        if (v2 < 1) {
            v3 = v2 == 0;
            v4 = v2;
            v5 = 0;
            v1 = 0;
        } else {
            v5 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_48 = v5;
            v6 = *(uint32_u *)local_40;
            v3 = v6 == 0;
            v4 = v6;
            v1 = local_38;
        }
        if (!v3) {
            if (a2->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a2->f0x0_64;
            }
            memcpy(v5, v7, (int64_t)v4 << 1) /* likely */;
            v1 = local_38;
        }
    }
    if ((void *)&local_38 != a3) {
        v8 = a3->f0x8_32;
        *(uint32_u *)&local_30[4] = v8;
        *(uint32_u *)local_30 = v8;
        if (v1 == 0) {
            if (v8 < 1) {
                v9 = v8 == 0;
                v10 = v8;
                v11 = 0;
                goto L_b12;
            }
        }
        v11 = sub_140324c10(v1, (uint32_t)(v8 << 1), 8) /* likely */;
        local_38 = v11;
        v12 = *(uint32_u *)local_30;
        v9 = v12 == 0;
        v10 = v12;
    L_b12:
        if (!v9) {
            if (a3->f0x8_32 == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = a3->f0x0_64;
            }
            memcpy(v11, v13, (int64_t)v10 << 1) /* likely */;
        }
    }
    local_28 = a4;
    VCALL(a1, 69)(a1, *(uint64_u *)&g_142516488, a1 + 168, &local_48, 0) /* likely */;
    *(uint64_u *)local_30 = 0;
    v14 = local_38;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v15 = local_48;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
