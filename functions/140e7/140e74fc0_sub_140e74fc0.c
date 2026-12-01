/* sub_140e74fc0 @ 0x140e74fc0
 * 483 bytes, 23 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7500c (indirect)
 *   0x140e75037 (indirect)
 *   0x140e7506d sub_140398300
 *   0x140e750b1 sub_140324c10
 *   0x140e750d2 memcpy (import)
 *   0x140e750e1 sub_1403c4d50
 *   0x140e75112 sub_140395780
 *   0x140e7512b sub_140324820
 *   0x140e75141 sub_140324820
 *   0x140e7515b sub_140324820
 *   0x140e75189 sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e7cd80 u"CertifiedStat"
 *   0x141e7cdd0 u"Rank%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e74fc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e74fc0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e74fc0_2) == 16, "");

struct s_140e74fc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e74fc0_1) == 48, "");

struct s_140e74fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[44];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e74fc0_0) == 116, "");

// 0x140e74fc0 sub_140e74fc0 (483 bytes)
// likely: that there is no result (heuristic)
void sub_140e74fc0(struct s_140e74fc0_0 *a1, struct s_140e74fc0_1 *a2, struct s_140e74fc0_2 *a3)
{
    void *v1, *v3, *v4, *v8, *v11;
    uint8_t v2;
    int32_t v5, v7, v10, v14;
    uint64_t v6, v13, v15, v16, v17, v18;
    uint32_t v9, v12;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = a1->f0x70_32;
    if (v5 < 1) {
        v6 = 0;
    } else {
        v7 = shadow_1;
        v8 = (void *)a1->f0x68_64;
        v9 = 0;
        v6 = 0;
        while (v7 >= *(int32_u *)v8) {
            v6 = v9;
            v10 = v9 + 1;
            if (v10 >= v5) break;
            v8 = v8 + 4;
            v9 = v10;
        }
    }
    sub_140398300(&local_38, u"Rank%d", v6) /* likely */;
    shadow_0 = 2;
    v11 = (void *)(*(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0);
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_58);
        v12 = *(uint32_u *)local_50;
    } else {
        local_58 = 0;
        *(uint32_u *)local_50 = 16;
        *(uint32_u *)&local_50[4] = 16;
        v13 = sub_140324c10(0, 32, 8) /* likely */;
        local_58 = v13;
        v14 = *(uint32_u *)local_50;
        if (v14 == 0) {
            v12 = v14;
        } else {
            memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
            v12 = *(uint32_u *)local_50;
        }
    }
    shadow_0 = 6;
    sub_140395780(&local_48, v12 != 0 ? local_58 : (uint64_t)&g_141a682c0, v11, u"CertifiedStat", 0, 0);
    shadow_0 = 7;
    *(uint64_u *)local_50 = 0;
    v15 = local_58;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v16 = local_38;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        local_38 = 0;
    }
    if ((void *)a3 == &local_48) {
        v17 = local_48;
    } else {
        v18 = a3->f0x0_64;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
        }
        a3->f0x0_64 = local_48;
        local_48 = 0;
        a3->f0x8_32 = *(uint32_u *)local_40;
        a3->f0xc_32 = *(uint32_u *)&local_40[4];
        v17 = 0;
    }
    *(uint64_u *)local_40 = 0;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return;
}
