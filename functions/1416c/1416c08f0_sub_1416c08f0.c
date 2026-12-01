/* sub_1416c08f0 @ 0x1416c08f0
 * 517 bytes, 17 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c0951 strcpy_s (import)
 *   0x1416c0965 strcat_s (import)
 *   0x1416c0993 sub_1416b90e0
 *   0x1416c09e8 (indirect)
 *   0x1416c0a04 (indirect)
 *   0x1416c0a33 (indirect)
 *   0x1416c0a42 strcpy_s (import)
 *   0x1416c0a56 strcat_s (import)
 *   0x1416c0a8c (indirect)
 *   0x1416c0a95 sub_1414e6e50
 *   0x1416c0ac4 (indirect)
 *   0x1416c0ae8 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205ccf0 ".SelectDataItem"
 *   0x14205cd00 ".SetList"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1416c08f0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416c08f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2144];
    uint64_t f0x860_64;
    uint64_t f0x868_64; /* struct s_1416c08f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c08f0_0) == 2160, "");

struct s_1416c08f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_1416c08f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c08f0_32) == 176, "");

struct s_1416c08f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c08f0_33) == 32, "");

// 0x1416c08f0 sub_1416c08f0 (517 bytes)
// likely: the result (heuristic)
uint64_t sub_1416c08f0(struct s_1416c08f0_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v2, *v5, *v6, *v7, *v8, *v10, *v11, *v12, *v13, *v14, *v17;
    double v3;
    uint64_t v4, v9, v16;
    uint32_t v15;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[16];
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    a1->f0x860_64 = a2;
    if (a3 == 0) {
        return (uint64_t)ret_addr;
    }
    v1 = (void *)a1 + 16;
    v2 = (void *)a1 + 1040;
    local_40 = 0;
    local_38 = 0;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    strcpy_s(v2, 1024, v1) /* likely */;
    strcat_s(v2, 1024, ".SelectDataItem") /* likely */;
    local_70 = 0;
    v3 = (double)(int64_t)a1->f0x860_64;
    local_68 = 5;
    local_60 = as_u64(v3);
    sub_1416b90e0(&local_98, &local_98, 1);
    v4 = local_90;
    v5 = (void *)local_98;
    v6 = v5 - 48 + v4 * 48;
    if (v6 != NULL) {
        v7 = v6 + 16;
        *(uint64_u *)v7 = 0;
        *(uint32_u *)(v6 + 24) = local_68;
        v8 = v6 + 32;
        *(uint64_u *)v8 = local_60;
        *(uint64_u *)(v6 + 40) = local_58;
        if (((uint8_t)(local_68 >> 6) & 1) != 0) {
            v9 = *(uint64_u *)v8;
            *(uint64_u *)v7 = local_70;
            v10 = (void *)local_70;
            VCALL(v10, 1)(v10, v6, v9) /* likely */;
        }
    }
    if (((uint8_t)(local_68 >> 6) & 1) != 0) {
        v11 = (void *)local_70;
        VCALL(v11, 2)(v11, local_80, local_60) /* likely */;
    }
    v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x868_64 + 168) + 24);
    if (v12 != NULL) {
        VCALL(v12, 15)(v12, v2, local_50, v5, 1) /* likely */;
    }
    strcpy_s(v2, 1024, v1) /* likely */;
    strcat_s(v2, 1024, ".SetList") /* likely */;
    v13 = *(ptr_u *)(*(uint64_u *)(a1->f0x868_64 + 168) + 24);
    if (v13 != NULL) {
        VCALL(v13, 15)(v13, v2, local_50, 0, 0) /* likely */;
    }
    sub_1414e6e50(v5, v4);
    if (v5 != NULL) {
        v14 = *(ptr_u *)&g_14251f348;
        VCALL(v14, 12)(v14, v5) /* likely */;
    }
    v15 = local_38;
    if (((uint8_t)(v15 >> 6) & 1) == 0) {
        v16 = v15 >> 6;
    } else {
        v17 = (void *)local_40;
        v16 = VCALL(v17, 2)(v17, local_50, local_30) /* likely */;
    }
    return v16;
}
