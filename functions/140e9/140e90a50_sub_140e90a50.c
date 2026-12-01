/* sub_140e90a50 @ 0x140e90a50
 * 541 bytes, 23 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e90aa3 (indirect)
 *   0x140e90acb (indirect)
 *   0x140e90aeb (indirect)
 *   0x140e90b12 (indirect)
 *   0x140e90b3d (indirect)
 *   0x140e90b75 sub_14053a3a0
 *   0x140e90b81 sub_14053dba0
 *   0x140e90bcb sub_140afc070
 *   0x140e90bd7 sub_140afe170
 *   0x140e90c43 (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f66d8 g_1424f66d8 read|write 8
 *   0x142508d60 g_142508d60 read|write 8
 * interface:
 *   signature: void sub_140e90a50(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e90a50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e90a50_1) == 48, "");

struct s_140e90a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e90a50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e90a50_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e90a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e90a50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e90a50_33) == 136, "");

// 0x140e90a50 sub_140e90a50 (541 bytes)
// likely: that there is no result (heuristic)
void sub_140e90a50(uint64_t a1, struct s_140e90a50_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v10, *v19, *v22, *v24, *v25;
    uint64_t v2, v4, v6, v8, v11, v13;
    struct s_140e90a50_32 *v12, *v20;
    uint32_t v14, v15, v16, v17;
    bool v18;
    struct s_140e90a50_33 *v21, *v23;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    local_88 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v3 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_80) /* likely */;
    v7 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        v11 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v11, a2, 0) /* likely */;
    }
    v12 = (struct s_140e90a50_32 *)local_88;
    v13 = shadow_3;
    v14 = local_80;
    v15 = local_7c;
    v16 = local_78;
    v17 = shadow_1;
    v18 = v12 == NULL;
    if (!v18) {
        v19 = *(ptr_u *)&g_1424f66d8;
        if (v19 == NULL) {
            *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
            sub_14053dba0();
            v19 = *(ptr_u *)&g_1424f66d8;
            if (v19 == NULL) {
                v20 = v12;
                goto L_b10;
            }
        }
        v21 = (struct s_140e90a50_33 *)v12->f0x50_64;
        while (v21 != NULL) {
            if (v21 == v19) {
                v20 = v12;
                goto L_b10;
            }
            v21 = (struct s_140e90a50_33 *)v21->f0x80_64;
        }
    }
    if (v18) {
        v20 = NULL;
        v12 = NULL;
        goto L_b16;
    }
    v20 = NULL;
L_b10:
    v22 = *(ptr_u *)&g_142508d60;
    if (v22 == NULL) {
        *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
        sub_140afe170();
        v22 = *(ptr_u *)&g_142508d60;
        if (v22 == NULL) goto L_b16;
    }
    v23 = (struct s_140e90a50_33 *)v12->f0x50_64;
    if (v23 == NULL) {
        v12 = NULL;
    } else {
        while (v23 != v22) {
            v23 = (struct s_140e90a50_33 *)v23->f0x80_64;
            if (v23 == NULL) {
                v12 = NULL;
                break;
            }
        }
    }
L_b16:
    if (v20 == NULL) {
        if (v12 == NULL) {
            return;
        }
        v24 = (void *)v12 + 600;
    } else {
        v24 = (void *)v20 + 600;
    }
    v25 = *(ptr_u *)v24;
    local_68 = v14;
    local_64 = v15;
    local_60 = v16;
    local_5c = v17;
    VTCALL(v25, 5)(v24, v13, &local_68) /* likely */;
    return;
}
