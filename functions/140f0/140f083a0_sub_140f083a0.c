/* sub_140f083a0 @ 0x140f083a0
 * 687 bytes, 35 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0841b sub_140324c10
 *   0x140f0843c memcpy (import)
 *   0x140f0844b sub_1403c4d50
 *   0x140f08483 sub_140324c10
 *   0x140f084a4 memcpy (import)
 *   0x140f084b3 sub_1403c4d50
 *   0x140f084ea sub_140324c10
 *   0x140f0850b memcpy (import)
 *   0x140f0851a sub_1403c4d50
 *   0x140f08547 sub_1403963c0
 *   0x140f0855a sub_140324820
 *   0x140f08570 sub_140324820
 *   0x140f08586 sub_140324820
 *   0x140f085a4 sub_1403cf130
 *   0x140f085b0 sub_1403d4f50
 *   0x140f085c5 sub_1403bda00
 *   0x140f085dd sub_1403ab3f0
 *   0x140f085fd sub_1403963c0
 *   0x140f08610 sub_140324820
 *   0x140f08628 sub_140324820
 * structure: 17 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e7d250 u"Attempt to replicate property '%s.%s' in C++ but class '%s' ..."
 *   0x141e7d460 u"Attempt to replicate property '%s' in C++ that is not in the..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f20f0 g_1424f20f0 read|write 8
 * interface:
 *   signature: i64@rax sub_140f083a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f083a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f083a0_1) == 60, "");

struct s_140f083a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_140f083a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f083a0_0) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f083a0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f083a0_16) == 121, "");

// 0x140f083a0 sub_140f083a0 (687 bytes)
// likely: the result (heuristic)
struct s_140f083a0_16 *sub_140f083a0(struct s_140f083a0_0 *a1, struct s_140f083a0_1 *a2, void *a3)
{
    struct s_140f083a0_0 *v1;
    uint8_t v2;
    uint32_t v3, v7, v11;
    uint64_t v4, v6, v8, v10, v12, v14, v15, v16, v19, v20;
    int32_t v5, v9, v13;
    void *v17;
    struct s_140f083a0_16 *v18;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    v1 = a1;
    while (v1 != NULL) {
        if ((void *)v1 == a2) {
            v2 = 0;
            goto L_b25;
        }
        v1 = (struct s_140f083a0_0 *)v1->f0x80_64;
    }
    if (a2->f0x38_32 != -1) {
        sub_1403c4d50((void *)a2 + 72, &local_38);
        v3 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 16;
        *(uint32_u *)&local_30[4] = 16;
        v4 = sub_140324c10(0, 32, 8) /* likely */;
        local_38 = v4;
        v5 = *(uint32_u *)local_30;
        if (v5 == 0) {
            v3 = v5;
        } else {
            memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
            v3 = *(uint32_u *)local_30;
        }
    }
    v6 = v3 != 0 ? local_38 : (uint64_t)&g_141a682c0;
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_48);
        v7 = *(uint32_u *)local_40;
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 16;
        *(uint32_u *)&local_40[4] = 16;
        v8 = sub_140324c10(0, 32, 8) /* likely */;
        local_48 = v8;
        v9 = *(uint32_u *)local_40;
        if (v9 == 0) {
            v7 = v9;
        } else {
            memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
            v7 = *(uint32_u *)local_40;
        }
    }
    v10 = v7 != 0 ? local_48 : (uint64_t)&g_141a682c0;
    if (a2->f0x38_32 != -1) {
        sub_1403c4d50((void *)a2 + 72, &local_58);
        v11 = *(uint32_u *)local_50;
    } else {
        local_58 = 0;
        *(uint32_u *)local_50 = 16;
        *(uint32_u *)&local_50[4] = 16;
        v12 = sub_140324c10(0, 32, 8) /* likely */;
        local_58 = v12;
        v13 = *(uint32_u *)local_50;
        if (v13 == 0) {
            v11 = v13;
        } else {
            memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
            v11 = *(uint32_u *)local_50;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Attempt to replicate property '%s.%s' in C++ but class '%s' is not a child of '%s'", v11 != 0 ? local_58 : (uint64_t)&g_141a682c0, a3, v10, v6) /* likely */;
    *(uint64_u *)local_50 = 0;
    v14 = local_58;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v15 = local_48;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v16 = local_38;
    if (v16 == 0) {
        v2 = 112;
    } else {
        sub_140324820(v16) /* likely */;
        v2 = 112;
    }
L_b25:
    v17 = *(ptr_u *)&g_1424f20f0;
    if (v17 == NULL) {
        *(uint64_u *)&g_1424f20f0 = sub_1403cf130(u"Core");
        sub_1403d4f50();
        v17 = *(ptr_u *)&g_1424f20f0;
    }
    v18 = (struct s_140f083a0_16 *)sub_1403bd850(v17, a2, a3, 0);
    if ((v18->f0x78_8 & 0x20) != 0) {
        return v18;
    }
    sub_1403ab3f0(v18, &local_38, 0);
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Attempt to replicate property '%s' in C++ that is not in the script replication block for the class", *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_30 = 0;
    v19 = local_38;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_38 = 0;
    }
    if ((v2 & 8) != 0) {
        v20 = *(uint64_u *)shadow_0;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
        }
    }
    return v18;
}
