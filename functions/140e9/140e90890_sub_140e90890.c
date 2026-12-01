/* sub_140e90890 @ 0x140e90890
 * 446 bytes, 23 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e908ca (indirect)
 *   0x140e908f4 (indirect)
 *   0x140e90915 (indirect)
 *   0x140e90940 (indirect)
 *   0x140e90974 sub_14053a3a0
 *   0x140e90980 sub_14053dba0
 *   0x140e909cb sub_140afc070
 *   0x140e909d7 sub_140afe170
 *   0x140e90a3e (indirect)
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
 *   signature: void sub_140e90890(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e90890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e90890_1) == 48, "");

struct s_140e90890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e90890_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e90890_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e90890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e90890_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e90890_33) == 136, "");

// 0x140e90890 sub_140e90890 (446 bytes)
// likely: that there is no result (heuristic)
void sub_140e90890(uint64_t a1, struct s_140e90890_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8, *v14, *v17, *v19, *v20;
    uint64_t v2, v4, v6, v9, v12;
    struct s_140e90890_32 *v10, *v15;
    uint32_t v11;
    bool v13;
    struct s_140e90890_33 *v16, *v18;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v3 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        v9 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v9, a2, 0) /* likely */;
    }
    v10 = (struct s_140e90890_32 *)shadow_3;
    v11 = local_20;
    v12 = shadow_1;
    local_38 = local_28;
    v13 = v10 == NULL;
    if (!v13) {
        v14 = *(ptr_u *)&g_1424f66d8;
        if (v14 == NULL) {
            *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
            sub_14053dba0();
            v14 = *(ptr_u *)&g_1424f66d8;
            if (v14 == NULL) {
                v15 = v10;
                goto L_b10;
            }
        }
        v16 = (struct s_140e90890_33 *)v10->f0x50_64;
        while (v16 != NULL) {
            if (v16 == v14) {
                v15 = v10;
                goto L_b10;
            }
            v16 = (struct s_140e90890_33 *)v16->f0x80_64;
        }
    }
    if (v13) {
        v15 = NULL;
        v10 = NULL;
        goto L_b16;
    }
    v15 = NULL;
L_b10:
    v17 = *(ptr_u *)&g_142508d60;
    if (v17 == NULL) {
        *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
        sub_140afe170();
        v17 = *(ptr_u *)&g_142508d60;
        if (v17 == NULL) goto L_b16;
    }
    v18 = (struct s_140e90890_33 *)v10->f0x50_64;
    if (v18 == NULL) {
        v10 = NULL;
    } else {
        while (v18 != v17) {
            v18 = (struct s_140e90890_33 *)v18->f0x80_64;
            if (v18 == NULL) {
                v10 = NULL;
                break;
            }
        }
    }
L_b16:
    if (v15 == NULL) {
        if (v10 == NULL) {
            return;
        }
        v19 = (void *)v10 + 600;
    } else {
        v19 = (void *)v15 + 600;
    }
    v20 = *(ptr_u *)v19;
    local_38 = local_38;
    local_30 = v11;
    VTCALL(v20, 4)(v19, v12, &local_38) /* likely */;
    return;
}
