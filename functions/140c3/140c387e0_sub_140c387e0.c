/* sub_140c387e0 @ 0x140c387e0
 * 754 bytes, 29 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c38816 sub_140c26c50
 *   0x140c38831 (indirect)
 *   0x140c38860 (indirect)
 *   0x140c38883 sub_1404695c0
 *   0x140c38892 sub_140bda8d0
 *   0x140c388c4 sub_140324c10
 *   0x140c388e5 memcpy (import)
 *   0x140c388f6 (indirect)
 *   0x140c3890a sub_140324820
 *   0x140c38925 (indirect)
 *   0x140c38937 (indirect)
 *   0x140c38948 (indirect)
 *   0x140c38973 (indirect)
 *   0x140c3898f (indirect)
 *   0x140c389a8 sub_140396550
 *   0x140c389bf sub_1403c4d50
 *   0x140c389ea sub_140396550
 *   0x140c38a08 sub_1403c4d50
 *   0x140c38a33 sub_140396550
 *   0x140c38a4e sub_1403c4d50
 *   0x140c38a79 sub_140396550
 *   0x140c38a8c sub_140324820
 *   0x140c38a98 (indirect)
 *   0x140c38aac sub_140324820
 *   0x140c38abe __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d77668 u"client party beacon"
 *   0x141d77690 u"Client Beacon failed to connect: %s"
 *   0x141d777a0 u"Beacon (%s) RequestReservation() failed to init client beaco..."
 *   0x141d77820 u"Beacon (%s) RequestReservation() failed to resolve party hos..."
 *   0x141d778b0 u"Beacon (%s) RequestReservation() failed to register the part..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i32@rax sub_140c387e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c26c50_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140bda8d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140c387e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c387e0_2) == 64, "");

struct s_140c387e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[104];
            uint64_t f0x70_64; /* pointer */
            uint8_t _pad_0x78[168];
            uint8_t f0x120_8;
            uint8_t _pad_0x121[7];
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[28];
            uint64_t f0x148_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[288];
            uint16_t f0x120_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c387e0_0) == 336, "");

struct s_1404695c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c387e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c387e0_32) == 48, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c387e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c387e0_33) == 12, "");

struct s_140c387e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c387e0_34) == 12, "");

struct s_140c387e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c387e0_35) == 12, "");

// 0x140c387e0 sub_140c387e0 (754 bytes)
// likely: the result (heuristic)
int32_t sub_140c387e0(struct s_140c387e0_0 *a1, void *a2, struct s_140c387e0_2 *a3, struct s_140bda8d0_1 *a4)
{
    void *v1, *v5, *v12, *v13, *v14, *v16, *v18;
    struct s_140c387e0_35 *v2;
    uint64_t v3, v4, v7, v8, v9, v11, v17, v19, v21, v22;
    struct s_140c387e0_34 *v6;
    int32_t v10;
    uint32_t v15;
    struct s_140c387e0_33 *v20;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[16];

    local_58 = (uint64_t)a3;
    sub_140c26c50(a1);
    v1 = (void *)a1->f0x148_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 79)(v1, a2) /* likely */ == 0) {
            v2 = (struct s_140c387e0_35 *)sub_1403c4d50((void *)a1 + 132, local_50);
            if (v2->f0x8_32 == 0) {
                v3 = (uint64_t)&g_141a682c0;
            } else {
                v3 = v2->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) RequestReservation() failed to register the party host address", v3) /* likely */;
            *(uint64_u *)&local_50[8] = 0;
            v4 = *(uint64_u *)local_50;
        } else {
            *(uint128_u *)local_50 = 0;
            *(uint16_u *)local_50 = 2;
            v5 = (void *)a1->f0x148_64;
            if ((uint32_t)VCALL(v5, 78)(v5, a2, local_50) /* likely */ == 0) {
                v6 = (struct s_140c387e0_34 *)sub_1403c4d50((void *)a1 + 132, &local_68);
                if (v6->f0x8_32 == 0) {
                    v7 = (uint64_t)&g_141a682c0;
                } else {
                    v7 = v6->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) RequestReservation() failed to resolve party host address", v7) /* likely */;
                *(uint64_u *)local_60 = 0;
                v4 = local_68;
            } else {
                *(uint128_u *)((void *)a1 + 176) = *(uint128_u *)a2;
                sub_1404695c0((void *)a1 + 200, a3);
                sub_140bda8d0((void *)a1 + 272, a4);
                v8 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250ade0 + 40);
                local_68 = 0;
                *(uint32_u *)local_60 = 20;
                *(uint32_u *)&local_60[4] = 20;
                v9 = sub_140324c10(0, 40, 8) /* likely */;
                local_68 = v9;
                v10 = *(uint32_u *)local_60;
                if (v10 != 0) {
                    memcpy(v9, u"client party beacon", (int64_t)v10 << 1) /* likely */;
                }
                a1->f0x70_64 = ((fn_t)v8)(*(uint64_u *)&g_14250ade0, &local_68) /* likely */;
                *(uint64_u *)local_60 = 0;
                v11 = local_68;
                if (v11 != 0) {
                    sub_140324820(v11) /* likely */;
                }
                v12 = (void *)a1->f0x70_64;
                if (v12 != NULL) {
                    VCALL(v12, 21)(v12, 1) /* likely */;
                    v13 = (void *)a1->f0x70_64;
                    VCALL(v13, 19)(v13, 1) /* likely */;
                    v14 = (void *)a1->f0x70_64;
                    if ((uint32_t)VCALL(v14, 5)(v14, local_50) /* likely */ != 0) {
                        a1->f0x120_16 = 1;
                        a1->f0x128_32 = 0;
                        v15 = 1;
                        goto L_b26;
                    }
                    v16 = *(ptr_u *)&g_14250ade0;
                    v17 = VCALL(v16, 19)(v16) /* likely */;
                    v18 = *(ptr_u *)&g_14250ade0;
                    v19 = VCALL(v18, 18)(v18, (uint32_t)v17) /* likely */;
                    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Client Beacon failed to connect: %s", v19) /* likely */;
                }
                a1->f0x120_8 = 3;
                v20 = (struct s_140c387e0_33 *)sub_1403c4d50((void *)a1 + 132, &local_68);
                if (v20->f0x8_32 == 0) {
                    v21 = (uint64_t)&g_141a682c0;
                } else {
                    v21 = v20->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) RequestReservation() failed to init client beacon.", v21) /* likely */;
                *(uint64_u *)local_60 = 0;
                v4 = local_68;
            }
        }
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
    }
    VCALL(a1, 78)(a1) /* likely */;
    v15 = 0;
L_b26:
    a3->f0x38_64 = 0;
    v22 = a3->f0x30_64;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        a3->f0x30_64 = 0;
    }
    return v15;
}
