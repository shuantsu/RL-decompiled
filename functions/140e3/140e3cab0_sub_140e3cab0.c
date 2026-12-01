/* sub_140e3cab0 @ 0x140e3cab0
 * 1224 bytes, 62 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6a50
 * calls:
 *   0x140e3cb15 sub_1403963c0
 *   0x140e3cb21 __security_check_cookie
 *   0x140e3cb4a sub_140e37ee0
 *   0x140e3cb65 sub_1403963c0
 *   0x140e3cbcd sub_140324c10
 *   0x140e3cbf0 memcpy (import)
 *   0x140e3cc1f sub_140324c10
 *   0x140e3cc42 memcpy (import)
 *   0x140e3cc52 sub_1403c4d50
 *   0x140e3cc78 sub_1403963c0
 *   0x140e3cc8d sub_140324820
 *   0x140e3ccae sub_1403963c0
 *   0x140e3ccbf lstrlenA (import)
 *   0x140e3ccf7 sub_14038f5c0
 *   0x140e3cd17 MultiByteToWideChar (import)
 *   0x140e3cd52 sub_1403396c0
 *   0x140e3cd5e sub_14033a780
 *   0x140e3cd77 sub_1403bd850
 *   0x140e3cdaa sub_14038f780
 *   0x140e3cdbf sub_140e3a8b0
 *   0x140e3cdd3 sub_140e34490
 *   0x140e3cdeb sub_140324820
 *   0x140e3ce03 sub_1403963c0
 *   0x140e3ce78 sub_1406a4a00
 *   0x140e3cec6 sub_140324820
 *   0x140e3cf0e memmove (import)
 *   0x140e3cf2e sub_1402d7bd0
 *   0x140e3cf67 sub_140324c10
 * structure: 32 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e51640 u"UOnlineGameDLC_X::HandleGetPublisherAppOwnership() - Null re..."
 *   0x141e516d0 u"UOnlineGameDLC_X::HandleGetPublisherAppOwnership() - Null Pl..."
 *   0x141e51760 u"UOnlineGameDLC_X::HandleGetPublisherAppOwnership() - Error: ..."
 *   0x141e517e0 u"UOnlineGameDLC_X::HandleGetPublisherAppOwnership() - Empty r..."
 *   0x141e51868 "SteamJsonResponseGetPublisherAppOwnership"
 *   0x141e518a0 u"UOnlineGameDLC_X::HandleGetPublisherAppOwnership() - Failed ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de408 g_1423de408 read|write 8
 *   0x142515598 g_142515598 read|write 8
 *   0x1425155a0 g_1425155a0 read|write 4
 * interface:
 *   signature: void sub_140e3cab0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e3cab0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e3cab0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* struct s_140e3cab0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3cab0_1) == 192, "");

struct s_140e3cab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3cab0_0) == 232, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e3cab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_140e3cab0_33 * */
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3cab0_32) == 84, "");

struct s_140e3cab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3cab0_33) == 17, "");

struct s_140e3cab0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e3cab0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3cab0_34) == 104, "");

struct s_140e3cab0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3cab0_35) == 60, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e34490_2; /* likely: accessed elsewhere (types.h) */

