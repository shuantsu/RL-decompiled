/* sub_141366ff0 @ 0x141366ff0
 * 925 bytes, 51 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136706e sub_141366ec0
 *   0x141367090 sub_14135f700
 *   0x1413670cd sub_141366ec0
 *   0x1413670f0 sub_14135f700
 *   0x141367134 sub_141366ec0
 *   0x141367160 sub_14135f700
 *   0x141367185 (indirect)
 *   0x1413671c4 sub_14135f680
 *   0x1413671d2 sub_14135f700
 *   0x1413671e4 sub_14135f700
 *   0x1413671f4 sub_141366ec0
 *   0x141367220 sub_14135f700
 *   0x14136725e sub_141366ec0
 *   0x141367280 sub_14135f700
 *   0x141367299 sub_141368d30
 *   0x1413672ac (indirect)
 *   0x1413672c8 (indirect)
 *   0x141367303 sub_14135f680
 *   0x141367318 sub_14135f700
 *   0x14136732a sub_14135f700
 *   0x14136733a sub_141366ec0
 *   0x141367360 sub_14135f700
 *   0x141367378 __security_check_cookie
 * structure: 23 ifs, 1 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_141366ff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366ec0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141366ff0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_141366ff0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366ff0_1) == 32, "");

struct s_141366ec0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141366ff0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366ff0_32) == 8, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x141366ff0 sub_141366ff0 (925 bytes)
// likely: the result; parameter a4 (heuristic)
void *sub_141366ff0(struct s_141366ec0_0 *a1, struct s_141366ff0_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint128_t v1;
    uint32_t v2, v3, v8, v20, v33;
    void *v4, *v29, *v30;
    uint64_t v5, v6, v9, v10, v12, v13, v14, v19, v23, v24, v26, v27, v34, v37, v38;
    struct s_14135f700_0 *v7;
    struct s_14135f700_0 *v11;
    struct s_14135f700_0 *v15;
    struct s_141366ff0_32 *v16;
    struct s_14135f680_0 *v17;
    uint8_t v18, v31;
    struct s_14135f700_0 *v21;
    struct s_14135f700_0 *v22;
    struct s_14135f700_0 *v25;
    struct s_14135f700_0 *v28;
    struct s_14135f680_0 *v32;
    struct s_14135f700_0 *v35;
    struct s_14135f700_0 *v36;
    struct s_14135f700_0 *v39;
    uint8_t local_98[8];
    uint8_t local_90[2];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint16_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a5;
    v2 = a2->f0x0_32;
    v3 = v2 - 1;
    if (v3 > 5) {
        return NULL;
    }
    switch ((int64_t)(int32_t)v3) {
    case 0:
        local_78 = a2->f0x18_64;
        *(uint16_u *)local_90 = 0;
        local_88 = 0;
        local_80 = 0;
        *(uint64_u *)local_98 = 1;
        v4 = (void *)sub_141366ec0(a1, local_98);
        v5 = (uint64_t)&local_78;
        v6 = 2;
        do {
            v5 = v5 - 8;
            v7 = *(ptr_u *)v5;
            if (v7 != NULL) {
                sub_14135f700(v7);
            }
            v6 = v6 - 1;
        } while (v6 != 0);
        return v4;
    case 1:
        v8 = a2->f0x8_32;
        local_78 = a2->f0x18_64;
        *(uint32_u *)local_98 = 2;
        *(uint32_u *)&local_98[4] = v8;
        *(uint16_u *)local_90 = 0;
        local_88 = 0;
        local_80 = 0;
        v4 = (void *)sub_141366ec0(a1, local_98);
        v9 = (uint64_t)&local_78;
        v10 = 2;
        do {
            v9 = v9 - 8;
            v11 = *(ptr_u *)v9;
            if (v11 != NULL) {
                sub_14135f700(v11);
            }
            v10 = v10 - 1;
        } while (v10 != 0);
        return v4;
    case 2: case 5:
        v12 = a2->f0x18_64;
        *(uint32_u *)local_98 = a2->f0x10_32;
        *(uint32_u *)&local_98[4] = 0;
        *(uint16_u *)local_90 = 0;
        local_88 = 0;
        local_80 = 0;
        local_78 = v12;
        if (v2 == 6) {
            *(uint32_u *)&local_98[4] = a2->f0x8_32;
        }
        v4 = (void *)sub_141366ec0(a1, local_98);
        v13 = (uint64_t)&local_78;
        v14 = 2;
        do {
            v13 = v13 - 8;
            v15 = *(ptr_u *)v13;
            if (v15 != NULL) {
                sub_14135f700(v15);
            }
            v14 = v14 - 1;
        } while (v14 != 0);
        return v4;
    case 3:
        v16 = (struct s_141366ff0_32 *)a2->f0x8_64;
        if (v16 != NULL) {
            v17 = (struct s_14135f680_0 *)VCALL(v16, 21)(v16, a4, v2) /* likely */;
            if (v17 != NULL) {
                v18 = a2->f0x14_8;
                v19 = a2->f0x18_64;
                v20 = a2->f0x10_32;
                *(uint16_u *)local_90 = 0;
                *(uint8_t *)local_90 = v18;
                *(uint32_u *)local_98 = v20;
                *(uint32_u *)&local_98[4] = 0;
                local_88 = 0;
                local_80 = 0;
                local_78 = v19;
                *(uint8_t *)&local_90[1] = 0;
                sub_14135f680(v17);
                v21 = (struct s_14135f700_0 *)local_88;
                if (v21 != NULL) {
                    sub_14135f700(v21);
                }
                v22 = (struct s_14135f700_0 *)local_80;
                local_88 = (uint64_t)v17;
                if (v22 != NULL) {
                    sub_14135f700(v22);
                }
                local_80 = 0;
                v4 = (void *)sub_141366ec0(a1, local_98);
                v23 = (uint64_t)&local_78;
                v24 = 2;
                do {
                    v23 = v23 - 8;
                    v25 = *(ptr_u *)v23;
                    if (v25 != NULL) {
                        sub_14135f700(v25);
                    }
                    v24 = v24 - 1;
                } while (v24 != 0);
                return v4;
            }
        }
        local_50 = a2->f0x18_64;
        local_68 = 0;
        local_70 = 2;
        local_60 = 0;
        local_58 = 0;
        local_6c = 0xffff0000;
        v4 = (void *)sub_141366ec0(a1, &local_70);
        v26 = (uint64_t)&local_50;
        v27 = 2;
        do {
            v26 = v26 - 8;
            v28 = *(ptr_u *)v26;
            if (v28 != NULL) {
                sub_14135f700(v28);
            }
            v27 = v27 - 1;
        } while (v27 != 0);
        return v4;
    case 4:
        v29 = (void *)sub_141368d30(a1, a2->f0x8_64, v1);
        v30 = *(ptr_u *)a3;
        if (v30 != NULL) {
            VCALL(v30, 2)(v30) /* likely */;
        }
        break;
    default:
        __unreachable();
    }
    *(ptr_u *)a3 = v29;
    if (v29 == NULL) {
        return NULL;
    }
    v31 = a2->f0x14_8;
    v32 = (struct s_14135f680_0 *)VCALL(v29, 21)(v29, a4) /* likely */;
    v33 = a2->f0x10_32;
    v34 = a2->f0x18_64;
    *(uint16_u *)local_90 = 0;
    *(uint32_u *)local_98 = v33;
    local_80 = 0;
    *(uint8_t *)&local_90[1] = 0;
    *(uint32_u *)&local_98[4] = 0;
    local_88 = 0;
    local_78 = v34;
    *(uint8_t *)local_90 = v31;
    if (v32 == NULL) {
        v35 = NULL;
        v36 = NULL;
    } else {
        sub_14135f680(v32);
        v35 = (struct s_14135f700_0 *)local_88;
        v36 = (struct s_14135f700_0 *)local_80;
    }
    if (v35 != NULL) {
        sub_14135f700(v35);
        v36 = (struct s_14135f700_0 *)local_80;
    }
    local_88 = (uint64_t)v32;
    if (v36 != NULL) {
        sub_14135f700(v36);
    }
    local_80 = 0;
    v4 = (void *)sub_141366ec0(a1, local_98);
    v37 = (uint64_t)&local_78;
    v38 = 2;
    do {
        v37 = v37 - 8;
        v39 = *(ptr_u *)v37;
        if (v39 != NULL) {
            sub_14135f700(v39);
        }
        v38 = v38 - 1;
    } while (v38 != 0);
    return v4;
}
