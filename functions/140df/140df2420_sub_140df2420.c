/* sub_140df2420 @ 0x140df2420
 * 370 bytes, 19 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df2462 (indirect)
 *   0x140df2492 (indirect)
 *   0x140df24bd (indirect)
 *   0x140df24d7 sub_1403378d0
 *   0x140df2578 sub_1403963c0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5b0b0 u"UGFxDataStore_X::GetObject - class not specified"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140df2420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df2420_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2420_1) == 48, "");

struct s_140df2420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2420_0) == 124, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140df2420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2420_32) == 104, "");

struct s_140df2420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140df2420_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2420_33) == 88, "");

struct s_140df2420_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140df2420_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2420_34) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140df2420 sub_140df2420 (370 bytes)
// likely: that there is no result (heuristic)
void sub_140df2420(struct s_140df2420_0 *a1, struct s_140df2420_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v7, *v13, *v15;
    uint64_t v2, v3, v5, v8, v14, v18;
    struct s_1403378d0_0 *v9;
    int32_t v10, v12, v16;
    struct s_140df2420_32 *v11;
    int64_t v17;
    struct s_140df2420_33 *v19;
    struct s_140df2420_34 *v20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_2) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = (struct s_1403378d0_0 *)shadow_2;
    v10 = shadow_1;
    if (v9 != NULL) {
        v11 = (struct s_140df2420_32 *)sub_1403378d0(v9, 0);
        v12 = a1->f0x78_32;
        if (v12 < 1) {
            *(uint64_u *)a3 = 0;
            return;
        }
        v13 = (void *)a1->f0x70_64;
        v14 = v11->f0x60_64;
        v15 = v13;
        v16 = 0;
        v17 = 0;
        while (*(uint64_u *)v15 != v14) {
            v17 = v17 + 1;
            if (v17 >= v12) {
                *(uint64_u *)a3 = 0;
                return;
            }
            v15 = v15 + 128;
            v16 = v16 + 1;
        }
        v18 = ((int64_t)v16 << 7) + (uint64_t)v13;
        if (v18 == 0 || v10 < 0 || v10 >= *(int32_u *)(v18 + 32)) {
            *(uint64_u *)a3 = 0;
            return;
        }
        v19 = *(ptr_u *)(*(uint64_u *)(v18 + 24) + (int64_t)v10 * 24 + 16);
        if (v19 == NULL) {
            *(uint64_u *)a3 = 0;
            return;
        }
        v20 = (struct s_140df2420_34 *)v19->f0x50_64;
        if (v20 == NULL) {
            *(uint64_u *)a3 = 0;
            return;
        }
        while ((void *)v20 != v9) {
            v20 = (struct s_140df2420_34 *)v20->f0x80_64;
            if (v20 == NULL) {
                *(uint64_u *)a3 = 0;
                return;
            }
        }
        *(ptr_u *)a3 = v19;
        return;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxDataStore_X::GetObject - class not specified") /* likely */;
    *(uint64_u *)a3 = 0;
    return;
}
