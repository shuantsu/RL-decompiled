/* sub_1408d0f50 @ 0x1408d0f50
 * 450 bytes, 19 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d0f8f (indirect)
 *   0x1408d0fba (indirect)
 *   0x1408d0fc4 sub_1408d8ab0
 *   0x1408d0ff3 sub_1405d89c0
 *   0x1408d1013 sub_1408dc670
 *   0x1408d1045 sub_140324c10
 *   0x1408d1068 memcpy (import)
 *   0x1408d1078 sub_1403c4d50
 *   0x1408d10a3 sub_140396550
 *   0x1408d10b8 sub_140324820
 *   0x1408d10ed sub_1403a9c70
 *   0x1408d1100 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cde890 u"Failed to instance AnimTree Template: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb8c0 g_1424fb8c0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408d0f50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408d0f50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d0f50_1) == 48, "");

struct s_1408d0f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1408d0f50_33 * */
    uint8_t _pad_0x98[504];
    uint64_t f0x290_64; /* struct s_1408d0f50_32 * */
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d0f50_0) == 672, "");

struct s_1408d0f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[276];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d0f50_32) == 337, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d0f50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d0f50_33) == 8, "");

// 0x1408d0f50 sub_1408d0f50 (450 bytes)
// likely: that there is no result (heuristic)
void sub_1408d0f50(struct s_1408d0f50_0 *a1, struct s_1408d0f50_1 *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2, v7, v8, v10, v12, v14;
    struct s_1408d0f50_32 *v5;
    struct s_1408d0f50_0 *v6;
    uint32_t v9;
    int32_t v11;
    struct s_1408d0f50_33 *v13;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_1408d0f50_32 *)shadow_0;
    sub_1408d8ab0(a1);
    if (v5 == NULL) {
        a1->f0x290_64 = 0;
    } else {
        if ((v5->f0x150_8 & 1) == 0) {
            v6 = a1;
            v7 = 0;
        } else {
            v6 = *(ptr_u *)&g_1424ffc98;
            v7 = 1;
        }
        v8 = sub_1405d89c0(v5, v6, v7);
        a1->f0x298_64 = v8;
        if (v8 == 0) {
            if (v5->f0x38_32 != -1) {
                sub_1403c4d50((void *)v5 + 72, &local_18);
                v9 = *(uint32_u *)local_10;
            } else {
                local_18 = 0;
                *(uint32_u *)local_10 = 16;
                *(uint32_u *)&local_10[4] = 16;
                v10 = sub_140324c10(0, 32, 8) /* likely */;
                local_18 = v10;
                v11 = *(uint32_u *)local_10;
                if (v11 == 0) {
                    v9 = v11;
                } else {
                    memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                    v9 = *(uint32_u *)local_10;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 858, u"Failed to instance AnimTree Template: %s", v9 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_10 = 0;
            v12 = local_18;
            if (v12 == 0) {
                a1->f0x290_64 = 0;
            } else {
                sub_140324820(v12) /* likely */;
                a1->f0x290_64 = 0;
            }
        } else {
            a1->f0x290_64 = (uint64_t)v5;
            sub_1408dc670(a1, 1);
        }
    }
    v13 = (struct s_1408d0f50_33 *)a1->f0x90_64;
    if (v13 != NULL) {
        shadow_1 = (uint64_t)a1;
        v14 = *(uint64_u *)(v13->f0x0_64 + 536);
        ((fn_t)v14)(v13, sub_1403a9c70(v13, *(uint64_u *)&g_1424fb8c0, 0), &shadow_1, 0) /* likely */;
    }
    return;
}
