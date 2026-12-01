/* sub_140350670 @ 0x140350670
 * 717 bytes, 35 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403506c2 sub_1403a6150
 *   0x140350701 (indirect)
 *   0x14035072c (indirect)
 *   0x140350757 (indirect)
 *   0x14035078f (indirect)
 *   0x1403507c9 (indirect)
 *   0x1403507e7 (indirect)
 *   0x14035080c (indirect)
 *   0x14035082c sub_1403c4d50
 *   0x14035084f sub_1403c4d50
 *   0x14035086e sub_1403963c0
 *   0x140350881 sub_140324820
 *   0x1403508b8 sub_1403c4d50
 *   0x1403508db sub_1403c4d50
 *   0x1403508fa sub_1403963c0
 *   0x14035090d sub_140324820
 *   0x140350923 sub_140324820
 * structure: 16 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b60a00 u"GotoState (%s %s): Label not found"
 *   0x141b60a50 u"GotoState (%s %s): State not found"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140350670(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140350670_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350670_1) == 48, "");

struct s_140350670_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_140350670_32 * */
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350670_0) == 88, "");

struct s_140350670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140350670_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350670_32) == 88, "");

struct s_140350670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350670_33) == 80, "");

struct s_140350670_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350670_34) == 8, "");

struct s_140350670_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350670_35) == 12, "");

struct s_140350670_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350670_36) == 12, "");

struct s_140350670_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350670_37) == 12, "");

struct s_140350670_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350670_38) == 12, "");

// 0x140350670 sub_140350670 (717 bytes)
// likely: that there is no result (heuristic)
void sub_140350670(struct s_140350670_0 *a1, struct s_140350670_1 *a2)
{
    struct s_140350670_32 *v1;
    uint64_t v2, v5, v7, v9, v11, v15, v17, v19, v21, v23, v24, v25, v27, v29, v30, v31;
    struct s_140350670_33 *v3;
    void *v4, *v6, *v8, *v10, *v13, *v14;
    bool v12;
    uint32_t v16, v18;
    struct s_140350670_37 *v20;
    struct s_140350670_38 *v22;
    struct s_140350670_35 *v26;
    struct s_140350670_36 *v28;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_140350670_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_140350670_33 *)v1->f0x50_64;
        if ((uint64_t)v3 == a1->f0x50_64) {
            v2 = 0;
        } else if (v3->f0x38_32 == -1) {
            v2 = *(uint64_u *)sub_1403a6150(&local_50, u"<uninitialized>", 1);
        } else {
            v2 = v3->f0x48_64;
        }
    }
    local_58 = v2;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    shadow_3 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_1 = shadow_1 != 0;
    shadow_0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v12 = shadow_0 != 0;
    shadow_0 = v12;
    v13 = (void *)a2->f0x28_64;
    v14 = v13 + 1;
    a2->f0x28_64 = (uint64_t)v14;
    if (*(uint8_t *)v14 != 65) {
        v15 = v12;
    } else {
        a2->f0x28_64 = (uint64_t)v13 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0, v12) /* likely */;
        v15 = shadow_0;
    }
    v16 = shadow_1;
    v17 = local_58;
    if (v17 != v2 || v16 != 0) {
        v18 = (uint32_t)VCALL(a1, 74)(a1, v17, v16, v15) /* likely */;
        if (v18 != 1) {
            if (v18 != 0) {
                return;
            }
            v19 = local_58;
            if (v19 == 0 || v19 == 690) {
                return;
            }
            v20 = (struct s_140350670_37 *)sub_1403c4d50(&shadow_3, &local_40);
            if (v20->f0x8_32 == 0) {
                v21 = (uint64_t)&g_141a682c0;
            } else {
                v21 = v20->f0x0_64;
            }
            v22 = (struct s_140350670_38 *)sub_1403c4d50(&local_58, &local_50);
            if (v22->f0x8_32 == 0) {
                v23 = (uint64_t)&g_141a682c0;
            } else {
                v23 = v22->f0x0_64;
            }
            sub_1403963c0(a2, u"GotoState (%s %s): State not found", v23, v21) /* likely */;
            local_48 = 0;
            v24 = local_50;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
                local_50 = 0;
            }
            local_38 = 0;
            goto L_b32;
        }
    }
    v25 = shadow_3;
    if ((uint32_t)VCALL(a1, 73)(a1, v25 == 0 ? 100 : v25) /* likely */ != 0 || shadow_3 == 0) {
        return;
    }
    v26 = (struct s_140350670_35 *)sub_1403c4d50(&shadow_3, &local_40);
    if (v26->f0x8_32 == 0) {
        v27 = (uint64_t)&g_141a682c0;
    } else {
        v27 = v26->f0x0_64;
    }
    v28 = (struct s_140350670_36 *)sub_1403c4d50(&local_58, &local_50);
    if (v28->f0x8_32 == 0) {
        v29 = (uint64_t)&g_141a682c0;
    } else {
        v29 = v28->f0x0_64;
    }
    sub_1403963c0(a2, u"GotoState (%s %s): Label not found", v29, v27) /* likely */;
    local_48 = 0;
    v30 = local_50;
    if (v30 == 0) {
        local_38 = 0;
    } else {
        sub_140324820(v30) /* likely */;
        local_50 = 0;
        local_38 = 0;
    }
L_b32:
    v31 = local_40;
    if (v31 == 0) {
        return;
    }
    sub_140324820(v31) /* likely */;
    return;
}
