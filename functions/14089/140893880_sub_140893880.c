/* sub_140893880 @ 0x140893880
 * 527 bytes, 27 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408938a9 free (import)
 *   0x1408938b6 malloc (import)
 *   0x1408938de sub_1403e40e0
 *   0x140893907 sub_140396550
 *   0x14089392c sub_14094d1d0
 *   0x140893955 sub_140398300
 *   0x140893976 (indirect)
 *   0x140893988 sub_140324820
 *   0x140893994 (indirect)
 *   0x140893a4c sub_140398300
 *   0x140893a60 sub_1404669e0
 *   0x140893a75 sub_140324820
 *   0x140893a7e free (import)
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cae458 u"[%2.3f] %s"
 *   0x141cae470 u"Kismet Warning: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140893880(i64 a0@rcx, ...)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140893880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893880_0) == 328, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140893880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893880_32) == 1364, "");

struct s_140893880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
    uint8_t _pad_0x454[780];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893880_33) == 1900, "");

struct s_140893880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1404669e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893880_34) == 128, "");

struct s_1404669e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140893880 sub_140893880 (527 bytes)
// likely: that there is no result (heuristic)
void sub_140893880(struct s_140893880_0 *a1, ...)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    void *v1, *v6;
    uint64_t v2, v3, v5, v7, v9, v10, v17, v19;
    int32_t v4, v13, v14, v16, v20;
    struct s_14094d1d0_0 *v8;
    struct s_140893880_33 *v11;
    bool v12;
    uint32_t v15;
    struct s_1404669e0_0 *v18;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = rdx;
    shadow_2 = r8;
    shadow_3 = r9;
    v1 = NULL;
    v2 = 1024;
    for (;;) {
        free(v1) /* likely */;
        v3 = (int32_t)v2;
        v1 = (void *)malloc(v3 << 1) /* likely */;
        v4 = (uint32_t)sub_1403e40e0(v1, v3, (uint32_t)(v2 - 1), &shadow_1, &shadow_2);
        v5 = (uint32_t)(v2 << 1);
        if (v4 >= (int32_t)v2 || v4 == -1) {
            v2 = v5;
        } else {
            break;
        }
    }
    *(uint16_u *)(v1 + ((int64_t)v4 << 1)) = 0;
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, v1) /* likely */;
    v6 = (void *)a1->f0x140_64;
    if (v6 != NULL) {
        v7 = *(uint64_u *)*(uint64_u *)v6;
        v8 = *(ptr_u *)&g_1424ffc98;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = *(uint32_u *)(sub_14094d1d0(v8, 0) + 1360);
        }
        sub_140398300(&local_48, u"[%2.3f] %s", (uint64_t)v_fconvert32to64x2(v9), v1) /* likely */;
        ((fn_t)v7)(v6, *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, 767) /* likely */;
        *(uint64_u *)local_40 = 0;
        v10 = local_48;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        VCALL(v6, 2)(v6) /* likely */;
    }
    v11 = *(ptr_u *)&g_1424fb810;
    if ((v11->f0x450_32 & 0x8000) == 0) {
        free(v1) /* likely */;
        return;
    }
    v12 = v11 == NULL;
    if (v12) {
        free(v1) /* likely */;
        return;
    }
    v13 = 0xffffffff;
    for (;;) {
        v14 = v13 + 1;
        if (v14 < 0 || v14 >= (int32_t)v11->f0x768_32 || *(uint64_u *)(v11->f0x760_64 + ((int64_t)v13 << 3) + 8) != 0) {
            break;
        } else {
            v13 = v14;
        }
    }
    if (v12) {
        free(v1) /* likely */;
        return;
    }
    v15 = v14;
    for (;;) {
        if ((int32_t)v15 < 0) break;
        v16 = v11->f0x768_32;
        if ((int32_t)v15 >= v16) break;
        v17 = *(uint64_u *)(v11->f0x760_64 + ((int64_t)(int32_t)v15 << 3)) + 120;
        if (*(uint64_u *)v17 != 0) {
            v18 = *(ptr_u *)v17;
            local_48 = 0;
            sub_140398300(&local_38, u"Kismet Warning: %s", v1, v11) /* likely */;
            sub_1404669e0(v18, &local_38, 0, 0.0);
            local_30 = 0;
            v19 = local_38;
            if (v19 == 0) break;
            sub_140324820(v19) /* likely */;
            break;
        }
        for (;;) {
            v20 = v15 + 1;
            if (v20 < 0 || v20 >= v16) {
                v15 = v20;
                break;
            }
            if (*(uint64_u *)(v11->f0x760_64 + ((uint64_t)v15 << 3) + 8) != 0) {
                v15 = v20;
                break;
            }
            v15 = v20;
        }
    }
    free(v1) /* likely */;
    return;
}
