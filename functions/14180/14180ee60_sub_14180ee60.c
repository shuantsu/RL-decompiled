/* sub_14180ee60 @ 0x14180ee60
 * 427 bytes, 16 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180ee89 sub_1418226a0
 *   0x14180ee94 sub_141822740
 *   0x14180eea3 (indirect)
 *   0x14180eebe (indirect)
 *   0x14180eeea (indirect)
 *   0x14180ef03 (indirect)
 *   0x14180ef36 sub_1418226f0
 *   0x14180ef54 (indirect)
 *   0x14180ef62 (indirect)
 *   0x14180ef89 (indirect)
 *   0x14180efb9 (indirect)
 * structure: 10 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14180ee60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180df00_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_14180ee60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64; /* struct class_4591 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180ee60_0) == 104, "");

struct s_1418226a0_0; /* likely: accessed elsewhere (types.h) */

struct class_14207a490; /* likely: a class, its layout is in types.h */

struct s_14180ee60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14180ee60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180ee60_32) == 64, "");

struct s_14180ee60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180ee60_33) == 56, "");

// 0x14180ee60 sub_14180ee60 (427 bytes)
// likely: the result (heuristic)
uint64_t sub_14180ee60(struct s_14180ee60_0 *a1, void *a2)
{
    struct s_1418226a0_0 *v1;
    uint32_t v2, v7, v12, v25;
    void *v3, *v8, *v10, *v15, *v16, *v18, *v20, *v22, *v23;
    struct class_14207a490 *v4, *v6, *v11;
    uint64_t v5, v9, v14, v17, v19, v21, v24;
    int64_t v13, v26;
    uint128_t local_58;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2 + 40;
    shadow_1 = (uint64_t)v1;
    v2 = (uint32_t)sub_1418226a0(v1);
    v3 = (void *)sub_141822740(v1);
    v4 = (struct class_14207a490 *)a1->f0x60_64;
    v5 = v4->vt->vf135(v4) /* likely */;
    v6 = (struct class_14207a490 *)a1->f0x60_64;
    shadow_0 = 0;
    if ((uint32_t)v6->vt->vf134(v6) /* likely */ != 0) {
        v7 = 0;
        for (;;) {
            if (v2 == 0) goto continue_b4;
            v8 = v3;
            v9 = v2;
            do {
                v10 = *(ptr_u *)(v5 + ((uint64_t)v7 << 3));
                VCALL(v10, 32)(v10, *(uint64_u *)v8) /* likely */;
                v8 = v8 + 8;
                v9 = v9 - 1;
            } while (v9 != 0);
        continue_b4:
            v11 = (struct class_14207a490 *)a1->f0x60_64;
            v12 = v7 + 1;
            if (v12 < (uint32_t)v11->vt->vf134(v11) /* likely */) {
                v7 = v12;
            } else {
                break;
            }
        }
        v1 = (struct s_1418226a0_0 *)shadow_1;
    }
    v13 = a1->f0x8_64 - a1->f0x0_64;
    if ((uint32_t)((uint64_t)v13 >> 3) == 0) {
        return v13 >> 3;
    }
    v14 = 0;
    do {
        v15 = (void *)sub_1418226f0(v1);
        v16 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + (v14 << 3)) + 56) + 48);
        v17 = VCALL(v16, 122)(v16) /* likely */;
        v18 = (void *)VCALL(v16, 123)(v16) /* likely */;
        if ((uint32_t)v17 == 0) goto continue_b13;
        v19 = (uint32_t)v17;
        do {
            if (v2 == 0) goto continue_b12;
            v20 = v15;
            v21 = v2;
            do {
                v22 = *(ptr_u *)v18;
                VCALL(v22, 115)(v22, *(uint64_u *)v20) /* likely */;
                v23 = *(ptr_u *)v18;
                v24 = *(uint64_u *)v20;
                local_58 = u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff);
                local_48 = 0xff7fffff;
                local_44 = 0xff7fffff;
                VCALL(v23, 4)(v23, v24, &local_58) /* likely */;
                v20 = v20 + 8;
                v21 = v21 - 1;
            } while (v21 != 0);
        continue_b12:
            v18 = v18 + 8;
            v19 = v19 - 1;
        } while (v19 != 0);
    continue_b13:
        v25 = shadow_0 + 1;
        v26 = a1->f0x8_64 - a1->f0x0_64;
        v1 = (struct s_1418226a0_0 *)shadow_1;
        shadow_0 = v25;
        v14 = v25;
    } while (v25 < (uint32_t)((uint64_t)v26 >> 3));
    return v26 >> 3;
}
