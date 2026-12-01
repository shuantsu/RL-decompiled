/* sub_140f0e570 @ 0x140f0e570
 * 1054 bytes, 41 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0e611 sub_140324c10
 *   0x140f0e634 memcpy (import)
 *   0x140f0e663 sub_140324c10
 *   0x140f0e686 memcpy (import)
 *   0x140f0e696 sub_1403c4d50
 *   0x140f0e6c4 lstrlenW (import)
 *   0x140f0e6e8 sub_14038f5c0
 *   0x140f0e6f8 memset (import)
 *   0x140f0e71c WideCharToMultiByte (import)
 *   0x140f0e72e strlen (import)
 *   0x140f0e744 sub_140ee4d60
 *   0x140f0e777 sub_140e9caf0
 *   0x140f0e7b3 sub_140f7ce70
 *   0x140f0e7db sub_140f7dca0
 *   0x140f0e836 sub_140f7dca0
 *   0x140f0e875 sub_140eec7f0
 *   0x140f0e895 sub_14038f780
 *   0x140f0e8aa sub_140324820
 *   0x140f0e8d8 sub_140e9caf0
 *   0x140f0e8ec sub_140e9c8d0
 *   0x140f0e8fa sub_140eec7f0
 *   0x140f0e91e sub_1402d7bd0
 *   0x140f0e946 sub_140324c10
 *   0x140f0e968 __security_check_cookie
 * structure: 19 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14238ebe0 g_14238ebe0 arg
 *   0x14238ec00 g_14238ec00 read 4
 *   0x14238ec08 g_14238ec08 read 4
 *   0x14238ec10 g_14238ec10 read|write 4,8
 *   0x14238ec18 g_14238ec18 read|write 8
 *   0x14238ec20 g_14238ec20 read|write 4
 *   0x14238ec24 g_14238ec24 read|write 2
 *   0x14238ec26 g_14238ec26 write 1
 *   0x14238ec28 g_14238ec28 read|write 8
 *   0x14238ec40 g_14238ec40 read|write 8
 *   0x14238ec48 g_14238ec48 read|write 4
 *   0x14238ec4c g_14238ec4c read|write 4
 *   0x142515680 g_142515680 read 8
 * interface:
 *   signature: void sub_140f0e570(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f0e570_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0e570_3) == 60, "");

struct s_140f0e570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140f0e570_33 * */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0e570_32) == 132, "");

struct s_140f0e570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0e570_33) == 24, "");