// 0x140e3cab0 sub_140e3cab0 (1224 bytes)
// likely: that there is no result (heuristic)
void sub_140e3cab0(struct s_140e3cab0_0 *a1, struct s_140e3cab0_1 *a2)
{
    int32_t v1, v4, v8, v9, v19, v21, v22, v24, v29, v33, v35, v45;
    void *v2, *v16, *v23, *v25, *v43;
    uint64_t v3, v6, v7, v13, v15, v17, v18, v20, v26, v32, v34, v36, v39, v40, v41, v42, v44, v46, v47,
        v48;
    struct s_140e3cab0_32 *v5;
    struct s_140e3cab0_34 *v10;
    uint32_t v11, v12, v14, v31;
    struct s_140e3cab0_33 *v27;
    int64_t v28, v37, v38;
    struct s_140e3cab0_35 *v30;
    uint8_t local_178[16];
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[256];
    uint64_t local_58;

    v1 = a1->f0xe0_32;
    if (v1 < 1) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UOnlineGameDLC_X::HandleGetPublisherAppOwnership() - Null request data") /* likely */;
        return;
    }
    v2 = (void *)a1->f0xd8_64;
    v3 = 0;
    while (*(uint64_u *)v2 != (uint64_t)a2) {
        v4 = (uint32_t)v3 + 1;
        if (v4 >= v1) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UOnlineGameDLC_X::HandleGetPublisherAppOwnership() - Null request data") /* likely */;
            return;
        }
        v2 = v2 + 80;
        v3 = (uint32_t)v4;
    }
    if (v2 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UOnlineGameDLC_X::HandleGetPublisherAppOwnership() - Null request data") /* likely */;
        return;
    }
    v5 = (struct s_140e3cab0_32 *)sub_140e37ee0(a1, v2 + 8);
    if (v5 != NULL) {
        if ((int32_t)v5->f0x50_32 < 1) {
            v6 = 0;
        } else {
            v7 = 0;
            v8 = 0;
            do {
                *(uint8_t *)(v5->f0x48_64 + v7 + 16) = 3;
                v9 = v8 + 1;
                v7 = v7 + 24;
                v8 = v9;
            } while (v8 < (int32_t)v5->f0x50_32);
            v6 = (uint32_t)v9;
        }
        v10 = (struct s_140e3cab0_34 *)a2->f0xb8_64;
        if (v10 == NULL) {
            if (a2->f0xb0_32 != 0) {
                v11 = (uint32_t)lstrlenA("SteamJsonResponseGetPublisherAppOwnership", v6) /* likely */;
                v12 = v11 + 1;
                if (v12 < 129) {
                    v13 = (uint64_t)local_158;
                } else {
                    v13 = sub_14038f5c0(mulhi_u64((uint64_t)v12 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v12 << 2) /* likely */;
                }
                MultiByteToWideChar(0, 0, "SteamJsonResponseGetPublisherAppOwnership", v11, v13, v12) /* likely */;
                *(uint16_u *)(v13 + ((uint64_t)v11 << 1)) = 0;
                local_58 = v13;
                v14 = *(uint32_u *)&g_1425155a0;
                if (((uint8_t)v14 & 1) != 0) {
                    v15 = *(uint64_u *)&g_142515598;
                } else {
                    *(uint32_u *)&g_1425155a0 = v14 | 1;
                    v16 = *(ptr_u *)&g_1423de408;
                    if (v16 == NULL) {
                        *(uint64_u *)&g_1423de408 = sub_1403396c0(u"Core");
                        sub_14033a780();
                        v16 = *(ptr_u *)&g_1423de408;
                    }
                    v15 = sub_1403bd850(v16, 0xffffffffffffffff, v13, 0);
                    *(uint64_u *)&g_142515598 = v15;
                    v13 = local_58;
                }
                if (v13 != 0) {
                    *(uint16_u *)v13 = 0;
                    if (local_58 != (uint64_t)local_158) {
                        sub_14038f780();
                    }
                }
                *(uint128_u *)local_178 = 0;
                v17 = sub_140e34490(v15, local_178, sub_140e3a8b0(a2, &local_168), 0);
                local_160 = 0;
                v18 = local_168;
                if (v18 != 0) {
                    sub_140324820(v18) /* likely */;
                }
                if ((uint32_t)v17 != 0) {
                    v19 = *(uint32_u *)&local_178[8];
                    if (v19 >= 1) {
                        v20 = 0;
                        v21 = 0;
                        v22 = v19;
                        do {
                            v23 = *(ptr_u *)local_178;
                            v24 = v5->f0x50_32;
                            if (v24 < 1) goto continue_b48;
                            v25 = v23 + v20;
                            v26 = *(uint64_u *)v25;
                            v27 = (struct s_140e3cab0_33 *)v5->f0x48_64;
                            v28 = 0;
                            while (v27->f0x8_64 != v26) {
                                v28 = v28 + 1;
                                if (v28 >= v24) goto continue_b48;
                                v27 = (void *)v27 + 24;
                            }
                            v27->f0x10_8 = ((*(uint8_t *)(v25 + 16) & 1) == 0) + 1;
                            v22 = *(uint32_u *)&local_178[8];
                        continue_b48:
                            v29 = v21 + 1;
                            v20 = v20 + 40;
                            v21 = v29;
                        } while (v21 < v22);
                    }
                } else {
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UOnlineGameDLC_X::HandleGetPublisherAppOwnership() - Failed to parse response") /* likely */;
                }
                sub_1406a4a00(local_178);
            } else {
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UOnlineGameDLC_X::HandleGetPublisherAppOwnership() - Empty response") /* likely */;
            }
        } else {
            v30 = (struct s_140e3cab0_35 *)v10->f0x60_64;
            if (v30 != NULL) {
                if (v30->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v30 + 72, local_178);
                    v31 = *(uint32_u *)&local_178[8];
                } else {
                    *(uint64_u *)local_178 = 0;
                    *(uint32_u *)&local_178[8] = 16;
                    *(uint32_u *)&local_178[12] = 16;
                    v32 = sub_140324c10(0, 32, 8) /* likely */;
                    *(uint64_u *)local_178 = v32;
                    v33 = *(uint32_u *)&local_178[8];
                    if (v33 == 0) {
                        v31 = v33;
                    } else {
                        memcpy(v32, u"<uninitialized>", (int64_t)v33 << 1) /* likely */;
                        v31 = *(uint32_u *)&local_178[8];
                    }
                }
            } else {
                *(uint64_u *)local_178 = 0;
                *(uint32_u *)&local_178[8] = 5;
                *(uint32_u *)&local_178[12] = 5;
                v34 = sub_140324c10(v30, 10, 8) /* likely */;
                *(uint64_u *)local_178 = v34;
                v35 = *(uint32_u *)&local_178[8];
                if (v35 == 0) {
                    v31 = v35;
                } else {
                    memcpy(v34, u"None", (int64_t)v35 << 1) /* likely */;
                    v31 = *(uint32_u *)&local_178[8];
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UOnlineGameDLC_X::HandleGetPublisherAppOwnership() - Error: %s", v31 != 0 ? *(uint64_u *)local_178 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)&local_178[8] = 0;
            v36 = *(uint64_u *)local_178;
            if (v36 != 0) {
                sub_140324820(v36) /* likely */;
            }
        }
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UOnlineGameDLC_X::HandleGetPublisherAppOwnership() - Null PlayerDLCInfo") /* likely */;
    }
    v37 = (uint32_t)v3;
    v38 = (int32_t)(v3 + 1);
    *(uint64_u *)local_178 = v38;
    v39 = v37 * 80;
    if (v37 < v38) {
        v40 = v39;
        v41 = v38 - v37;
        do {
            v42 = a1->f0xd8_64 + v40;
            *(uint64_u *)(v42 + 64) = 0;
            v43 = (void *)(v42 + 56);
            v44 = *(uint64_u *)v43;
            if (v44 != 0) {
                sub_140324820(v44) /* likely */;
                *(uint64_u *)v43 = 0;
            }
            v40 = v40 + 80;
            v41 = v41 - 1;
        } while (v41 != 0);
        v38 = *(uint64_u *)local_178;
    }
    v45 = a1->f0xe0_32 + ~(uint32_t)v3;
    if (v45 != 0) {
        v46 = a1->f0xd8_64;
        memmove(v46 + v39, v38 * 80 + v46, (int64_t)v45 * 80) /* likely */;
    }
    a1->f0xe0_32 = a1->f0xe0_32 - 1;
    v47 = sub_1402d7bd0(a1->f0xe0_32, a1->f0xe4_32, 80);
    if ((uint32_t)v47 == a1->f0xe4_32) {
        return;
    }
    a1->f0xe4_32 = v47;
    v48 = a1->f0xd8_64;
    if (v48 != 0 || (int32_t)v47 >= 1) {
        a1->f0xd8_64 = sub_140324c10(v48, (uint32_t)(v47 * 5) << 4, 8) /* likely */;
    }
    return;
}
