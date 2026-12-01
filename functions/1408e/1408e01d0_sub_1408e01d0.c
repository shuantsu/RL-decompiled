/* sub_1408e01d0 @ 0x1408e01d0
 * 357 bytes, 17 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e01e7 sub_1408d8ab0
 *   0x1408e0216 sub_1405d89c0
 *   0x1408e0236 sub_1408dc670
 *   0x1408e0268 sub_140324c10
 *   0x1408e028b memcpy (import)
 *   0x1408e029b sub_1403c4d50
 *   0x1408e02c6 sub_140396550
 *   0x1408e02db sub_140324820
 *   0x1408e0310 sub_1403a9c70
 *   0x1408e0323 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cde890 u"Failed to instance AnimTree Template: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb8c0 g_1424fb8c0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408e01d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408e01d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[276];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e01d0_1) == 337, "");

struct s_1408e01d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1408e01d0_32 * */
    uint8_t _pad_0x98[504];
    uint64_t f0x290_64; /* struct s_1408e01d0_1 * */
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e01d0_0) == 672, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1408e01d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e01d0_32) == 8, "");

// 0x1408e01d0 sub_1408e01d0 (357 bytes)
// likely: that there is no result (heuristic)
void sub_1408e01d0(struct s_1408e01d0_0 *a1, struct s_1408e01d0_1 *a2)
{
    struct s_1408e01d0_0 *v1;
    uint64_t v2, v3, v5, v7, v9;
    uint32_t v4;
    int32_t v6;
    struct s_1408e01d0_32 *v8;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1408d8ab0(a1);
    if (a2 == NULL) {
        a1->f0x290_64 = 0;
    } else {
        if ((a2->f0x150_8 & 1) == 0) {
            v1 = a1;
            v2 = 0;
        } else {
            v1 = *(ptr_u *)&g_1424ffc98;
            v2 = 1;
        }
        v3 = sub_1405d89c0(a2, v1, v2);
        a1->f0x298_64 = v3;
        if (v3 == 0) {
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_18);
                v4 = *(uint32_u *)local_10;
            } else {
                local_18 = 0;
                *(uint32_u *)local_10 = 16;
                *(uint32_u *)&local_10[4] = 16;
                v5 = sub_140324c10(0, 32, 8) /* likely */;
                local_18 = v5;
                v6 = *(uint32_u *)local_10;
                if (v6 == 0) {
                    v4 = v6;
                } else {
                    memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                    v4 = *(uint32_u *)local_10;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 858, u"Failed to instance AnimTree Template: %s", v4 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_10 = 0;
            v7 = local_18;
            if (v7 == 0) {
                a1->f0x290_64 = 0;
            } else {
                sub_140324820(v7) /* likely */;
                a1->f0x290_64 = 0;
            }
        } else {
            a1->f0x290_64 = (uint64_t)a2;
            sub_1408dc670(a1, 1);
        }
    }
    v8 = (struct s_1408e01d0_32 *)a1->f0x90_64;
    if (v8 != NULL) {
        shadow_0 = (uint64_t)a1;
        v9 = *(uint64_u *)(v8->f0x0_64 + 536);
        ((fn_t)v9)(v8, sub_1403a9c70(v8, *(uint64_u *)&g_1424fb8c0, 0), &shadow_0, 0) /* likely */;
    }
    return;
}
