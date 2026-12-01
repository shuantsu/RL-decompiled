/* sub_140346a80 @ 0x140346a80
 * 784 bytes, 32 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140346ac9 (indirect)
 *   0x140346ae3 sub_140334e30
 *   0x140346b67 sub_1402e1cc0
 *   0x140346b7d sub_14032ec50
 *   0x140346b87 sub_1402e23b0
 *   0x140346bb1 sub_140324820
 *   0x140346bc1 sub_1402eba80
 *   0x140346bd0 sub_140324820
 *   0x140346be8 sub_140324820
 *   0x140346c0b wcslen (import)
 *   0x140346c3e sub_140324c10
 *   0x140346c56 memcpy (import)
 *   0x140346c80 sub_1402e5bc0
 *   0x140346ceb sub_1402ff0c0
 *   0x140346d00 sub_1402d6180
 *   0x140346d6c sub_140324820
 *   0x140346d79 __security_check_cookie
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140346a80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339c60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140346a80_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346a80_3) == 12, "");

struct s_140346a80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140346a80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346a80_1) == 88, "");

struct s_140346a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346a80_0) == 104, "");

struct s_140346a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346a80_32) == 489, "");

struct s_140346a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346a80_33) == 76, "");

struct s_140346a80_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346a80_34) == 32, "");

// 0x140346a80 sub_140346a80 (784 bytes)
// likely: that there is no result (heuristic)
void sub_140346a80(struct s_140346a80_0 *a1, struct s_140346a80_1 *a2, uint64_t a3, struct s_140346a80_3 *a4)
{
    int32_t v1, v12;
    uint64_t v2, v4, v5, v6, v8, v9, v13, v14, v15, v16;
    struct s_140346a80_33 *v3;
    void *v7;
    struct s_140346a80_34 *v10;
    uint32_t v11;
    uint8_t local_148[8];
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint8_t local_120[8];
    uint32_t local_118;
    uint64_t local_110;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint8_t local_b0[104];

    if (a2 != NULL && (*(uint8_t *)(a2->f0x50_64 + 488) & 1) != 0) {
        if ((uint32_t)VCALL(a2, 81)(a2) /* likely */ != 0) {
            return;
        }
    }
    sub_140334e30((void *)a1 + 96, local_148, a2);
    v1 = *(uint32_u *)local_148;
    if (v1 == -1) {
        v2 = 0;
    } else {
        v2 = (int64_t)v1 * 96 + a1->f0x60_64;
    }
    v3 = (struct s_140346a80_33 *)(v2 == 0 ? 0 : v2 + 8);
    if (v3 == NULL) {
        *(uint128_u *)local_108 = 0;
        local_f8 = 0;
        *(uint128_u *)local_e8 = 0;
        *(uint128_u *)local_d8 = 0;
        *(uint128_u *)local_c8 = 0;
        *(ptr_u *)local_148 = local_108;
        *(uint64_u *)local_108 = 0;
        *(uint64_u *)&local_108[8] = 0;
        *(uint64_u *)local_e8 = 0;
        *(uint64_u *)&local_e8[8] = 0;
        *(uint64_u *)local_d8 = 0;
        *(uint64_u *)local_c8 = 0;
        *(uint32_u *)&local_c8[8] = 0;
        local_b8 = (uint64_t)a2;
        sub_1402e1cc0(local_b0, local_108);
        sub_14032ec50((void *)a1 + 96, local_148, &local_b8, 0);
        sub_1402e23b0(local_b0);
        v3 = (struct s_140346a80_33 *)(a1->f0x60_64 + ((int64_t)*(int32_u *)local_148 * 96 + 8));
        *(uint32_u *)&local_c8[8] = 0;
        v4 = *(uint64_u *)local_c8;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
            *(uint64_u *)local_c8 = 0;
        }
        sub_1402eba80(local_108, 0);
        v5 = *(uint64_u *)local_e8;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
            *(uint64_u *)local_e8 = 0;
        }
        *(uint64_u *)&local_108[8] = 0;
        v6 = *(uint64_u *)local_108;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            *(uint64_u *)local_108 = 0;
        }
    }
    if (a4->f0x8_32 == 0) {
        v7 = (void *)&g_141a682c0;
        v8 = 0;
    } else {
        v7 = (void *)a4->f0x0_64;
        if (v7 == NULL) {
            v8 = 0;
        } else if (*(uint16_u *)v7 == 0) {
            v8 = 0;
        } else {
            v8 = (uint32_t)(wcslen(v7) /* likely */ + 1);
        }
    }
    local_128 = 0;
    *(uint32_u *)local_120 = v8;
    *(uint32_u *)&local_120[4] = v8;
    if ((int32_t)v8 < 1) {
        v9 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
    }
    if ((uint32_t)v8 != 0) {
        memcpy(v9, v7, (int64_t)(int32_t)v8 << 1) /* likely */;
    }
    local_140 = a3;
    local_138 = v9;
    local_128 = 0;
    *(uint32_u *)local_130 = v8;
    *(uint32_u *)&local_130[4] = v8;
    *(uint64_u *)local_120 = 0;
    sub_1402e5bc0(v3, &local_118);
    v10 = (struct s_140346a80_34 *)local_110;
    if (v10 != NULL) {
        v10->f0x0_64 = local_140;
        *(ptr_u *)local_148 = (void *)v10 + 8;
        v10->f0x8_64 = 0;
        v10->f0x8_64 = local_138;
        local_138 = 0;
        v10->f0x10_32 = *(uint32_u *)local_130;
        v10->f0x14_32 = *(uint32_u *)&local_130[4];
        *(uint64_u *)local_130 = 0;
        v10->f0x18_32 = 0xffffffff;
    }
    *(uint32_u *)local_148 = local_118;
    v11 = v10->f0x0_32;
    if ((uint8_t)sub_1402ff0c0(v3, v11, v10, local_148, 0) == 0) {
        if ((uint32_t)sub_1402d6180(v3, v3->f0x8_32 - v3->f0x34_32, 0) == 0) {
            v12 = (v3->f0x48_32 - 1) & v11;
            v10->f0x1c_32 = v12;
            v13 = (uint64_t)v3 + 56;
            v14 = v3->f0x40_64;
            v10->f0x18_32 = *(uint32_u *)(((v14 == 0 ? v13 : 0) | v14) + ((((int64_t)(int32_t)v3->f0x48_32 - 1) & v12) << 2));
            v15 = v3->f0x40_64;
            *(uint32_u *)(((v15 == 0 ? v13 : 0) | v15) + ((((int64_t)(int32_t)v3->f0x48_32 - 1) & v12) << 2)) = *(uint32_u *)local_148;
        }
    }
    *(uint64_u *)local_130 = 0;
    v16 = local_138;
    if (v16 == 0) {
        return;
    }
    sub_140324820(v16) /* likely */;
    return;
}
