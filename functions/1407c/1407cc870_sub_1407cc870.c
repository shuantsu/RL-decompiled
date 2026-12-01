/* sub_1407cc870 @ 0x1407cc870
 * 416 bytes, 22 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407cc8eb sub_140324c10
 *   0x1407cc912 sub_14094d1d0
 *   0x1407cc94b (indirect)
 *   0x1407cc990 sub_1402d7bd0
 *   0x1407cc9af sub_140324c10
 *   0x1407cc9cf sub_1405ca570
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1407cc870(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407cc870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407cc870_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cc870_0) == 928, "");

struct s_1407cc870_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cc870_2) == 16, "");

struct s_1407cc870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cc870_32) == 252, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407cc870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64; /* struct s_1407cc870_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cc870_33) == 1624, "");

struct s_1407cc870_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[904];
    uint64_t f0x390_64; /* pointer */
    uint32_t f0x398_32;
    uint8_t _pad_0x39c[124];
    uint64_t f0x418_64; /* struct s_1407cc870_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cc870_34) == 1056, "");

// 0x1407cc870 sub_1407cc870 (416 bytes)
// likely: that there is no result (heuristic)
void sub_1407cc870(struct s_1407cc870_0 *a1, uint64_t a2, struct s_1407cc870_2 *a3)
{
    struct s_1407cc870_32 *v1;
    uint64_t v2, v4, v7, v16;
    int32_t v3, v8, v12, v13, v14, v15, v17;
    void *v5, *v6, *v11;
    struct s_1407cc870_34 *v9;
    uint32_t v10;
    uint8_t local_28[16];

    v1 = (struct s_1407cc870_32 *)a1->f0x398_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0xf8_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = v1->f0xf0_64 + v2;
            *(uint32_u *)(v4 + 152) = 0;
            v5 = (void *)(v4 + 156);
            if (*(uint32_u *)v5 == 0) goto continue_b6;
            *(uint32_u *)v5 = 0;
            v6 = (void *)(v4 + 144);
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                *(uint64_u *)v6 = sub_140324c10(v7, 0, 8) /* likely */;
            }
        continue_b6:
            v8 = v3 + 1;
            v2 = v2 + 176;
            v3 = v8;
        } while (v3 < (int32_t)v1->f0xf8_32);
    }
    v9 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1616);
    if (v9 == NULL) {
        return;
    }
    do {
        if ((int32_t)v9->f0x398_32 < 1) goto continue_b19;
        v10 = 0;
        do {
            if ((uint32_t)VCALL(v9, 229)(v9, v10, v1) /* likely */ == 0) goto continue_b18;
            v11 = (void *)v9->f0x390_64;
            *(ptr_u *)local_28 = v9;
            *(uint32_u *)&local_28[8] = v10;
            if ((*(uint8_t *)(v11 + (int64_t)(int32_t)v10 * 152 + 144) & 0x30) != 0) {
                v12 = a3->f0x8_32;
                v13 = a3->f0xc_32;
                v14 = v12 + 1;
                a3->f0x8_32 = v14;
                if (v14 > v13) {
                    v15 = (uint32_t)sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 16);
                    a3->f0xc_32 = v15;
                    v16 = a3->f0x0_64;
                    if (v16 != 0 || v15 >= 1) {
                        a3->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 << 4), 8) /* likely */;
                    }
                }
                *(uint128_u *)(a3->f0x0_64 + ((int64_t)v12 << 4)) = *(uint128_u *)local_28;
            }
            sub_1405ca570(v9, a1);
        continue_b18:
            v17 = v10 + 1;
            v10 = v17;
        } while ((int32_t)v10 < (int32_t)v9->f0x398_32);
    continue_b19:
        v9 = (struct s_1407cc870_34 *)v9->f0x418_64;
    } while (v9 != NULL);
    return;
}
