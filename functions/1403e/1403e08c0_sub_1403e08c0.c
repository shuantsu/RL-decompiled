/* sub_1403e08c0 @ 0x1403e08c0
 * 2464 bytes, 79 blocks, 618 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e097b EndDialog (import)
 *   0x1403e098b EndDialog (import)
 *   0x1403e099e EndDialog (import)
 *   0x1403e09b1 EndDialog (import)
 *   0x1403e09c4 EndDialog (import)
 *   0x1403e09d3 GetWindowRect (import)
 *   0x1403e09ec ScreenToClient (import)
 *   0x1403e0a82 sub_140396190
 *   0x1403e0aba sub_140324820
 *   0x1403e0ad5 sub_140396190
 *   0x1403e0b10 sub_140324820
 *   0x1403e0b2b sub_140396190
 *   0x1403e0b63 sub_140324820
 *   0x1403e0b7e sub_140396190
 *   0x1403e0bb9 sub_140324820
 *   0x1403e0bd4 sub_140396190
 *   0x1403e0c18 sub_140324820
 *   0x1403e0c4c sub_140324c10
 *   0x1403e0c95 sub_140324c10
 *   0x1403e0ccf sub_140324c10
 *   0x1403e0d09 sub_140324c10
 *   0x1403e0d4d sub_140324c10
 *   0x1403e0d69 CreateCompatibleDC (import)
 *   0x1403e0d76 wcslen (import)
 *   0x1403e0d89 GetTextExtentPoint32W (import)
 *   0x1403e0d92 DeleteDC (import)
 *   0x1403e0da8 GetDlgItem (import)
 *   0x1403e0de4 SetWindowPos (import)
 *   0x1403e0df6 SetDlgItemTextW (import)
 *   0x1403e0e0e CreateCompatibleDC (import)
 *   0x1403e0e1b wcslen (import)
 *   0x1403e0e2e GetTextExtentPoint32W (import)
 *   0x1403e0e37 DeleteDC (import)
 *   0x1403e0e4d GetDlgItem (import)
 *   0x1403e0e89 SetWindowPos (import)
 *   0x1403e0e9b SetDlgItemTextW (import)
 *   0x1403e0eb3 CreateCompatibleDC (import)
 *   0x1403e0ec0 wcslen (import)
 *   0x1403e0ed3 GetTextExtentPoint32W (import)
 *   0x1403e0edc DeleteDC (import)
 *   0x1403e0ef2 GetDlgItem (import)
 *   0x1403e0f2e SetWindowPos (import)
 *   0x1403e0f40 SetDlgItemTextW (import)
 *   0x1403e0f57 CreateCompatibleDC (import)
 *   0x1403e0f64 wcslen (import)
 *   0x1403e0f77 GetTextExtentPoint32W (import)
 *   0x1403e0f80 DeleteDC (import)
 *   0x1403e0f96 GetDlgItem (import)
 *   0x1403e0fd2 SetWindowPos (import)
 *   0x1403e0fe4 SetDlgItemTextW (import)
 *   0x1403e0ff7 CreateCompatibleDC (import)
 *   0x1403e1003 wcslen (import)
 *   0x1403e1015 GetTextExtentPoint32W (import)
 *   0x1403e101e DeleteDC (import)
 *   0x1403e1034 GetDlgItem (import)
 *   0x1403e106a SetWindowPos (import)
 *   0x1403e107b SetDlgItemTextW (import)
 *   0x1403e1090 SetDlgItemTextW (import)
 *   0x1403e10a0 SetWindowTextW (import)
 *   0x1403e10a9 GetTopWindow (import)
 *   0x1403e10d9 SetWindowPos (import)
 *   0x1403e10e2 SetForegroundWindow (import)
 *   0x1403e1108 SetWindowPos (import)
 *   0x1403e111f RegisterHotKey (import)
 *   0x1403e1136 RegisterHotKey (import)
 *   0x1403e1156 RegisterHotKey (import)
 *   0x1403e117c SetWindowPos (import)
 *   0x1403e11a7 SetWindowPos (import)
 *   0x1403e11b6 sub_140324820
 *   0x1403e11c4 sub_140324820
 *   0x1403e11d6 sub_140324820
 *   0x1403e11e8 sub_140324820
 *   0x1403e11f6 sub_140324820
 *   0x1403e1203 UnregisterHotKey (import)
 *   0x1403e1211 UnregisterHotKey (import)
 *   0x1403e1228 UnregisterHotKey (import)
 *   0x1403e123a __security_check_cookie
 * structure: 39 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 10 loads from read-only memory folded
 * strings:
 *   0x141b7a4d0 u"UnrealEd"
 *   0x141b7a4e4 "Cancel"
 *   0x141b7a4f0 u"UnrealEd"
 *   0x141b7a508 "NoToAll"
 *   0x141b7a510 u"UnrealEd"
 *   0x141b7a524 "No"
 *   0x141b7a528 u"UnrealEd"
 *   0x141b7a540 "YesToAll"
 *   0x141b7a550 u"UnrealEd"
 *   0x141b7a564 "Yes"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|stored
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b0d98 g_1423b0d98 read 8
 *   0x1423b8e38 g_1423b8e38 read 4
 *   0x1424f28e0 g_1424f28e0 read 8
 *   0x1424f28e8 g_1424f28e8 read 8
 *   0x1424f28f0 g_1424f28f0 read 4
 * interface:
 *   signature: i32@rax sub_1403e08c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e08c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1403e08c0_33 * */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e08c0_32) == 16, "");

