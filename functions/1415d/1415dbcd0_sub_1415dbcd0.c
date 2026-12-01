/* sub_1415dbcd0 @ 0x1415dbcd0
 * 493 bytes, 30 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415dbd09 sub_1416470b0
 *   0x1415dbd27 sub_141622a80
 *   0x1415dbd34 sub_141576b50
 *   0x1415dbd59 sub_141650600
 *   0x1415dbd6e sub_141622a80
 *   0x1415dbd7e sub_141375930
 *   0x1415dbd9e sub_141614430
 *   0x1415dbdb1 (indirect)
 *   0x1415dbdcc sub_141650600
 *   0x1415dbdd3 sub_141650390
 *   0x1415dbdfe sub_141543270
 *   0x1415dbe1b sub_141650600
 *   0x1415dbe22 sub_141650390
 *   0x1415dbe62 sub_141393760
 *   0x1415dbe9c sub_141543270
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415dbcd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415dbcd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141614430_1 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dbcd0_0) == 57, "");

struct s_141614430_1; /* likely: accessed elsewhere (types.h) */

struct s_1415dbcd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dbcd0_32) == 36, "");

struct s_141614430_0; /* likely: accessed elsewhere (types.h) */

struct s_1415dbcd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dbcd0_33) == 36, "");

// 0x1415dbcd0 sub_1415dbcd0 (493 bytes)
// likely: that there is no result (heuristic)
void sub_1415dbcd0(struct s_1415dbcd0_0 *a1, void *a2)
{
    void *v1, *v6, *v19;
    struct s_1415dbcd0_32 *v2;
    uint64_t v3, v4, v12, v14, v15, v16, v17, v18;
    struct s_141614430_1 *v5;
    struct s_141614430_0 *v7;
    uint32_t v8, v10, v11, v13, v20;
    struct s_1415dbcd0_33 *v9;
    uint8_t local_98[8];
    uint64_t local_90;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)(a1->f0x20_64 + (a1->f0x28_64 << 3) - 8);
    v2 = *(ptr_u *)sub_1416470b0(a1->f0x10_64, shadow_2);
    if (a1->f0x38_8 == 0) {
        local_78 = 0;
        local_70 = 0;
        sub_141622a80(&local_78, v2);
        v3 = *(uint64_u *)a2 & 0xfffffffffffffffc;
        v4 = sub_141375930(a2);
        v5 = (struct s_141614430_1 *)a1->f0x10_64;
        local_90 = v4;
        *(uint64_u *)local_98 = v3 + 12;
        v6 = *(ptr_u *)v1;
        v7 = (struct s_141614430_0 *)sub_141614430(local_58, v5, local_98);
        VTCALL(v6, 3)(v1, shadow_0, v7, &local_78) /* likely */;
        v8 = local_48;
        if ((uint8_t)(v8 & 0x1f) >= 10) {
            if (((uint8_t)(v8 >> 9) & 1) == 0) {
                sub_141650390(&local_48);
            } else {
                sub_141650600(&local_48);
            }
        }
        v9 = (struct s_1415dbcd0_33 *)local_50;
        if (v9 != NULL) {
            if (((uint8_t)(uint64_t)v9 & 1) == 0) {
                v10 = v9->f0x20_32;
                if ((v10 & 0x3fffff) != 0) {
                    v9->f0x20_32 = v10 - 1;
                    sub_141543270(v9);
                }
            } else {
                local_50 = (uint64_t)v9 - 1;
            }
        }
        v11 = local_78;
        if ((uint8_t)(v11 & 0x1f) >= 10) {
            if (((uint8_t)(v11 >> 9) & 1) == 0) {
                v12 = (uint64_t)&local_78;
                sub_141650390(v12);
            } else {
                sub_141650600(&local_78);
            }
        }
    } else {
        *(uint32_u *)local_98 = 0;
        local_90 = 0;
        sub_141622a80(local_98, v2);
        sub_141576b50(v1 + 64, local_98);
        v13 = *(uint32_u *)local_98;
        if ((uint8_t)(v13 & 0x1f) >= 10) {
            if (((uint8_t)(v13 >> 9) & 1) == 0) {
                v14 = (uint64_t)local_98;
                sub_141650390(v14);
            } else {
                sub_141650600(local_98);
            }
        }
    }
    a1->f0x38_8 = 0;
    v15 = a1->f0x28_64 + 1;
    if (v15 >= a1->f0x28_64) {
        if (v15 > a1->f0x30_64) {
            v16 = (v15 >> 2) + v15;
            sub_141393760((void *)a1 + 32, (void *)a1 + 32, v16);
        }
    } else if (v15 < a1->f0x30_64 >> 1) {
        v17 = v15;
        sub_141393760((void *)a1 + 32, (void *)a1 + 32, v17);
    }
    v18 = a1->f0x20_64 - 8;
    a1->f0x28_64 = v15;
    v19 = (void *)(v18 + (v15 << 3));
    if (v19 != NULL) {
        *(ptr_u *)v19 = v2;
    }
    if (v2 != NULL && ((uint8_t)(uint64_t)v2 & 1) == 0) {
        v20 = v2->f0x20_32;
        if ((v20 & 0x3fffff) != 0) {
            v2->f0x20_32 = v20 - 1;
            sub_141543270(v2);
        }
    }
    return;
}
