/* sub_140c195e0 @ 0x140c195e0
 * 550 bytes, 27 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1962b sub_140324c10
 *   0x140c1964b memcpy (import)
 *   0x140c19676 sub_140324c10
 *   0x140c196af wcslen (import)
 *   0x140c196d8 sub_140324c10
 *   0x140c196f4 memcpy (import)
 *   0x140c19706 sub_1402d4220
 *   0x140c19714 sub_140324820
 *   0x140c19722 sub_140324820
 *   0x140c1974b sub_140339260
 *   0x140c19757 sub_14033a3c0
 *   0x140c1976e sub_1403bd850
 *   0x140c19792 sub_1403c4d50
 *   0x140c197a7 sub_140324820
 *   0x140c197d2 sub_140324820
 *   0x140c197e5 sub_140324820
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141d7e4c0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de370 g_1423de370 read|write 8
 * interface:
 *   signature: i64@rax sub_140c195e0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c195e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c195e0_0) == 16, "");

struct s_140c195e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c195e0_32) == 36, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140c195e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c195e0_33) == 124, "");

struct s_140c195e0_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140c195e0_34) == 16, "");

// 0x140c195e0 sub_140c195e0 (550 bytes)
// likely: the result (heuristic)
struct s_140c195e0_0 *sub_140c195e0(struct s_140c195e0_0 *a1, uint8_t a2, void *a3)
{
    uint64_t v1, v4, v5, v10, v11, v12;
    int32_t v2;
    struct s_140c195e0_32 *v3;
    void *v6, *v7;
    struct s_140c195e0_33 *v8;
    struct s_140c195e0_34 *v9;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    local_78 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 5;
    a1->f0xc_32 = 5;
    v1 = sub_140324c10(0, 10, 8) /* likely */;
    a1->f0x0_64 = v1;
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"None", (int64_t)v2 << 1) /* likely */;
    }
    local_78 = 1;
    local_50 = 0;
    *(uint32_u *)local_48 = 18;
    *(uint32_u *)&local_48[4] = 18;
    v3 = (struct s_140c195e0_32 *)sub_140324c10(0, 36, 8) /* likely */;
    local_50 = (uint64_t)v3;
    *(uint64_u *)v3 = 0x72004400700049;
    *(uint64_u *)((void *)v3 + 8) = 0x65004d002e0076;
    *(uint64_u *)((void *)v3 + 16) = 0x65004200680073;
    *(uint64_u *)((void *)v3 + 24) = 0x6e006f00630061;
    v3->f0x20_32 = 46;
    if (a3 == NULL || *(uint16_u *)a3 == 0) {
        v4 = 0;
    } else {
        v4 = (uint32_t)(wcslen(a3, u128(0x6e006f00630061, 0x65004200680073)) /* likely */ + 1);
    }
    local_60 = 0;
    local_58 = v4;
    local_54 = v4;
    if ((int32_t)v4 < 1) {
        v5 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_60 = v5;
    }
    if ((uint32_t)v4 != 0) {
        memcpy(v5, a3, (int64_t)(int32_t)v4 << 1) /* likely */;
    }
    sub_1402d4220(&local_50, &local_70, &local_60);
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    v6 = (void *)(*(uint32_u *)local_68 != 0 ? local_70 : (uint64_t)&g_141a682c0);
    v7 = *(ptr_u *)&g_1423de370;
    if (v7 == NULL) {
        *(uint64_u *)&g_1423de370 = sub_140339260(u"Core");
        sub_14033a3c0();
        v7 = *(ptr_u *)&g_1423de370;
    }
    v8 = (struct s_140c195e0_33 *)sub_1403bd850(v7, 0, v6, 1);
    if (v8 != NULL && a2 < (int32_t)v8->f0x78_32) {
        shadow_2 = *(uint64_u *)(v8->f0x70_64 + ((uint64_t)a2 << 3));
        v9 = (struct s_140c195e0_34 *)sub_1403c4d50(&shadow_2, &local_50);
        if ((void *)a1 != v9) {
            v10 = a1->f0x0_64;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
            }
            a1->f0x0_64 = v9->f0x0_64;
            v9->f0x0_64 = 0;
            a1->f0x8_32 = v9->f0x8_32;
            a1->f0xc_32 = v9->f0xc_32;
            v9->f0x8_64 = 0;
        }
        *(uint64_u *)local_48 = 0;
        v11 = local_50;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
    }
    *(uint64_u *)local_68 = 0;
    v12 = local_70;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return a1;
}
