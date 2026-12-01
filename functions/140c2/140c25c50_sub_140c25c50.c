/* sub_140c25c50 @ 0x140c25c50
 * 1156 bytes, 45 blocks, 288 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c25cbf ordinal_9 (import)
 *   0x140c25ce9 (indirect)
 *   0x140c25cf3 ordinal_8 (import)
 *   0x140c25cfe ordinal_9 (import)
 *   0x140c25d0b ordinal_14 (import)
 *   0x140c25d17 ordinal_15 (import)
 *   0x140c25d1f ordinal_8 (import)
 *   0x140c25d55 sub_140324c10
 *   0x140c25d76 memcpy (import)
 *   0x140c25d87 (indirect)
 *   0x140c25d9a sub_140324820
 *   0x140c25db3 (indirect)
 *   0x140c25dc3 (indirect)
 *   0x140c25dd4 (indirect)
 *   0x140c25ded (indirect)
 *   0x140c25e2e rand (import)
 *   0x140c25e65 sub_1403c4d50
 *   0x140c25ea0 sub_140396550
 *   0x140c25eb6 sub_140324820
 *   0x140c25ec7 sub_1403c4d50
 *   0x140c25eea sub_1403c4d50
 *   0x140c25f18 sub_140396550
 *   0x140c25f2b sub_140324820
 *   0x140c25f41 sub_140324820
 *   0x140c25f63 sub_1403c4d50
 *   0x140c25f95 sub_140396550
 *   0x140c25fb9 ordinal_15 (import)
 *   0x140c25fdf sub_140398300
 *   0x140c26003 sub_1403c4d50
 *   0x140c2602d sub_140396550
 *   0x140c26040 sub_140324820
 *   0x140c2605e sub_1403c4d50
 *   0x140c2608c sub_140396550
 *   0x140c2609f sub_140324820
 *   0x140c260ae __security_check_cookie
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d71f70 u"host party beacon"
 *   0x141d71fb0 u"Created party beacon (%s) on port (%d) for session (%s)"
 *   0x141d72020 u"Beacon (%s) failed to Listen(%d) on the socket for clients"
 *   0x141d720a0 u"Beacon (%s) failed to bind listen socket to addr (%s) for pa..."
 *   0x141d72130 u"Failed to create listen socket for lan beacon (%s)"
 *   0x141d743f0 u"Beacon (%s) team count (%d), team size (%d), host team (%d)"
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i32@rax sub_140c25c50(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c25c50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c25c50_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint16_t f0x68_16;
            uint8_t _pad_0x6a[6];
            uint64_t f0x70_64; /* pointer */
            uint8_t _pad_0x78[72];
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint8_t _pad_0xd0[16];
            uint64_t f0xe0_64;
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[4];
            uint8_t f0xf8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint32_t f0x68_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25c50_0) == 249, "");

struct s_140c25c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25c50_32) == 48, "");

struct s_140c25c50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25c50_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c25c50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25c50_34) == 12, "");

struct s_140c25c50_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25c50_35) == 12, "");

struct s_140c25c50_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25c50_36) == 12, "");

struct s_140c25c50_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25c50_37) == 12, "");

struct s_140c25c50_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25c50_38) == 12, "");

