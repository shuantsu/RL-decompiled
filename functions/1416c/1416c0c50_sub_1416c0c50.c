/* sub_1416c0c50 @ 0x1416c0c50
 * 722 bytes, 27 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c0c96 strcpy_s (import)
 *   0x1416c0caa strcat_s (import)
 *   0x1416c0ce3 (indirect)
 *   0x1416c0cf5 strcpy_s (import)
 *   0x1416c0d09 strcat_s (import)
 *   0x1416c0d44 sub_1416b90e0
 *   0x1416c0d9c (indirect)
 *   0x1416c0db8 (indirect)
 *   0x1416c0de7 (indirect)
 *   0x1416c0e22 sub_1416c0b00
 *   0x1416c0e42 strcpy_s (import)
 *   0x1416c0e56 strcat_s (import)
 *   0x1416c0e8d (indirect)
 *   0x1416c0eb9 (indirect)
 *   0x1416c0eef (indirect)
 *   0x1416c0f13 (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205cce0 ".ClearList"
 *   0x14205ccf0 ".SelectDataItem"
 *   0x14205cd00 ".SetList"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1416c0c50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416c0c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1023];
    uint8_t f0x410_8;
    uint8_t _pad_0x411[1079];
    uint64_t f0x848_64; /* pointer */
    uint64_t f0x850_64;
    uint8_t _pad_0x858[8];
    uint64_t f0x860_64;
    uint64_t f0x868_64; /* struct s_1416c0c50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c0c50_0) == 2160, "");

struct s_1416c0c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_1416c0c50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c0c50_32) == 176, "");

struct s_1416c0c50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c0c50_33) == 32, "");

struct s_1416c0c50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c0c50_34) == 40, "");

struct s_1416c0c50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c0c50_35) == 12, "");

// 0x1416c0c50 sub_1416c0c50 (722 bytes)
// likely: the result (heuristic)
uint64_t sub_1416c0c50(struct s_1416c0c50_0 *a1)
{
    struct s_1416c0c50_32 *v1;
    void *v2, *v5, *v8, *v9, *v10, *v15, *v16, *v17, *v20;
    double v3;
    uint64_t v4, v7, v11, v13, v19;
    struct s_1416c0c50_34 *v6;
    uint32_t v12, v18;
    struct s_1416c0c50_35 *v14;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[16];
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x10_8 == 0) {
        return (uint64_t)ret_addr;
    }
    strcpy_s((void *)a1 + 1040, 1024, (void *)a1 + 16) /* likely */;
    strcat_s((void *)a1 + 1040, 1024, ".ClearList") /* likely */;
    v1 = (struct s_1416c0c50_32 *)a1->f0x868_64;
    local_50 = 0;
    local_48 = 0;
    v2 = *(ptr_u *)(v1->f0xa8_64 + 24);
    if (v2 != NULL) {
        VCALL(v2, 15)(v2, (void *)a1 + 1040, local_60, 0, 0) /* likely */;
    }
    a1->f0x410_8 = 0;
    strcpy_s((void *)a1 + 1040, 1024, (void *)a1 + 16) /* likely */;
    strcat_s((void *)a1 + 1040, 1024, ".SelectDataItem") /* likely */;
    local_a8 = 0;
    v3 = (double)(int64_t)a1->f0x860_64;
    local_a0 = 0;
    local_98 = 0;
    local_80 = 0;
    local_78 = 5;
    local_70 = as_u64(v3);
    sub_1416b90e0(&local_a8, &local_a8, 1);
    v4 = local_a0;
    v5 = (void *)local_a8;
    v6 = v5 - 48 + v4 * 48;
    if (v6 != NULL) {
        v6->f0x10_64 = 0;
        v6->f0x18_32 = local_78;
        v6->f0x20_64 = local_70;
        *(uint64_u *)((void *)v6 + 40) = local_68;
        if (((uint8_t)(local_78 >> 6) & 1) != 0) {
            v7 = v6->f0x20_64;
            v6->f0x10_64 = local_80;
            v8 = (void *)local_80;
            VCALL(v8, 1)(v8, v6, v7) /* likely */;
        }
    }
    if (((uint8_t)(local_78 >> 6) & 1) != 0) {
        v9 = (void *)local_80;
        VCALL(v9, 2)(v9, local_90, local_70) /* likely */;
    }
    v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x868_64 + 168) + 24);
    if (v10 != NULL) {
        VCALL(v10, 15)(v10, (void *)a1 + 1040, local_60, v5, 1) /* likely */;
    }
    if (a1->f0x850_64 != 0) {
        v11 = 0;
        v12 = 0;
        do {
            v13 = a1->f0x848_64 + (v11 << 3);
            v14 = *(ptr_u *)v13;
            if (v14 != NULL) {
                v14->f0x8_32 = v14->f0x8_32 + 1;
            }
            shadow_0 = *(uint64_u *)v13;
            sub_1416c0b00(a1, &shadow_0);
            v11 = v12 + 1;
            v12 = v11;
        } while (v11 < a1->f0x850_64);
    }
    strcpy_s((void *)a1 + 1040, 1024, (void *)a1 + 16) /* likely */;
    strcat_s((void *)a1 + 1040, 1024, ".SetList") /* likely */;
    v15 = *(ptr_u *)(*(uint64_u *)(a1->f0x868_64 + 168) + 24);
    if (v15 != NULL) {
        VCALL(v15, 15)(v15, (void *)a1 + 1040, local_60, 0, 0) /* likely */;
    }
    a1->f0x410_8 = 0;
    while (v4 != 0) {
        if (((uint8_t)(v6->f0x18_32 >> 6) & 1) != 0) {
            v16 = (void *)v6->f0x10_64;
            VCALL(v16, 2)(v16, v6, v6->f0x20_64) /* likely */;
            v6->f0x10_64 = 0;
        }
        v6->f0x18_32 = 0;
        v6 = (void *)v6 - 48;
        v4 = v4 - 1;
    }
    if (v5 != NULL) {
        v17 = *(ptr_u *)&g_14251f348;
        VCALL(v17, 12)(v17, v5) /* likely */;
    }
    v18 = local_48;
    if (((uint8_t)(v18 >> 6) & 1) == 0) {
        v19 = v18 >> 6;
    } else {
        v20 = (void *)local_50;
        v19 = VCALL(v20, 2)(v20, local_60, local_40) /* likely */;
    }
    return v19;
}
