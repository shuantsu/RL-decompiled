/* sub_140efc800 @ 0x140efc800
 * 624 bytes, 38 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efc8bd sub_140324c10
 *   0x140efc8e6 memcpy (import)
 *   0x140efc947 sub_1402d7bd0
 *   0x140efc967 sub_140324c10
 *   0x140efc9f9 sub_1402d7bd0
 *   0x140efca19 sub_140324c10
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140efc800(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140efc800_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc800_2) == 12, "");

struct s_140efc800_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc800_1) == 16, "");

// 0x140efc800 sub_140efc800 (624 bytes)
// likely: the result (heuristic)
struct s_140efc800_1 *sub_140efc800(uint64_t a1, struct s_140efc800_1 *a2, struct s_140efc800_2 *a3)
{
    int32_t v1, v2, v5, v13, v14, v17, v18, v22, v23, v27;
    uint64_t v3, v4, v15, v19, v24, v26;
    bool v6;
    int64_t v7, v8, v11;
    uint32_t v9, v20;
    void *v10, *v16, *v25;
    uint16_t v12, v21;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;

    local_48 = 0;
    local_40 = 0;
    local_3c = 0;
    v1 = a3->f0x8_32;
    v2 = 0;
    v3 = 0xffffffff;
    v4 = 0;
    v5 = 0xffffffff;
    for (;;) {
        if (v2 >= (v1 == 0 ? 0 : v1 - 1)) break;
        v6 = (uint16_t)(*(uint16_u *)(v4 + a3->f0x0_64) - 48) > 9;
        if (!v6) {
            v5 = v5 != -1 ? v5 : v2;
        }
        v3 = v6 ? (uint32_t)v3 : (uint32_t)v2;
        v4 = v4 + 2;
        v2 = v2 + 1;
    }
    if (v5 != -1) {
        v7 = v5;
        local_50 = v7;
        if (v5 < 1) {
            v8 = 0;
            v9 = 0;
            v10 = NULL;
        } else {
            v11 = 0;
            v8 = 0;
            v9 = 0;
            v10 = NULL;
            do {
                v12 = *(uint16_u *)(a3->f0x0_64 + (v11 << 1));
                if (v12 == 0) goto continue_b22;
                if ((int32_t)v8 > 0) {
                    v13 = v8 - 1;
                } else {
                    v13 = 0;
                }
                v14 = (uint32_t)v8 + ((uint32_t)((int32_t)v8 < 1) + 1);
                if (v14 > (int32_t)v9) {
                    v15 = sub_1402d7bd0((uint32_t)v14, v9, 2);
                    local_3c = v15;
                    if (v10 != NULL || (int32_t)v15 >= 1) {
                        v10 = (void *)sub_140324c10(v10, (uint32_t)(v15 << 1), 8) /* likely */;
                        local_48 = (uint64_t)v10;
                    }
                    v9 = v15;
                }
                v16 = v10 + ((int64_t)v13 << 1);
                *(uint16_u *)v16 = v12;
                *(uint16_u *)(v16 + 2) = 0;
                v8 = (uint32_t)v14;
            continue_b22:
                v11 = v11 + 1;
            } while (v11 < v7);
            v3 = (uint32_t)v3;
        }
        v17 = v3 + 1;
        v18 = v17;
        v19 = (int64_t)v17 << 1;
        for (;;) {
            v20 = a3->f0x8_32;
            if (v18 >= (int32_t)(v20 == 0 ? 0 : v20 - 1)) break;
            v21 = *(uint16_u *)(v19 + a3->f0x0_64);
            if (v21 == 0) goto continue_b35;
            if ((int32_t)v8 > 0) {
                v22 = v8 - 1;
            } else {
                v22 = 0;
            }
            v23 = (uint32_t)v8 + ((uint32_t)((int32_t)v8 < 1) + 1);
            local_40 = v23;
            if (v23 > (int32_t)v9) {
                v24 = sub_1402d7bd0((uint32_t)v23, v9, 2);
                local_3c = v24;
                if (v10 != NULL || (int32_t)v24 >= 1) {
                    v10 = (void *)sub_140324c10(v10, (uint32_t)(v24 << 1), 8) /* likely */;
                    local_48 = (uint64_t)v10;
                }
                v9 = v24;
            }
            v25 = v10 + ((int64_t)v22 << 1);
            *(uint16_u *)v25 = v21;
            *(uint16_u *)(v25 + 2) = 0;
            v8 = (uint32_t)v23;
        continue_b35:
            v18 = v18 + 1;
            v19 = v19 + 2;
        }
        a2->f0x0_64 = (uint64_t)v10;
        a2->f0x8_32 = v8;
        a2->f0xc_32 = v9;
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v1;
        a2->f0xc_32 = v1;
        if (v1 < 1) {
            v26 = 0;
        } else {
            v26 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            a2->f0x0_64 = v26;
        }
        v27 = a2->f0x8_32;
        if (v27 != 0) {
            memcpy(v26, a3->f0x0_64, (int64_t)v27 << 1) /* likely */;
        }
    }
    return a2;
}
