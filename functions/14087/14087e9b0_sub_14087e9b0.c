/* sub_14087e9b0 @ 0x14087e9b0
 * 814 bytes, 43 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cf2a0
 * calls:
 *   0x14087e9e2 sub_1402ee560
 *   0x14087ea26 sub_140324c10
 *   0x14087ea47 memcpy (import)
 *   0x14087ea56 sub_1403c4d50
 *   0x14087ea67 GetOutermost
 *   0x14087ea90 sub_140324c10
 *   0x14087eab1 memcpy (import)
 *   0x14087eadd sub_140324c10
 *   0x14087eafe memcpy (import)
 *   0x14087eb13 sub_1403c4d50
 *   0x14087eb49 sub_140398c20
 *   0x14087eb63 sub_140324820
 *   0x14087eb8f sub_140324820
 *   0x14087eba5 sub_140324820
 *   0x14087ebcc sub_140398c20
 *   0x14087ebe6 sub_140324820
 *   0x14087ec12 sub_140324820
 *   0x14087ec48 sub_140398300
 *   0x14087ec64 sub_140324820
 *   0x14087ec92 sub_140324820
 *   0x14087ecac sub_140324820
 * structure: 20 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cb3fd0 u"Main_Sequence"
 *   0x141cb3ff0 u"UEDPIE"
 *   0x141cb4000 u"%s.%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141cb3fec g_141cb3fec arg
 * interface:
 *   signature: i64@rax sub_14087e9b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14087e9b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087e9b0_1) == 16, "");

struct s_14087e9b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14087e9b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087e9b0_0) == 112, "");

struct s_14087e9b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[44];
    uint64_t f0x68_64; /* struct s_14087e9b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087e9b0_32) == 112, "");

struct s_14087e9b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087e9b0_33) == 60, "");

struct s_14087e9b0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087e9b0_34) == 16, "");

struct s_14087e9b0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087e9b0_35) == 16, "");

// 0x14087e9b0 sub_14087e9b0 (814 bytes)
// likely: the result (heuristic)
struct s_14087e9b0_1 *sub_14087e9b0(struct s_14087e9b0_0 *a1, struct s_14087e9b0_1 *a2)
{
    struct s_14087e9b0_32 *v1;
    uint32_t v2, v5, v7, v8, v21;
    uint64_t v3, v9, v11, v14, v15, v16, v18, v19, v20, v22, v23, v24;
    int32_t v4, v10, v12;
    struct s_14087e9b0_33 *v6;
    struct s_14087e9b0_34 *v13;
    struct s_14087e9b0_35 *v17;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_78 = 0;
    sub_1402ee560(a1, a2);
    local_78 = 1;
    v1 = (struct s_14087e9b0_32 *)a1->f0x68_64;
    if (v1 == NULL) {
        return a2;
    }
    v2 = 1;
    do {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_70);
        } else {
            local_70 = 0;
            *(uint32_u *)local_68 = 16;
            *(uint32_u *)&local_68[4] = 16;
            v3 = sub_140324c10(0, 32, 8) /* likely */;
            local_70 = v3;
            v4 = *(uint32_u *)local_68;
            if (v4 != 0) {
                memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
            }
        }
        v5 = v2 | 6;
        local_78 = v5;
        v6 = (struct s_14087e9b0_33 *)GetOutermost(v1);
        if (v6 != NULL) {
            if (v6->f0x38_32 != -1) {
                sub_1403c4d50((void *)v6 + 72, &local_60);
                v7 = v2 | 0x16;
                v8 = *(uint32_u *)local_58;
            } else {
                local_60 = 0;
                *(uint32_u *)local_58 = 16;
                *(uint32_u *)&local_58[4] = 16;
                v9 = sub_140324c10(0, 32, 8) /* likely */;
                local_60 = v9;
                v10 = *(uint32_u *)local_58;
                if (v10 == 0) {
                    v8 = v10;
                } else {
                    memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
                    v8 = *(uint32_u *)local_58;
                }
                v7 = v2 | 0x16;
            }
        } else {
            local_60 = 0;
            *(uint32_u *)local_58 = 5;
            *(uint32_u *)&local_58[4] = 5;
            v11 = sub_140324c10(0, 10, 8) /* likely */;
            local_60 = v11;
            v12 = *(uint32_u *)local_58;
            if (v12 == 0) {
                v7 = v5;
                v8 = v12;
            } else {
                memcpy(v11, u"None", (int64_t)v12 << 1) /* likely */;
                v7 = v5;
                v8 = *(uint32_u *)local_58;
            }
        }
        local_78 = v7 | 8;
        v13 = (struct s_14087e9b0_34 *)sub_140398c20(&local_70, &local_40, u"Main_Sequence", v8 != 0 ? local_60 : (uint64_t)&g_141a682c0, 1);
        if ((void *)&local_70 != v13) {
            v14 = local_70;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
            }
            local_70 = v13->f0x0_64;
            v13->f0x0_64 = 0;
            *(uint32_u *)local_68 = v13->f0x8_32;
            *(uint32_u *)&local_68[4] = v13->f0xc_32;
            v13->f0x8_64 = 0;
        }
        local_38 = 0;
        v15 = local_40;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
            local_40 = 0;
        }
        *(uint64_u *)local_58 = 0;
        v16 = local_60;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            local_60 = 0;
        }
        v17 = (struct s_14087e9b0_35 *)sub_140398c20(&local_70, &local_30, u"UEDPIE", &g_141cb3fec, 1);
        if ((void *)&local_70 != v17) {
            v18 = local_70;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
            }
            local_70 = v17->f0x0_64;
            v17->f0x0_64 = 0;
            *(uint32_u *)local_68 = v17->f0x8_32;
            *(uint32_u *)&local_68[4] = v17->f0xc_32;
            v17->f0x8_64 = 0;
        }
        local_28 = 0;
        v19 = local_30;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            local_30 = 0;
        }
        if (a2->f0x8_32 == 0) {
            v20 = (uint64_t)&g_141a682c0;
        } else {
            v20 = a2->f0x0_64;
        }
        sub_140398300(&local_50, u"%s.%s", *(uint32_u *)local_68 != 0 ? local_70 : (uint64_t)&g_141a682c0, v20) /* likely */;
        v21 = v7 | 0x28;
        local_78 = v21;
        if ((void *)a2 == &local_50) {
            v22 = local_50;
        } else {
            v23 = a2->f0x0_64;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
            }
            a2->f0x0_64 = local_50;
            local_50 = 0;
            a2->f0x8_32 = *(uint32_u *)local_48;
            a2->f0xc_32 = *(uint32_u *)&local_48[4];
            v22 = 0;
        }
        *(uint64_u *)local_48 = 0;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
            local_50 = 0;
        }
        v1 = (struct s_14087e9b0_32 *)v1->f0x68_64;
        *(uint64_u *)local_68 = 0;
        v24 = local_70;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
            local_70 = 0;
        }
        v2 = v21;
    } while (v1 != NULL);
    return a2;
}
