/* sub_1413673b0 @ 0x1413673b0
 * 650 bytes, 36 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141367435 sub_141368d30
 *   0x141367448 (indirect)
 *   0x141367469 sub_141368d30
 *   0x14136747d (indirect)
 *   0x14136754a (indirect)
 *   0x14136755b sub_14135f680
 *   0x14136756a sub_14135f700
 *   0x141367592 (indirect)
 *   0x1413675a3 sub_14135f680
 *   0x1413675b2 sub_14135f700
 *   0x1413675cf sub_141366ec0
 *   0x141367600 sub_14135f700
 *   0x141367615 __security_check_cookie
 * structure: 14 ifs, 1 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a1090 g_1423a1090 read|addr 1
 * interface:
 *   signature: i64@rax sub_1413673b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141368d30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413673b0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[8];
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_1413673b0_34 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413673b0_3) == 21, "");

struct s_141368d30_0; /* likely: accessed elsewhere (types.h) */

struct s_1413673b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1413673b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413673b0_32) == 16, "");

struct s_1413673b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413673b0_33) == 8, "");

struct s_1413673b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413673b0_34) == 8, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413673b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413673b0_35) == 21, "");

struct s_141366ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413673b0 sub_1413673b0 (650 bytes)
// likely: the result (heuristic)
void *sub_1413673b0(struct s_141368d30_0 *a1, uint32_t a2, uint64_t a3, struct s_1413673b0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    struct s_1413673b0_32 *v1;
    uint64_t v2, v18, v20, v21, v25, v26;
    uint32_t v3, v5, v10, v12, v17, v19;
    void *v4, *v7, *v15;
    struct s_1413673b0_33 *v6, *v13;
    uint128_t v8;
    struct s_1413673b0_34 *v9, *v11;
    uint8_t v14, v16;
    struct s_14135f680_0 *v22;
    struct s_14135f700_0 *v23;
    struct s_1413673b0_35 *v24;
    struct s_14135f700_0 *v27;
    struct s_14135f680_0 *v28;
    struct s_14135f700_0 *v29;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[2];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    v1 = (struct s_1413673b0_32 *)a5;
    v2 = a8;
    v3 = a4->f0x0_32;
    v4 = (void *)a6;
    v5 = v1->f0x0_32;
    v6 = (struct s_1413673b0_33 *)v1->f0x8_64;
    v7 = (void *)a7;
    v8 = a9;
    v9 = (struct s_1413673b0_34 *)a4->f0x8_64;
    local_80 = a3;
    local_88 = (uint64_t)a1;
    local_98 = (uint64_t)v1;
    local_90 = v2;
    if (v3 != 5) {
        v10 = v3;
    } else {
        v9 = (struct s_1413673b0_34 *)sub_141368d30(a1, v9, v8);
        v11 = *(ptr_u *)v4;
        if (v11 != NULL) {
            VCALL(v11, 2)(v11) /* likely */;
        }
        v1 = (struct s_1413673b0_32 *)local_98;
        a1 = (struct s_141368d30_0 *)local_88;
        *(ptr_u *)v4 = v9;
        v10 = 4;
    }
    if (v5 != 5) {
        v12 = v5;
    } else {
        v6 = (struct s_1413673b0_33 *)sub_141368d30(a1, v1->f0x8_64, v8);
        v13 = *(ptr_u *)v7;
        if (v13 != NULL) {
            VCALL(v13, 2)(v13) /* likely */;
        }
        *(ptr_u *)v7 = v6;
        v12 = 4;
    }
    v14 = *(uint8_t *)&g_1423a1090;
    v15 = (void *)&g_1423a1090;
    while (v14 != (v10 == 6 ? 3 : v10) || a2 != *(uint8_t *)(v15 + 2) || (*(uint8_t *)(v15 + 1) != (v12 == 6 ? 3 : v12) && ((uint8_t)a2 & 2) != 0)) {
        v15 = v15 + 4;
        v16 = *(uint8_t *)v15;
        if (v16 == 0) break;
        v14 = v16;
    }
    v17 = *(uint8_t *)(v15 + 3);
    v18 = local_80;
    local_78 = v17;
    v19 = v17 - 1;
    local_74 = 0;
    *(uint16_u *)local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = v18;
    if (v19 > 9) {
        v20 = 0;
    } else {
        switch ((int64_t)(int32_t)v19) {
        case 0:
            v20 = sub_141366ec0(local_88, &local_78);
            break;
        case 1:
            local_74 = a4->f0x8_32;
            v20 = sub_141366ec0(local_88, &local_78);
            break;
        case 2: case 3:
            if (a4->f0x0_32 != 6) {
                v20 = sub_141366ec0(local_88, &local_78);
            } else {
                local_74 = a4->f0x8_32;
                v20 = sub_141366ec0(local_88, &local_78);
            }
            break;
        case 4: case 5: case 6: case 7:
            v21 = local_90;
            goto L_b25;
        case 8: case 9:
            v21 = local_90;
            v22 = (struct s_14135f680_0 *)VCALL(v6, 21)(v6, v21) /* likely */;
            if (v22 != NULL) {
                sub_14135f680(v22);
            }
            v23 = (struct s_14135f700_0 *)local_60;
            if (v23 != NULL) {
                sub_14135f700(v23);
            }
            v24 = (struct s_1413673b0_35 *)local_98;
            local_60 = (uint64_t)v22;
            *(uint8_t *)&local_70[1] = v24->f0x14_8;
            goto L_b25;
        default:
            __unreachable();
        }
    }
L_b31:
    v25 = (uint64_t)&local_58;
    v26 = 2;
    do {
        v25 = v25 - 8;
        v27 = *(ptr_u *)v25;
        if (v27 != NULL) {
            sub_14135f700(v27);
        }
        v26 = v26 - 1;
    } while (v26 != 0);
    return (void *)v20;
L_b25:
    v28 = (struct s_14135f680_0 *)VCALL(v9, 21)(v9, v21) /* likely */;
    if (v28 != NULL) {
        sub_14135f680(v28);
    }
    v29 = (struct s_14135f700_0 *)local_68;
    if (v29 != NULL) {
        sub_14135f700(v29);
    }
    *(uint8_t *)local_70 = a4->f0x14_8;
    local_68 = (uint64_t)v28;
    v20 = sub_141366ec0(local_88, &local_78);
    goto L_b31;
}
