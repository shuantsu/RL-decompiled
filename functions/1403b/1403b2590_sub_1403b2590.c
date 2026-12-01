/* sub_1403b2590 @ 0x1403b2590
 * 437 bytes, 25 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b25eb sub_1402d7bd0
 *   0x1403b260f sub_140324c10
 *   0x1403b265d (indirect)
 *   0x1403b268b sub_1402d7bd0
 *   0x1403b26af sub_140324c10
 *   0x1403b2710 sub_140324c10
 *   0x1403b2726 sub_140324820
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142471e8c g_142471e8c read|write 4
 *   0x1424f1ea0 g_1424f1ea0 read|write 8
 * interface:
 *   signature: void sub_1403b2590()  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b2590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b2590_32) == 56, "");

struct s_1403b2590_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b2590_33) == 60, "");

struct s_1403b2590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b2590_34) == 56, "");

// 0x1403b2590 sub_1403b2590 (437 bytes)
// likely: that there is no result (heuristic)
void sub_1403b2590(void)
{
    int32_t v1, v4, v5, v9, v11, v14;
    void *v2;
    uint32_t v3;
    uint64_t v6, v7, v8, v12, v13;
    struct s_1403b2590_33 *v10;
    uint64_t local_28;
    uint8_t local_20[8];

    *(uint32_u *)&g_142471e8c = *(uint32_u *)&g_142471e8c + 1;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    if (*(uint64_u *)&g_1424f1ea0 == 0) {
        v1 = 0;
        v2 = NULL;
        v3 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        v2 = NULL;
        do {
            v5 = v4 + 1;
            *(uint32_u *)local_20 = v5;
            if (v5 <= (int32_t)v3) goto continue_b6;
            v6 = sub_1402d7bd0((uint32_t)v5, v3, 8);
            v3 = v6;
            *(uint32_u *)&local_20[4] = v6;
            if (v2 != NULL || (int32_t)v6 >= 1) {
                v2 = (void *)sub_140324c10(v2, (uint32_t)(v6 << 3), 8) /* likely */;
                local_28 = (uint64_t)v2;
            }
        continue_b6:
            *(uint64_u *)(v2 + ((int64_t)v4 << 3)) = *(uint64_u *)&g_1424f1ea0;
            v7 = *(uint64_u *)(*(uint64_u *)&g_1424f1ea0 + 48);
            *(uint64_u *)&g_1424f1ea0 = v7;
            v4 = v5;
        } while (v7 != 0);
        v1 = v5;
    }
    if (v1 >= 1) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v2 + v8);
            if (v10->f0x38_32 == -1) {
                VCALL(v10, 35)(v10) /* likely */;
            }
            if (*(uint64_u *)&g_1424f1ea0 == 0) goto continue_b18;
            for (;;) {
                v11 = v1 + 1;
                *(uint32_u *)local_20 = v11;
                if (v11 <= (int32_t)v3) goto continue_b17;
                v12 = sub_1402d7bd0((uint32_t)v11, v3, 8);
                v3 = v12;
                *(uint32_u *)&local_20[4] = v12;
                if (v2 != NULL || (int32_t)v12 >= 1) {
                    v2 = (void *)sub_140324c10(v2, (uint32_t)(v12 << 3), 8) /* likely */;
                    local_28 = (uint64_t)v2;
                }
            continue_b17:
                *(uint64_u *)(v2 + ((int64_t)v1 << 3)) = *(uint64_u *)&g_1424f1ea0;
                v13 = *(uint64_u *)(*(uint64_u *)&g_1424f1ea0 + 48);
                *(uint64_u *)&g_1424f1ea0 = v13;
                if (v13 != 0) {
                    v1 = v11;
                } else {
                    v1 = v11;
                    break;
                }
            }
        continue_b18:
            v14 = v9 + 1;
            v8 = v8 + 8;
            v9 = v14;
        } while (v9 < v1);
    }
    *(uint32_u *)local_20 = 0;
    if (v3 != 0) {
        *(uint32_u *)&local_20[4] = 0;
        if (v2 != NULL) {
            v2 = (void *)sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    *(uint32_u *)&g_142471e8c = *(uint32_u *)&g_142471e8c - 1;
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
