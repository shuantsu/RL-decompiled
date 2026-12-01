/* sub_14030c4e0 @ 0x14030c4e0
 * 435 bytes, 22 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030c554 sub_140324c10
 *   0x14030c575 memcpy (import)
 *   0x14030c5a2 sub_140324c10
 *   0x14030c5c3 memcpy (import)
 *   0x14030c5d2 sub_1403c4d50
 *   0x14030c5f6 sub_140398300
 *   0x14030c615 sub_1403a6150
 *   0x14030c628 sub_140324820
 *   0x14030c63e sub_140324820
 *   0x14030c664 sub_140306840
 *   0x14030c675 sub_140301ca0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b513e0 u"__%s__ChangeNotify"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_14030c4e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140301ca0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14030c4e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_14030c4e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c4e0_2) == 72, "");

struct s_14030c4e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c4e0_0) == 108, "");

struct s_14030c4e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14030c4e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c4e0_32) == 88, "");

struct s_14030c4e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c4e0_33) == 489, "");

struct s_140301ca0_3; /* likely: accessed elsewhere (types.h) */

// 0x14030c4e0 sub_14030c4e0 (435 bytes)
// likely: that there is no result (heuristic)
void sub_14030c4e0(struct s_14030c4e0_0 *a1, void *a2, struct s_14030c4e0_2 *a3)
{
    void *v1;
    int32_t v2, v3, v6, v8;
    uint32_t v4;
    uint64_t v5, v7, v9, v10;
    struct s_14030c4e0_32 *v11;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0x68_32 >= 1) {
        v1 = (void *)a1->f0x60_64;
        v2 = 0;
        do {
            if (*(uint64_u *)v1 == (uint64_t)a2 && *(uint64_u *)(v1 + 8) == (uint64_t)a3) {
                return;
            }
            v3 = v2 + 1;
            v1 = v1 + 24;
            v2 = v3;
        } while (v2 < (int32_t)a1->f0x68_32);
    }
    if (a3 != NULL) {
        if (a3->f0x38_32 != -1) {
            sub_1403c4d50((void *)a3 + 72, &local_38);
            v4 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v5 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v5;
            v6 = *(uint32_u *)local_30;
            if (v6 == 0) {
                v4 = v6;
            } else {
                memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                v4 = *(uint32_u *)local_30;
            }
        }
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 5;
        *(uint32_u *)&local_30[4] = 5;
        v7 = sub_140324c10(0, 10, 8) /* likely */;
        local_38 = v7;
        v8 = *(uint32_u *)local_30;
        if (v8 == 0) {
            v4 = v8;
        } else {
            memcpy(v7, u"None", (int64_t)v8 << 1) /* likely */;
            v4 = *(uint32_u *)local_30;
        }
    }
    sub_140398300(&local_28, u"__%s__ChangeNotify", v4 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
    sub_1403a6150(&shadow_0, *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, 1);
    *(uint64_u *)local_20 = 0;
    v9 = local_28;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v10 = local_38;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    v11 = (struct s_14030c4e0_32 *)a3->f0x40_64;
    if (v11 == NULL || (*(uint8_t *)(v11->f0x50_64 + 488) & 8) == 0) {
        v11 = NULL;
    }
    sub_140301ca0(a1, a2, a3, sub_140306840(v11, shadow_0, 0));
    return;
}
