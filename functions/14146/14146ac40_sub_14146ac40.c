/* sub_14146ac40 @ 0x14146ac40
 * 381 bytes, 11 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146ac5e sub_1413d2170
 *   0x14146ac82 (indirect)
 *   0x14146ac8b (indirect)
 *   0x14146acb7 sub_1413c4fb0
 *   0x14146acdf sub_141491e40
 *   0x14146ad02 sub_1413c4fb0
 *   0x14146ad16 sub_1414926b0
 *   0x14146ad39 sub_1413c4fb0
 *   0x14146ad54 sub_1414926b0
 *   0x14146ad77 sub_1413c4fb0
 *   0x14146ada2 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14146ac40(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14146ac40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[114];
    uint64_t f0xe0_64; /* struct s_141491e40_0 * */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ac40_0) == 264, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14146ac40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ac40_32) == 28, "");

struct s_141491e40_0; /* likely: accessed elsewhere (types.h) */

struct s_14146ac40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ac40_33) == 8, "");

struct s_14146ac40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ac40_34) == 8, "");

// 0x14146ac40 sub_14146ac40 (381 bytes)
// likely: the result (heuristic)
void *sub_14146ac40(struct s_14146ac40_0 *a1, void *a2, uint8_t a3)
{
    struct s_1413c4fb0_0 *v1;
    uint64_t v2, v4, v9, v12, v13;
    struct s_14146ac40_32 *v3, *v10;
    uint8_t v5;
    void *v6, *v7, *v8, *v14, *v15, *v17;
    struct s_141491e40_0 *v11;
    uint32_t v16;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1413c4fb0_0 *)sub_1413d2170(a1);
    if (a3 == 0) {
        v2 = *(uint64_u *)sub_1414926b0(a1->f0xe0_64, &local_10) & 0xfffffffffffffffc;
        v3 = (struct s_14146ac40_32 *)sub_1413c4fb0(v1, v2 + 12, *(uint64_u *)v2 & 0x7fffffffffffffff);
        v3->f0x18_32 = v3->f0x18_32 + 1;
        v4 = local_10;
    } else {
        v5 = a1->f0x6d_8;
        if (v5 != 0) {
            v6 = (void *)a1 + ((uint64_t)v5 << 2);
            v7 = *(ptr_u *)v6;
            v8 = (void *)VTCALL(v7, 4)(v6, v7, v5) /* likely */;
            if ((uint8_t)VCALL(v8, 23)(v8) /* likely */ != 0) {
                v9 = a1->f0x100_64 & 0xfffffffffffffffc;
                v10 = (struct s_14146ac40_32 *)sub_1413c4fb0(v1, v9 + 12, *(uint64_u *)v9 & 0x7fffffffffffffff);
                *(ptr_u *)a2 = v10;
                v10->f0x18_32 = v10->f0x18_32 + 1;
                return a2;
            }
        }
        v11 = (struct s_141491e40_0 *)a1->f0xe0_64;
        if (((uint8_t)(a1->f0xfc_32 >> 1) & 1) == 0) {
            v12 = *(uint64_u *)sub_1414926b0(v11, &local_18) & 0xfffffffffffffffc;
            v3 = (struct s_14146ac40_32 *)sub_1413c4fb0(v1, v12 + 12, *(uint64_u *)v12 & 0x7fffffffffffffff);
            v3->f0x18_32 = v3->f0x18_32 + 1;
            v4 = local_18;
        } else {
            v13 = *(uint64_u *)sub_141491e40(v11, &shadow_3) & 0xfffffffffffffffc;
            v3 = (struct s_14146ac40_32 *)sub_1413c4fb0(v1, v13 + 12, *(uint64_u *)v13 & 0x7fffffffffffffff);
            v3->f0x18_32 = v3->f0x18_32 + 1;
            v4 = shadow_3;
        }
    }
    v14 = (void *)(v4 & 0xfffffffffffffffc);
    *(ptr_u *)a2 = v3;
    v15 = v14 + 8;
    v16 = *(uint32_u *)v15;
    *(uint32_u *)v15 = v16 - 1;
    if (v16 != 1) {
        return a2;
    }
    v17 = *(ptr_u *)&g_14251f348;
    VCALL(v17, 12)(v17, v14) /* likely */;
    return a2;
}