// 0x140c25c50 sub_140c25c50 (1156 bytes)
// likely: the result (heuristic)
int32_t sub_140c25c50(struct s_140c25c50_0 *a1, int32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    int32_t v1, v6, v28;
    void *v2, *v8, *v12, *v13, *v23, *v30;
    uint64_t v3, v4, v5, v7, v10, v11, v19, v21, v22, v27, v32, v33, v35, v38, v39, v40, v43;
    struct s_140c25c50_38 *v9;
    uint8_t v14, v15, v16, v17;
    uint32_t v18, v24, v25, v26, v29, v36, v41;
    struct s_140c25c50_37 *v20;
    struct s_140c25c50_33 *v31;
    struct s_140c25c50_34 *v34;
    struct s_140c25c50_35 *v37;
    struct s_140c25c50_36 *v42;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_50[16];
    uint16_t local_40;
    uint16_t local_3e;
    uint8_t local_3c[4];
    uint64_t local_38;

    a1->f0xf8_8 = 0;
    v1 = a1->f0xe8_32;
    a1->f0xe8_32 = v1 < 2 ? 1 : v1;
    local_38 = 0;
    local_40 = 2;
    local_3e = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(a1->f0x68_16) /* likely */;
    *(uint128_u *)local_50 = 0;
    *(uint16_u *)local_50 = 2;
    v2 = *(ptr_u *)&g_14250ade0;
    if ((uint32_t)VCALL(v2, 15)(v2, *(uint64_u *)&g_1423b8e70, local_50) /* likely */ == 1) {
        *(uint32_u *)&local_50[4] = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)(0) /* likely */;
        *(uint16_u *)&local_50[2] = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(0) /* likely */;
    }
    v3 = ((fn_t)*(uint64_u *)&g_141a4be58)(*(uint32_u *)&local_50[4]) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4be60)(*(uint16_u *)&local_50[2]) /* likely */;
    *(uint32_u *)local_3c = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)((uint32_t)v3) /* likely */;
    v4 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250ade0 + 40);
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)&local_50[8] = 18;
    *(uint32_u *)&local_50[12] = 18;
    v5 = sub_140324c10(0, 36, 8) /* likely */;
    *(uint64_u *)local_50 = v5;
    v6 = *(uint32_u *)&local_50[8];
    if (v6 != 0) {
        memcpy(v5, u"host party beacon", (int64_t)v6 << 1) /* likely */;
    }
    a1->f0x70_64 = ((fn_t)v4)(*(uint64_u *)&g_14250ade0, local_50) /* likely */;
    *(uint64_u *)&local_50[8] = 0;
    v7 = *(uint64_u *)local_50;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    v8 = (void *)a1->f0x70_64;
    if (v8 == NULL) {
        v9 = (struct s_140c25c50_38 *)sub_1403c4d50((void *)a1 + 132, &local_68);
        if (v9->f0x8_32 == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = v9->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Failed to create listen socket for lan beacon (%s)", v10) /* likely */;
        local_60 = 0;
        v11 = local_68;
    } else {
        VCALL(v8, 21)(v8, 1) /* likely */;
        v12 = (void *)a1->f0x70_64;
        VCALL(v12, 19)(v12, 1) /* likely */;
        v13 = (void *)a1->f0x70_64;
        if ((uint32_t)VCALL(v13, 3)(v13, &local_40) /* likely */ == 0) {
            v14 = *(uint8_t *)local_3c;
            v15 = *(uint8_t *)&local_3c[1];
            v16 = *(uint8_t *)&local_3c[2];
            v17 = *(uint8_t *)&local_3c[3];
            v18 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(local_3e) /* likely */;
            sub_140398300(local_50, u"%i.%i.%i.%i:%i", v14, v15, v16, v17, v18) /* likely */;
            v19 = *(uint32_u *)&local_50[8] != 0 ? *(uint64_u *)local_50 : (uint64_t)&g_141a682c0;
            v20 = (struct s_140c25c50_37 *)sub_1403c4d50((void *)a1 + 132, &local_68);
            if (v20->f0x8_32 == 0) {
                v21 = (uint64_t)&g_141a682c0;
            } else {
                v21 = v20->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to bind listen socket to addr (%s) for party beacon", v21, v19) /* likely */;
            local_60 = 0;
            v22 = local_68;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                local_68 = 0;
            }
            *(uint64_u *)&local_50[8] = 0;
            v11 = *(uint64_u *)local_50;
        } else {
            v23 = (void *)a1->f0x70_64;
            if ((uint32_t)VCALL(v23, 7)(v23, a1->f0xe8_32) /* likely */ != 0) {
                a1->f0xc0_32 = a2;
                a1->f0xc4_32 = a3;
                v24 = a6;
                a1->f0xec_32 = v24;
                a1->f0xc8_32 = a4;
                a1->f0xcc_32 = 0;
                a1->f0xe0_64 = a5;
                if (a2 < 2) {
                    a1->f0xc0_32 = 1;
                    v25 = v24;
                    v26 = 1;
                } else {
                    v27 = rand() /* likely */;
                    v28 = a1->f0xc0_32;
                    v25 = (int32_t)v27 % v28;
                    v26 = v28;
                }
                a1->f0xf0_32 = v25;
                v29 = a1->f0xc4_32;
                v30 = (void *)a1 + 132;
                v31 = (struct s_140c25c50_33 *)sub_1403c4d50(v30, &local_68);
                if (v31->f0x8_32 == 0) {
                    v32 = (uint64_t)&g_141a682c0;
                } else {
                    v32 = v31->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) team count (%d), team size (%d), host team (%d)", v32, v26, v29, v25) /* likely */;
                local_60 = 0;
                v33 = local_68;
                if (v33 != 0) {
                    sub_140324820(v33) /* likely */;
                }
                v34 = (struct s_140c25c50_34 *)sub_1403c4d50((void *)a1 + 224, &local_68);
                if (v34->f0x8_32 == 0) {
                    v35 = (uint64_t)&g_141a682c0;
                } else {
                    v35 = v34->f0x0_64;
                }
                v36 = a1->f0x68_32;
                v37 = (struct s_140c25c50_35 *)sub_1403c4d50(v30, local_50);
                if (v37->f0x8_32 == 0) {
                    v38 = (uint64_t)&g_141a682c0;
                } else {
                    v38 = v37->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Created party beacon (%s) on port (%d) for session (%s)", v38, v36, v35) /* likely */;
                *(uint64_u *)&local_50[8] = 0;
                v39 = *(uint64_u *)local_50;
                if (v39 != 0) {
                    sub_140324820(v39) /* likely */;
                    *(uint64_u *)local_50 = 0;
                }
                local_60 = 0;
                v40 = local_68;
                if (v40 != 0) {
                    sub_140324820(v40) /* likely */;
                }
                return 1;
            }
            v41 = a1->f0xe8_32;
            v42 = (struct s_140c25c50_36 *)sub_1403c4d50((void *)a1 + 132, &local_68);
            if (v42->f0x8_32 == 0) {
                v43 = (uint64_t)&g_141a682c0;
            } else {
                v43 = v42->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to Listen(%d) on the socket for clients", v43, v41) /* likely */;
            local_60 = 0;
            v11 = local_68;
        }
    }
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return 0;
}
