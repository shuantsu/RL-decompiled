/* sub_140bd2930 @ 0x140bd2930
 * 366 bytes, 19 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd2977 (indirect)
 *   0x140bd29a2 (indirect)
 *   0x140bd29bc sub_1405b0530
 *   0x140bd29ec sub_1406b8c00
 *   0x140bd29f8 sub_1406bc870
 *   0x140bd2a44 sub_140396550
 *   0x140bd2a8b (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d78b10 u"SendClientAuthResponse: NetDriver is NULL"
 *   0x141d78b70 u"SendClientAuthResponse: NetDriver->ServerConnection is NULL"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140bd2930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd2930_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd2930_1) == 48, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140bd2930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd2930_32) == 216, "");

struct s_140bd2930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bd2930_34 * */
    uint8_t _pad_0x58[2312];
    uint64_t f0x960_64; /* struct s_140bd2930_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd2930_33) == 2408, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140bd2930_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bd2930_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd2930_34) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140bd2930_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140bd2930_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd2930_35) == 232, "");

// 0x140bd2930 sub_140bd2930 (366 bytes)
// likely: that there is no result (heuristic)
void sub_140bd2930(void *a1, struct s_140bd2930_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v11;
    uint64_t v2, v6, v15, v16;
    uint8_t v3;
    struct s_1405b0530_0 *v7;
    uint32_t v8;
    struct s_140bd2930_32 *v9;
    struct s_140bd2930_33 *v10, *v12;
    struct s_140bd2930_34 *v13;
    struct s_140bd2930_35 *v14;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = *(ptr_u *)&g_1424ffc98;
    v8 = shadow_1;
    if (v7 != NULL) {
        shadow_2 = 0;
        v9 = (struct s_140bd2930_32 *)sub_1405b0530(v7, 0);
        if (v9 != NULL) goto L_b16;
    }
    v10 = *(ptr_u *)&g_1424fb810;
    if (v10 != NULL) {
        v11 = *(ptr_u *)&g_1424fb838;
        if (v11 != NULL) {
            v12 = v10;
        } else {
            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
            sub_1406bc870();
            v11 = *(ptr_u *)&g_1424fb838;
            v12 = *(ptr_u *)&g_1424fb810;
            if (v11 == NULL) goto L_b14;
        }
        v13 = (struct s_140bd2930_34 *)v10->f0x50_64;
        if (v13 == NULL) goto L_b11;
        while (v13 != v11) {
            v13 = (struct s_140bd2930_34 *)v13->f0x80_64;
            if (v13 == NULL) goto L_b11;
        }
    L_b14:
        v14 = (struct s_140bd2930_35 *)v12->f0x960_64;
        if (v14 != NULL) {
            v9 = (struct s_140bd2930_32 *)v14->f0xe0_64;
            if (v9 != NULL) goto L_b16;
        }
    }
L_b11:
    v15 = (uint64_t)u"SendClientAuthResponse: NetDriver is NULL";
    goto L_b12;
L_b16:
    v16 = v9->f0xd0_64;
    if (v16 != 0) {
        *(uint32_u *)a3 = (uint32_t)VCALL(a1, 87)(a1, v16, v8) /* likely */;
        return;
    }
    v15 = (uint64_t)u"SendClientAuthResponse: NetDriver->ServerConnection is NULL";
L_b12:
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v15) /* likely */;
    *(uint32_u *)a3 = 0;
    return;
}
