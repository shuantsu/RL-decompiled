/* sub_141636070 @ 0x141636070
 * 546 bytes, 28 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416360ac sub_141634d00
 *   0x141636100 sub_141622590
 *   0x141636136 (indirect)
 *   0x14163614e sub_141650390
 *   0x14163619b (indirect)
 *   0x1416361c3 sub_141622590
 *   0x1416361f1 (indirect)
 *   0x1416361fb sub_141650390
 *   0x141636240 (indirect)
 *   0x14163624a sub_14163f7e0
 *   0x141636265 sub_141636070
 *   0x14163626d sub_14161aa70
 * structure: 19 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141636070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141634d00_2; /* likely: accessed elsewhere (types.h) */

struct s_141636070_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141636070_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636070_0) == 48, "");

struct s_141636070_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636070_1) == 17, "");

struct s_141636070_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_141634d00_0 * */
    uint64_t f0x88_64; /* struct s_14163f7e0_0 * */
    uint64_t f0x90_64; /* struct s_141636070_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636070_32) == 152, "");

struct s_141634d00_0; /* likely: accessed elsewhere (types.h) */

struct s_141636070_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636070_33) == 16, "");

struct s_14163f7e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141636070 sub_141636070 (546 bytes)
// likely: the result (heuristic)
uint64_t sub_141636070(struct s_141636070_0 *a1, struct s_141636070_1 *a2, struct s_141634d00_2 *a3, uint32_t a4)
{
    struct s_141636070_32 *v1, *v3, *v15;
    uint64_t v2, v5, v13, v16;
    uint8_t v4, v6, v14;
    struct s_141636070_33 *v7;
    uint32_t v8, v9, v11, v17, v18, v19, v21;
    void *v10, *v12, *v20, *v22;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_0 = 0;
    v1 = (struct s_141636070_32 *)a1->f0x28_64;
    v2 = sub_141634d00(v1->f0x80_64, v1, a3, &shadow_0, a1);
    if (v2 == 0) {
        v3 = (struct s_141636070_32 *)a1->f0x28_64;
        v4 = v3->f0x70_8 >> 1;
        if ((v4 & 1) == 0) {
            v5 = v4;
        } else {
            if (a4 == 2 && v3->f0x78_32 == 13) {
                v6 = ~(v3->f0x70_8 >> 5);
                if ((v6 & 1) != 0) {
                    v5 = v6;
                    goto L_b15;
                }
            }
            v7 = (struct s_141636070_33 *)VCALL(a1, 18)(a1, &local_48, a3) /* likely */;
            a2->f0x0_64 = v7->f0x0_64;
            a2->f0x0_64 = v7->f0x0_64;
            a2->f0x0_64 = v7->f0x0_64;
            a2->f0x8_64 = v7->f0x8_64;
            sub_141622590((void *)a2 + 16, (void *)v7 + 16);
            v8 = local_38;
            v9 = v8 & 0x1f;
            if ((uint8_t)v9 < 10) {
                v5 = v9;
            } else if (((uint8_t)(v8 >> 9) & 1) == 0) {
                v5 = sub_141650390(&local_38);
            } else {
                v10 = (void *)local_30;
                v11 = *(uint32_u *)v10;
                *(uint32_u *)v10 = v11 - 1;
                if (v11 != 1) {
                    v5 = v9;
                } else {
                    v12 = *(ptr_u *)&g_14251f348;
                    v5 = VCALL(v12, 12)(v12, v10) /* likely */;
                }
            }
        }
    L_b15:
        if ((a2->f0x10_8 & 0x1f) != 0) {
            v13 = a2->f0x0_64;
            if (v13 != 1) {
                v14 = (uint8_t)v13 >> 1;
                if ((v14 & 1) == 0 || (v13 & 0xfffffffffffffffd) != 0) {
                    return v14;
                }
                v5 = v14;
            }
        }
        if (a4 == 1) {
            return v5;
        }
        v15 = (struct s_141636070_32 *)a1->f0x28_64;
        if (v15 == NULL) {
            return v5;
        }
        do {
            if (v15->f0x88_64 == 0) {
                VCALL(v15, 11)(v15) /* likely */;
            }
            v5 = sub_14163f7e0(v15->f0x88_64);
            if (v5 == (uint64_t)a1) break;
            sub_141636070(v5, a2, shadow_2, a4) /* likely */;
            v5 = sub_14161aa70(a2);
            if ((uint8_t)v5 != 0) break;
            v15 = (struct s_141636070_32 *)v15->f0x90_64;
        } while (v15 != NULL);
    } else {
        v16 = shadow_0;
        v17 = (a1->f0x20_32 + 1) & 0x8fbfffff;
        local_40 = v16;
        a1->f0x20_32 = v17;
        a2->f0x8_64 = v16;
        local_48 = v2;
        local_38 = 12;
        local_30 = 0;
        local_28 = (uint64_t)a1;
        a2->f0x0_64 = v2;
        sub_141622590((void *)a2 + 16, &local_38);
        v18 = local_38;
        v19 = v18 & 0x1f;
        if ((uint8_t)v19 < 10) {
            return v19;
        }
        if (((uint8_t)(v18 >> 9) & 1) == 0) {
            return sub_141650390(&local_38);
        }
        v20 = (void *)local_30;
        v21 = *(uint32_u *)v20;
        *(uint32_u *)v20 = v21 - 1;
        if (v21 == 1) {
            v22 = *(ptr_u *)&g_14251f348;
            return VCALL(v22, 12)(v22, v20) /* likely */;
        }
        v5 = v19;
    }
    return v5;
}
