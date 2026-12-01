/* sub_1403e1550 @ 0x1403e1550
 * 472 bytes, 28 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e15ad sub_140324c10
 *   0x1403e15ec sub_1403df230
 *   0x1403e1613 sub_1402d7bd0
 *   0x1403e1633 sub_140324c10
 *   0x1403e1671 sub_1402d7bd0
 *   0x1403e168f sub_140324c10
 *   0x1403e16b2 wcslen (import)
 *   0x1403e16d9 sub_140324c10
 *   0x1403e16f9 memcpy (import)
 *   0x1403e1707 sub_140324820
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403e1550(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e1550_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e1550_2) == 12, "");

struct s_1403e1550_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e1550_1) == 16, "");

// 0x1403e1550 sub_1403e1550 (472 bytes)
// likely: the result (heuristic)
struct s_1403e1550_1 *sub_1403e1550(uint64_t a1, struct s_1403e1550_1 *a2, struct s_1403e1550_2 *a3)
{
    uint32_t v1, v5, v12;
    int32_t v2, v3, v10, v15, v17;
    bool v4, v14;
    void *v6;
    int64_t v7, v8;
    uint16_t v9;
    uint64_t v11, v13, v16;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = a3->f0x8_32;
    v2 = v1 == 0 ? 0 : v1 - 1;
    local_50 = 0;
    *(uint64_u *)local_48 = 0;
    v3 = v2 + 1;
    v4 = v2 == -1;
    if (v4) {
        v5 = 0;
        v6 = NULL;
    } else {
        *(uint32_u *)&local_48[4] = v3;
        if (v4 | (v3 < 0)) {
            v5 = v3;
            v6 = NULL;
        } else {
            v6 = (void *)sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            local_50 = (uint64_t)v6;
            v5 = v3;
        }
    }
    if (v2 < 1) {
        v7 = 0;
    } else {
        v8 = 0;
        v7 = 0;
        do {
            v9 = *(uint16_u *)(a3->f0x0_64 + (v8 << 1));
            if ((uint32_t)sub_1403df230(v9) == 0) goto continue_b12;
            v10 = (uint32_t)v7 + 1;
            *(uint32_u *)local_48 = v10;
            if (v10 > (int32_t)v5) {
                v11 = sub_1402d7bd0((uint32_t)v10, v5, 2);
                *(uint32_u *)&local_48[4] = v11;
                if (v6 != NULL || (int32_t)v11 >= 1) {
                    v6 = (void *)sub_140324c10(v6, (uint32_t)(v11 << 1), 8) /* likely */;
                    local_50 = (uint64_t)v6;
                }
                v5 = v11;
            }
            *(uint16_u *)(v6 + ((int64_t)(int32_t)v7 << 1)) = v9;
            v7 = (uint32_t)v10;
        continue_b12:
            v8 = v8 + 1;
        } while (v8 < v2);
    }
    v12 = v7 + 1;
    *(uint32_u *)local_48 = v12;
    if ((int32_t)v12 > (int32_t)v5) {
        v13 = sub_1402d7bd0(v12, v5, 2);
        *(uint32_u *)&local_48[4] = v13;
        if (v6 != NULL || (int32_t)v13 >= 1) {
            v6 = (void *)sub_140324c10(v6, (uint32_t)(v13 << 1), 8) /* likely */;
            local_50 = (uint64_t)v6;
        }
    }
    *(uint16_u *)(v6 + ((int64_t)(int32_t)v7 << 1)) = 0;
    v14 = v6 == NULL;
    if (v14 || *(uint16_u *)v6 == 0) {
        v15 = 0;
    } else {
        v15 = (uint32_t)(wcslen(v6) /* likely */ + 1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v15;
    a2->f0xc_32 = v15;
    if (v15 < 1) {
        v16 = 0;
    } else {
        v16 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
        a2->f0x0_64 = v16;
    }
    v17 = a2->f0x8_32;
    if (v17 != 0) {
        memcpy(v16, v6, (int64_t)v17 << 1) /* likely */;
    }
    if (!v14) {
        sub_140324820(v6) /* likely */;
    }
    return a2;
}