struct s_1403e08c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e08c0_33) == 14, "");

struct s_1403e08c0_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403e08c0_34) == 16, "");

struct s_1403e08c0_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403e08c0_35) == 16, "");

struct s_1403e08c0_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1403e08c0_37 * */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e08c0_36) == 16, "");

struct s_1403e08c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e08c0_37) == 22, "");

struct s_1403e08c0_38 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403e08c0_38) == 16, "");

struct s_1403e08c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e08c0_39) == 20, "");

struct s_1403e08c0_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e08c0_40) == 6, "");

// 0x1403e08c0 sub_1403e08c0 (2464 bytes)
// likely: the result (heuristic)
int32_t sub_1403e08c0(uint64_t a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v7, v11, v16, v20, v26, v27, v31, v32, v36, v37, v41, v42, v48, v49;
    struct s_1403e08c0_33 *v2;
    struct s_1403e08c0_39 *v3;
    struct s_1403e08c0_40 *v4;
    struct s_1403e08c0_37 *v5;
    uint64_t v6, v9, v12, v14, v17, v19, v21, v22, v23, v24, v25, v28, v29, v30, v33, v34, v35, v38, v39,
        v40, v43, v44, v45, v46, v47, v50, v52, v53;
    struct s_1403e08c0_32 *v8;
    struct s_1403e08c0_34 *v10;
    struct s_1403e08c0_35 *v13;
    struct s_1403e08c0_36 *v15;
    struct s_1403e08c0_38 *v18;
    bool v51;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t local_38;
    uint32_t local_34;

    if (a2 == 2) {
        UnregisterHotKey(a1, 100) /* likely */;
        UnregisterHotKey(a1, 101) /* likely */;
        if (*(uint32_u *)&g_1424f28f0 == 0) {
            return 1;
        }
        UnregisterHotKey(a1, 102) /* likely */;
        return 1;
    }
    if (a2 != 272) {
        if (a2 == 273) {
            if ((uint16_t)a3 == 1000) {
                EndDialog(a1, 2) /* likely */;
                return 1;
            }
            if ((uint16_t)a3 == 1001) {
                EndDialog(a1, 3) /* likely */;
                return 1;
            }
            if ((uint16_t)a3 == 1002) {
                EndDialog(a1, 1) /* likely */;
                return 1;
            }
            if ((uint16_t)a3 == 1003) {
                EndDialog(a1, 0) /* likely */;
                return 1;
            }
            if ((uint16_t)a3 != 1009 || *(uint32_u *)&g_1424f28f0 == 0) {
                return 1;
            }
            EndDialog(a1, 4) /* likely */;
            return 1;
        }
        if (a2 != 786) {
            return 0;
        }
        if (a3 == 100) {
            EndDialog(a1, 1) /* likely */;
            return 1;
        }
        if (a3 == 101) {
            EndDialog(a1, 0) /* likely */;
            return 1;
        }
        if (a3 != 102) {
            return 1;
        }
        if (*(uint32_u *)&g_1424f28f0 != 0) {
            EndDialog(a1, 4) /* likely */;
            return 1;
        }
        return 1;
    }
    GetWindowRect(a1, local_40) /* likely */;
    local_70 = local_38;
    local_6c = local_34;
    ScreenToClient(a1, &local_70) /* likely */;
    v1 = local_70 - 8;
    local_b0 = local_6c - 10;
    local_80 = 0;
    *(uint64_u *)local_78 = 0;
    local_90 = 0;
    local_ac = 0;
    *(uint64_u *)local_88 = 0;
    local_a0 = 0;
    *(uint64_u *)local_98 = 0;
    local_68 = 0;
    local_a8 = 0;
    *(uint64_u *)local_60 = 0;
    local_48 = 0;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    if (*(uint32_u *)&g_1423b8e38 == 0 || *(uint64_u *)&g_1423b0d78 == 0 || *(uint64_u *)&g_1423b0d98 == 0) {
        *(uint32_u *)&local_78[4] = 7;
        *(uint32_u *)local_78 = 7;
        v2 = (struct s_1403e08c0_33 *)sub_140324c10(0, 14, 8) /* likely */;
        local_80 = (uint64_t)v2;
        v2->f0x0_64 = 0x63006e00610043;
        v2->f0x8_32 = 0x6c0065;
        v2->f0xc_16 = 0;
        local_ac = 10;
        *(uint32_u *)&local_88[4] = 10;
        *(uint32_u *)local_88 = 10;
        v3 = (struct s_1403e08c0_39 *)sub_140324c10(0, 20, 8) /* likely */;
        local_90 = (uint64_t)v3;
        *(uint64_u *)v3 = 0x740020006f004e;
        *(uint64_u *)((void *)v3 + 8) = 0x6c00410020006f;
        v3->f0x10_32 = 108;
        *(uint32_u *)&local_98[4] = 3;
        *(uint32_u *)local_98 = 3;
        v4 = (struct s_1403e08c0_40 *)sub_140324c10(0, 6, 8) /* likely */;
        local_a0 = (uint64_t)v4;
        v4->f0x0_32 = 0x6f004e;
        v4->f0x4_16 = 0;
        local_a8 = 11;
        *(uint32_u *)&local_60[4] = 11;
        *(uint32_u *)local_60 = 11;
        v5 = (struct s_1403e08c0_37 *)sub_140324c10(0, 22, 8) /* likely */;
        local_68 = (uint64_t)v5;
        *(uint64_u *)v5 = 0x20007300650059;
        *(uint64_u *)((void *)v5 + 8) = 0x410020006f0074;
        v5->f0x10_32 = 0x6c006c;
        v5->f0x14_16 = 0;
        *(uint32_u *)&local_50[4] = 4;
        *(uint32_u *)local_50 = 4;
        v6 = sub_140324c10(0, 8, 8) /* likely */;
        local_48 = v6;
        *(uint64_u *)v6 = 0x7300650059;
        v7 = 4;
        local_c0 = (uint64_t)v2;
    } else {
        v8 = (struct s_1403e08c0_32 *)sub_140396190(&local_c0, "Cancel", u"UnrealEd", 0);
        if ((void *)&local_80 == v8) {
            v2 = NULL;
        } else {
            v2 = (struct s_1403e08c0_33 *)v8->f0x0_64;
            local_80 = (uint64_t)v2;
            v8->f0x0_64 = 0;
            *(uint32_u *)local_78 = v8->f0x8_32;
            *(uint32_u *)&local_78[4] = v8->f0xc_32;
            v8->f0x8_64 = 0;
        }
        local_b8 = 0;
        v9 = local_c0;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        v10 = (struct s_1403e08c0_34 *)sub_140396190(&local_c0, "NoToAll", u"UnrealEd", 0);
        if ((void *)&local_90 != v10) {
            local_90 = v10->f0x0_64;
            v10->f0x0_64 = 0;
            v11 = v10->f0x8_32;
            local_ac = v11;
            *(uint32_u *)local_88 = v11;
            *(uint32_u *)&local_88[4] = v10->f0xc_32;
            v10->f0x8_64 = 0;
        }
        local_b8 = 0;
        v12 = local_c0;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
        v13 = (struct s_1403e08c0_35 *)sub_140396190(&local_c0, "No", u"UnrealEd", 0);
        if ((void *)&local_a0 != v13) {
            local_a0 = v13->f0x0_64;
            v13->f0x0_64 = 0;
            *(uint32_u *)local_98 = v13->f0x8_32;
            *(uint32_u *)&local_98[4] = v13->f0xc_32;
            v13->f0x8_64 = 0;
        }
        local_b8 = 0;
        v14 = local_c0;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        v15 = (struct s_1403e08c0_36 *)sub_140396190(&local_c0, "YesToAll", u"UnrealEd", 0);
        if ((void *)&local_68 == v15) {
            v5 = NULL;
        } else {
            v5 = (struct s_1403e08c0_37 *)v15->f0x0_64;
            local_68 = (uint64_t)v5;
            v15->f0x0_64 = 0;
            v16 = v15->f0x8_32;
            local_a8 = v16;
            *(uint32_u *)local_60 = v16;
            *(uint32_u *)&local_60[4] = v15->f0xc_32;
            v15->f0x8_64 = 0;
        }
        local_b8 = 0;
        v17 = local_c0;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
        v18 = (struct s_1403e08c0_38 *)sub_140396190(&local_c0, "Yes", u"UnrealEd", 0);
        if ((void *)&local_58 == v18) {
            v7 = 0;
        } else {
            v19 = v18->f0x0_64;
            local_48 = v19;
            local_58 = v19;
            v18->f0x0_64 = 0;
            v20 = v18->f0x8_32;
            *(uint32_u *)local_50 = v20;
            *(uint32_u *)&local_50[4] = v18->f0xc_32;
            v18->f0x8_64 = 0;
            v7 = v20;
        }
        local_b8 = 0;
        v21 = local_c0;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
        }
        if (*(uint32_u *)local_78 != 0) {
            local_c0 = (uint64_t)v2;
        } else {
            local_c0 = (uint64_t)&g_141a682c0;
        }
    }
    v22 = CreateCompatibleDC(0) /* likely */;
    v23 = wcslen(local_c0) /* likely */;
    GetTextExtentPoint32W(v22, local_c0, (uint32_t)v23, &local_c8) /* likely */;
    DeleteDC(v22) /* likely */;
    local_c8 = local_c8 + 14;
    local_c4 = local_c4 + 8;
    v24 = GetDlgItem(a1, 1009) /* likely */;
    if (v24 == 0) {
        v25 = v1;
    } else {
        v26 = local_c8;
        v25 = v1 + (0xfffffffb - v26);
        v27 = local_c4;
        SetWindowPos(v24, 0, v25, local_b0 - v27, v26, v27, 0) /* likely */;
        SetDlgItemTextW(a1, 1009, local_c0) /* likely */;
    }
    local_c0 = local_ac != 0 ? local_90 : (uint64_t)&g_141a682c0;
    v28 = CreateCompatibleDC(0) /* likely */;
    v29 = wcslen(local_c0) /* likely */;
    GetTextExtentPoint32W(v28, local_c0, (uint32_t)v29, &local_c8) /* likely */;
    DeleteDC(v28) /* likely */;
    local_c8 = local_c8 + 14;
    local_c4 = local_c4 + 8;
    v30 = GetDlgItem(a1, 1001) /* likely */;
    if (v30 != 0) {
        v31 = local_c8;
        v25 = (uint32_t)v25 + (0xfffffffb - v31);
        v32 = local_c4;
        SetWindowPos(v30, 0, v25, local_b0 - v32, v31, v32, 0) /* likely */;
        SetDlgItemTextW(a1, 1001, local_c0) /* likely */;
    }
    local_c0 = *(uint32_u *)local_98 != 0 ? local_a0 : (uint64_t)&g_141a682c0;
    v33 = CreateCompatibleDC(0) /* likely */;
    v34 = wcslen(local_c0) /* likely */;
    GetTextExtentPoint32W(v33, local_c0, (uint32_t)v34, &local_c8) /* likely */;
    DeleteDC(v33) /* likely */;
    local_c8 = local_c8 + 14;
    local_c4 = local_c4 + 8;
    v35 = GetDlgItem(a1, 1003) /* likely */;
    if (v35 != 0) {
        v36 = local_c8;
        v25 = (uint32_t)v25 + (0xfffffffb - v36);
        v37 = local_c4;
        SetWindowPos(v35, 0, v25, local_b0 - v37, v36, v37, 0) /* likely */;
        SetDlgItemTextW(a1, 1003, local_c0) /* likely */;
    }
    local_c0 = local_a8 != 0 ? (uint64_t)v5 : (uint64_t)&g_141a682c0;
    v38 = CreateCompatibleDC(0) /* likely */;
    v39 = wcslen(local_c0) /* likely */;
    GetTextExtentPoint32W(v38, local_c0, (uint32_t)v39, &local_c8) /* likely */;
    DeleteDC(v38) /* likely */;
    local_c8 = local_c8 + 14;
    local_c4 = local_c4 + 8;
    v40 = GetDlgItem(a1, 1000) /* likely */;
    if (v40 != 0) {
        v41 = local_c8;
        v25 = (uint32_t)v25 + (0xfffffffb - v41);
        v42 = local_c4;
        SetWindowPos(v40, 0, v25, local_b0 - v42, v41, v42, 0) /* likely */;
        SetDlgItemTextW(a1, 1000, local_c0) /* likely */;
    }
    v43 = local_48;
    v44 = v7 != 0 ? v43 : (uint64_t)&g_141a682c0;
    v45 = CreateCompatibleDC(0) /* likely */;
    v46 = wcslen(v44) /* likely */;
    GetTextExtentPoint32W(v45, v44, (uint32_t)v46, &local_c8) /* likely */;
    DeleteDC(v45) /* likely */;
    local_c8 = local_c8 + 14;
    local_c4 = local_c4 + 8;
    v47 = GetDlgItem(a1, 1002) /* likely */;
    if (v47 != 0) {
        v48 = local_c4;
        v49 = local_c8;
        SetWindowPos(v47, 0, (uint32_t)v25 - v49 - 5, local_b0 - v48, v49, v48, 0) /* likely */;
        SetDlgItemTextW(a1, 1002, v44) /* likely */;
    }
    SetDlgItemTextW(a1, 1004, *(uint64_u *)&g_1424f28e0) /* likely */;
    SetWindowTextW(a1, *(uint64_u *)&g_1424f28e8) /* likely */;
    v50 = GetTopWindow(a1) /* likely */;
    v51 = v50 == 0;
    if (!v51) {
        SetWindowPos(v50, 0xffffffffffffffff, 0, 0, 0, 0, 3) /* likely */;
    }
    SetForegroundWindow(a1) /* likely */;
    SetWindowPos(a1, 0xffffffffffffffff, 0, 0, 0, 0, 3) /* likely */;
    RegisterHotKey(a1, 100, 0, 89) /* likely */;
    RegisterHotKey(a1, 101, 0, 78) /* likely */;
    if (*(uint32_u *)&g_1424f28f0 != 0) {
        RegisterHotKey(a1, 102, 0, 27) /* likely */;
    }
    SetWindowPos(a1, 0xfffffffffffffffe, 0, 0, 0, 0, 3) /* likely */;
    if (!v51) {
        SetWindowPos(v50, 0xfffffffffffffffe, 0, 0, 0, 0, 3) /* likely */;
    }
    if (v43 != 0) {
        sub_140324820(v43) /* likely */;
    }
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    v52 = local_a0;
    if (v52 != 0) {
        sub_140324820(v52) /* likely */;
    }
    v53 = local_90;
    if (v53 != 0) {
        sub_140324820(v53) /* likely */;
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return 1;
}
