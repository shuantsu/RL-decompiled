/* sub_140bcab00 @ 0x140bcab00
 * 577 bytes, 25 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bcab71 sub_140324c10
 *   0x140bcab95 memcpy (import)
 *   0x140bcabc3 sub_140324c10
 *   0x140bcabe7 memcpy (import)
 *   0x140bcabf8 sub_1403c4d50
 *   0x140bcac29 sub_140324c10
 *   0x140bcac4a memcpy (import)
 *   0x140bcac76 sub_140324c10
 *   0x140bcac97 memcpy (import)
 *   0x140bcaca6 sub_1403c4d50
 *   0x140bcaccd sub_140bcab00
 *   0x140bcacf1 sub_140398300
 *   0x140bcad04 sub_140324820
 *   0x140bcad1a sub_140324820
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141d70698 u"%s%s%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140bcab00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140bcab00_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140bcab00_0) == 16, "");

struct s_140bcab00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcab00_32) == 60, "");

struct s_140bcab00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcab00_33) == 60, "");

struct s_140bcab00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcab00_34) == 12, "");

// 0x140bcab00 sub_140bcab00 (577 bytes)
// likely: the result; parameter a4 (heuristic)
struct s_140bcab00_0 *sub_140bcab00(struct s_140bcab00_0 *a1, void *a2, int32_t a3, uint64_t a4)
{
    struct s_140bcab00_33 *v1;
    uint32_t v2;
    uint64_t v3, v5, v7, v9, v10, v11, v13, v15;
    int32_t v4, v6, v14, v16;
    struct s_140bcab00_34 *v8;
    struct s_140bcab00_32 *v12;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    if (a3 != 0) {
        if (a3 != 1) {
            v1 = *(ptr_u *)(a2 + ((int64_t)a3 << 3) - 8);
            if (v1 != NULL) {
                if (v1->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v1 + 72, &local_50);
                    v2 = *(uint32_u *)local_48;
                } else {
                    local_50 = 0;
                    *(uint32_u *)local_48 = 16;
                    *(uint32_u *)&local_48[4] = 16;
                    v3 = sub_140324c10(0, 32, 8) /* likely */;
                    local_50 = v3;
                    v4 = *(uint32_u *)local_48;
                    if (v4 == 0) {
                        v2 = v4;
                    } else {
                        memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                        v2 = *(uint32_u *)local_48;
                    }
                }
            } else {
                local_50 = 0;
                *(uint32_u *)local_48 = 5;
                *(uint32_u *)&local_48[4] = 5;
                v5 = sub_140324c10(v1, 10, 8) /* likely */;
                local_50 = v5;
                v6 = *(uint32_u *)local_48;
                if (v6 == 0) {
                    v2 = v6;
                } else {
                    memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
                    v2 = *(uint32_u *)local_48;
                }
            }
            v7 = v2 != 0 ? local_50 : (uint64_t)&g_141a682c0;
            v8 = (struct s_140bcab00_34 *)sub_140bcab00(&local_40, a2, (uint32_t)(a3 - 1), a4) /* likely */;
            if (v8->f0x8_32 == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = v8->f0x0_64;
            }
            sub_140398300(a1, u"%s%s%s", v9, a4, v7) /* likely */;
            local_38 = 0;
            v10 = local_40;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                local_40 = 0;
            }
            *(uint64_u *)local_48 = 0;
            v11 = local_50;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
        } else {
            v12 = *(ptr_u *)a2;
            if (v12 != NULL) {
                if (v12->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v12 + 72, a1);
                } else {
                    a1->f0x0_64 = 0;
                    a1->f0x8_32 = 16;
                    a1->f0xc_32 = 16;
                    v13 = sub_140324c10(0, 32, 8) /* likely */;
                    a1->f0x0_64 = v13;
                    v14 = a1->f0x8_32;
                    if (v14 != 0) {
                        memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                    }
                }
            } else {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 5;
                a1->f0xc_32 = 5;
                v15 = sub_140324c10(v12, 10, 8) /* likely */;
                a1->f0x0_64 = v15;
                v16 = a1->f0x8_32;
                if (v16 != 0) {
                    memcpy(v15, u"None", (int64_t)v16 << 1) /* likely */;
                }
            }
        }
    } else {
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
    }
    return a1;
}