// 0x140f0e570 sub_140f0e570 (1054 bytes)
// likely: that there is no result (heuristic)
void sub_140f0e570(uint64_t a1, uint64_t a2, uint64_t a3, struct s_140f0e570_3 *a4)
{
    struct s_140f0e570_32 *v1;
    struct s_140f0e570_33 *v2;
    uint64_t v3, v6, v8, v10, v11, v12, v14, v18, v20, v22, v24, v29;
    uint16_t v4, v15, v19, v23;
    uint32_t v5, v13;
    int32_t v7, v9, v25, v26, v27;
    void *v16, *v17, *v21, *v28;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint32_t local_c8;
    uint8_t local_c4[132];
    uint64_t local_40;

    v1 = *(ptr_u *)&g_142515680;
    v2 = (struct s_140f0e570_33 *)v1->f0x78_64;
    v3 = (int64_t)(int32_t)v1->f0x80_32 * 192 + (uint64_t)v2;
    if ((uint64_t)v2 == v3) {
        return;
    }
    while (v2->f0x10_64 != a2) {
        v2 = (void *)v2 + 192;
        if ((uint64_t)v2 == v3) {
            return;
        }
    }
    v4 = v2->f0x8_16;
    if (a4 != NULL) {
        if (a4->f0x38_32 != -1) {
            sub_1403c4d50((void *)a4 + 72, &local_e8);
            v5 = *(uint32_u *)local_e0;
        } else {
            local_e8 = 0;
            *(uint32_u *)local_e0 = 16;
            *(uint32_u *)&local_e0[4] = 16;
            v6 = sub_140324c10(0, 32, 8) /* likely */;
            local_e8 = v6;
            v7 = *(uint32_u *)local_e0;
            if (v7 == 0) {
                v5 = v7;
            } else {
                memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                v5 = *(uint32_u *)local_e0;
            }
        }
    } else {
        local_e8 = 0;
        *(uint32_u *)local_e0 = 5;
        *(uint32_u *)&local_e0[4] = 5;
        v8 = sub_140324c10(0, 10, 8) /* likely */;
        local_e8 = v8;
        v9 = *(uint32_u *)local_e0;
        if (v9 == 0) {
            v5 = v9;
        } else {
            memcpy(v8, u"None", (int64_t)v9 << 1) /* likely */;
            v5 = *(uint32_u *)local_e0;
        }
    }
    local_c8 = 0;
    if (v5 == 0) {
        v10 = (uint64_t)&g_141a682c0;
    } else {
        v10 = local_e8;
        if (v10 == 0) {
            local_40 = 0;
            v11 = 0;
            goto L_b20;
        }
    }
    v12 = lstrlenW(v10) /* likely */;
    v13 = (v12 << 1) + 2;
    if (v13 < 129) {
        v11 = (uint64_t)local_c4;
    } else {
        v11 = sub_14038f5c0(v13) /* likely */;
    }
    memset(v11, 0, v13) /* likely */;
    WideCharToMultiByte(local_c8, 0, v10, (uint32_t)v12, v11, v13, 0, 0) /* likely */;
    local_40 = v11;
L_b20:
    if (v11 == 0) {
        v14 = 0;
    } else {
        sub_140ee4d60(&g_14238ebe0, local_d8, v11, strlen(v11) /* likely */);
        v14 = *(uint32_u *)local_d8;
    }
    *(uint8_t *)&g_14238ec26 = 1;
    v15 = *(uint32_u *)&g_14238ec00 - *(uint32_u *)&g_14238ec10 + *(uint32_u *)&g_14238ec08;
    sub_140e9caf0(&g_14238ebe0, 6, v14);
    if (*(uint64_u *)&g_14238ec28 <= 1) {
        *(uint64_u *)&g_14238ec28 = 2;
    }
    sub_140f7ce70(&g_14238ebe0, (uint32_t)(~(uint64_t)(*(uint32_u *)&g_14238ec00 - *(uint32_u *)&g_14238ec10 + *(uint32_u *)&g_14238ec08) - 1) & 1);
    v16 = *(ptr_u *)&g_14238ec10;
    if ((uint64_t)v16 - *(uint64_u *)&g_14238ec18 <= 1) {
        sub_140f7dca0(&g_14238ebe0, 2);
        v16 = *(ptr_u *)&g_14238ec10;
    }
    v17 = v16 - 2;
    *(ptr_u *)&g_14238ec10 = v17;
    *(uint16_u *)v17 = v4;
    *(uint32_u *)local_d8 = *(uint32_u *)&g_14238ec00 - *(uint32_u *)&g_14238ec10 + *(uint32_u *)&g_14238ec08;
    *(uint16_u *)&local_d8[4] = 4;
    v18 = *(uint64_u *)&g_14238ec18;
    if (*(uint64_u *)&g_14238ec10 - v18 <= 7) {
        sub_140f7dca0(&g_14238ebe0, 8);
        v18 = *(uint64_u *)&g_14238ec18;
    }
    *(uint64_u *)v18 = *(uint64_u *)local_d8;
    *(uint64_u *)&g_14238ec18 = *(uint64_u *)&g_14238ec18 + 8;
    *(uint32_u *)&g_14238ec20 = *(uint32_u *)&g_14238ec20 + 1;
    v19 = *(uint16_u *)&g_14238ec24;
    *(uint16_u *)&g_14238ec24 = v19 < 4 ? 4 : v19;
    v20 = sub_140eec7f0(&g_14238ebe0, v15);
    v21 = (void *)local_40;
    if (v21 != NULL) {
        *(uint8_t *)v21 = 0;
        if (local_40 != (uint64_t)local_c4) {
            sub_14038f780();
        }
    }
    *(uint64_u *)local_e0 = 0;
    v22 = local_e8;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    *(uint8_t *)&g_14238ec26 = 1;
    v23 = *(uint32_u *)&g_14238ec00 - *(uint32_u *)&g_14238ec10 + *(uint32_u *)&g_14238ec08;
    sub_140e9caf0(&g_14238ebe0, 6, (uint32_t)v20);
    sub_140e9c8d0(&g_14238ebe0, 4, 16, 0);
    v24 = sub_140eec7f0(&g_14238ebe0, v23);
    v25 = *(uint32_u *)&g_14238ec48;
    v26 = v25 + 1;
    *(uint32_u *)&g_14238ec48 = v26;
    v27 = *(uint32_u *)&g_14238ec4c;
    if (v26 <= v27) {
        v28 = *(ptr_u *)&g_14238ec40;
    } else {
        v29 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 4);
        *(uint32_u *)&g_14238ec4c = v29;
        v28 = *(ptr_u *)&g_14238ec40;
        if (v28 != NULL || (int32_t)v29 >= 1) {
            v28 = (void *)sub_140324c10(v28, (uint32_t)(v29 << 2), 8) /* likely */;
            *(ptr_u *)&g_14238ec40 = v28;
        }
    }
    *(uint32_u *)(v28 + ((int64_t)v25 << 2)) = v24;
    return;
}
