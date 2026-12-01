/* sub_1415b3e70 @ 0x1415b3e70
 * 529 bytes, 37 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b3ed8 sub_1413c4ca0
 *   0x1415b3eec sub_141616f10
 *   0x1415b3f0b sub_141613d70
 *   0x1415b3f28 sub_141650600
 *   0x1415b3f2f sub_141650390
 *   0x1415b3f3e sub_1413c5580
 *   0x1415b3f64 (indirect)
 *   0x1415b3fa0 sub_141650600
 *   0x1415b3fa7 sub_141650390
 *   0x1415b3fc4 sub_141650600
 *   0x1415b3fcb sub_141650390
 *   0x1415b3fee sub_141543270
 *   0x1415b401c sub_141650600
 *   0x1415b4023 sub_141650390
 *   0x1415b4040 sub_141650600
 *   0x1415b4047 sub_141650390
 *   0x1415b4069 sub_141543270
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022eec "target"
 * interface:
 *   signature: i8@rax sub_1415b3e70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b3e70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_1415b3e70_32 * */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b3e70_0) == 93, "");

struct s_1415b3e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[15];
    uint64_t f0x80_64; /* struct s_1415b3e70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b3e70_32) == 136, "");

struct s_1415b3e70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415b3e70_34 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64; /* struct s_141613d70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b3e70_33) == 440, "");

struct s_1415b3e70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b3e70_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b3e70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b3e70_35) == 28, "");

struct s_141613d70_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b3e70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b3e70_36) == 28, "");

struct s_1415b3e70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b3e70_37) == 36, "");

struct s_1415b3e70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b3e70_38) == 36, "");

// 0x1415b3e70 sub_1415b3e70 (529 bytes)
// likely: the result (heuristic)
int8_t sub_1415b3e70(struct s_1415b3e70_0 *a1)
{
    struct s_1415b3e70_32 *v1;
    struct s_1415b3e70_35 *v2;
    uint32_t v3, v5, v8, v9, v11, v13, v14, v16;
    struct s_1415b3e70_36 *v4;
    void *v6;
    uint64_t v7;
    bool v10;
    struct s_1415b3e70_37 *v12;
    struct s_1415b3e70_38 *v15;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_58;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    if ((a1->f0x5c_8 & 0x20) != 0) {
        return 1;
    }
    v1 = (struct s_1415b3e70_32 *)a1->f0x28_64;
    if (((v1->f0x70_8 >> 4) & 1) == 0) {
        return 0;
    }
    v2 = (struct s_1415b3e70_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v1->f0x80_64 + 16) + 504), "target", 6, 0);
    *(ptr_u *)shadow_0 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_141616f10(&local_58, shadow_0);
    sub_141613d70(local_38, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 432), &local_58);
    v3 = local_58;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141650390(&local_58);
        } else {
            sub_141650600(&local_58);
        }
    }
    v4 = *(ptr_u *)shadow_0;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    v6 = (void *)a1->f0x0_64;
    local_78 = 0;
    local_70 = 0;
    v7 = VTCALL(v6, 4)(a1, shadow_0, local_38, &local_78) /* likely */;
    v8 = local_78;
    if (*(uint8_t *)v7 != 0) {
        v9 = v8 & 0x1f;
        if (v9 - 12 <= 3) {
            v10 = a1->f0x50_64 != local_68;
            if (v9 >= 10) {
                if (((uint8_t)(v8 >> 9) & 1) == 0) {
                    sub_141650390(&local_78);
                } else {
                    sub_141650600(&local_78);
                }
            }
            v11 = local_28;
            if ((uint8_t)(v11 & 0x1f) >= 10) {
                if (((uint8_t)(v11 >> 9) & 1) == 0) {
                    sub_141650390(&local_28);
                } else {
                    sub_141650600(&local_28);
                }
            }
            v12 = (struct s_1415b3e70_37 *)local_30;
            if (v12 != NULL && ((uint8_t)(uint64_t)v12 & 1) == 0) {
                v13 = v12->f0x20_32;
                if ((v13 & 0x3fffff) != 0) {
                    v12->f0x20_32 = v13 - 1;
                    sub_141543270(v12);
                }
            }
            return v10;
        }
    }
    if ((uint8_t)(v8 & 0x1f) >= 10) {
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141650390(&local_78);
        } else {
            sub_141650600(&local_78);
        }
    }
    v14 = local_28;
    if ((uint8_t)(v14 & 0x1f) >= 10) {
        if (((uint8_t)(v14 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    v15 = (struct s_1415b3e70_38 *)local_30;
    if (v15 != NULL && ((uint8_t)(uint64_t)v15 & 1) == 0) {
        v16 = v15->f0x20_32;
        if ((v16 & 0x3fffff) != 0) {
            v15->f0x20_32 = v16 - 1;
            sub_141543270(v15);
        }
    }
    return 0;
}
