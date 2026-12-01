/* sub_140c250e0 @ 0x140c250e0
 * 740 bytes, 24 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c25135 sub_140324c10
 *   0x140c25156 memcpy (import)
 *   0x140c25167 (indirect)
 *   0x140c2517a sub_140324820
 *   0x140c25195 (indirect)
 *   0x140c251a7 (indirect)
 *   0x140c251c7 (indirect)
 *   0x140c251d7 (indirect)
 *   0x140c251fa (indirect)
 *   0x140c2520c (indirect)
 *   0x140c2522e ordinal_15 (import)
 *   0x140c25254 sub_140398300
 *   0x140c25278 sub_1403c4d50
 *   0x140c252a7 sub_140396550
 *   0x140c252bc sub_140324820
 *   0x140c252d2 sub_140324820
 *   0x140c252f8 ordinal_15 (import)
 *   0x140c2531e sub_140398300
 *   0x140c25342 sub_1403c4d50
 *   0x140c2536c sub_140396550
 *   0x140c2537f sub_140324820
 *   0x140c25395 sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7e7b8 u"client mesh beacon"
 *   0x141d7e840 u"Beacon (%s) failed to connect to %s with %s."
 *   0x141d7e8a0 u"Beacon (%s) failed to create socket to %s."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i32@rax sub_140c250e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c250e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c250e0_1) == 8, "");

struct s_140c250e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[20];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[172];
    uint8_t f0x13c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c250e0_0) == 317, "");

struct s_140c250e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c250e0_32) == 48, "");

struct s_140c250e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c250e0_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c250e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c250e0_34) == 12, "");

// 0x140c250e0 sub_140c250e0 (740 bytes)
// likely: the result (heuristic)
int32_t sub_140c250e0(struct s_140c250e0_0 *a1, struct s_140c250e0_1 *a2)
{
    uint64_t v1, v2, v4, v11, v13, v14, v15, v22, v24, v30, v32, v33, v34;
    int32_t v3, v18;
    void *v5, *v17, *v19, *v20, *v21, *v23;
    uint8_t v6, v7, v8, v9, v25, v26, v27, v28;
    uint32_t v10, v16, v29;
    struct s_140c250e0_34 *v12;
    struct s_140c250e0_33 *v31;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250ade0 + 40);
    local_48 = 0;
    *(uint32_u *)local_40 = 19;
    *(uint32_u *)&local_40[4] = 19;
    v2 = sub_140324c10(0, 38, 8) /* likely */;
    local_48 = v2;
    v3 = *(uint32_u *)local_40;
    if (v3 != 0) {
        memcpy(v2, u"client mesh beacon", (int64_t)v3 << 1) /* likely */;
    }
    a1->f0x70_64 = ((fn_t)v1)(*(uint64_u *)&g_14250ade0, &local_48) /* likely */;
    *(uint64_u *)local_40 = 0;
    v4 = local_48;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    v5 = (void *)a1->f0x70_64;
    if (v5 == NULL) {
        v6 = a2->f0x4_8;
        v7 = a2->f0x5_8;
        v8 = a2->f0x6_8;
        v9 = a2->f0x7_8;
        v10 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(a2->f0x2_16) /* likely */;
        sub_140398300(&local_48, u"%i.%i.%i.%i:%i", v6, v7, v8, v9, v10) /* likely */;
        v11 = *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0;
        v12 = (struct s_140c250e0_34 *)sub_1403c4d50((void *)a1 + 132, &local_38);
        if (v12->f0x8_32 == 0) {
            v13 = (uint64_t)&g_141a682c0;
        } else {
            v13 = v12->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to create socket to %s.", v13, v11) /* likely */;
        local_30 = 0;
        v14 = local_38;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            local_38 = 0;
        }
        *(uint64_u *)local_40 = 0;
        v15 = local_48;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
        a1->f0x13c_8 = 3;
        v16 = 0;
    } else {
        VCALL(v5, 21)(v5, 1) /* likely */;
        v17 = (void *)a1->f0x70_64;
        VCALL(v17, 19)(v17, 1) /* likely */;
        shadow_0 = 0;
        v18 = a1->f0x8c_32;
        if (v18 >= 1) {
            v19 = (void *)a1->f0x70_64;
            VCALL(v19, 26)(v19, (uint32_t)v18, &shadow_0) /* likely */;
        }
        v20 = (void *)a1->f0x70_64;
        if ((uint32_t)VCALL(v20, 5)(v20, a2) /* likely */ == 0) {
            v21 = *(ptr_u *)&g_14250ade0;
            v22 = VCALL(v21, 19)(v21) /* likely */;
            v23 = *(ptr_u *)&g_14250ade0;
            v24 = VCALL(v23, 18)(v23, (uint32_t)v22) /* likely */;
            v25 = a2->f0x4_8;
            v26 = a2->f0x5_8;
            v27 = a2->f0x6_8;
            v28 = a2->f0x7_8;
            v29 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(a2->f0x2_16) /* likely */;
            sub_140398300(&local_48, u"%i.%i.%i.%i:%i", v25, v26, v27, v28, v29) /* likely */;
            v30 = *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0;
            v31 = (struct s_140c250e0_33 *)sub_1403c4d50((void *)a1 + 132, &local_38);
            if (v31->f0x8_32 == 0) {
                v32 = (uint64_t)&g_141a682c0;
            } else {
                v32 = v31->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to connect to %s with %s.", v32, v30, v24) /* likely */;
            local_30 = 0;
            v33 = local_38;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
                local_38 = 0;
            }
            *(uint64_u *)local_40 = 0;
            v34 = local_48;
            if (v34 != 0) {
                sub_140324820(v34) /* likely */;
            }
            v16 = 0;
        } else {
            a1->f0x13c_8 = 1;
            v16 = 1;
        }
    }
    return v16;
}
