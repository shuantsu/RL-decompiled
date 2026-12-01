/* sub_141740530 @ 0x141740530
 * 360 bytes, 27 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417405c1 sub_1413f0ff0
 *   0x1417405cf sub_14135f700
 *   0x1417405dd sub_14135f720
 *   0x141740601 (indirect)
 *   0x141740623 (indirect)
 *   0x141740633 (indirect)
 * tail calls:
 *   sub_141740220
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141740530(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141740530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141740530_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740530_0) == 16, "");

struct s_141740530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740530_32) == 16, "");

struct s_141740530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740530_33) == 16, "");

struct s_141740530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_14135f720_0 * */
    uint64_t f0x30_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740530_34) == 56, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141740530 sub_141740530 (360 bytes)
// likely: that there is no result (heuristic)
void sub_141740530(struct s_141740530_0 *a1)
{
    struct s_141740530_32 *v1;
    uint64_t v2, v4, v20;
    void *v3, *v5, *v10, *v11, *v13, *v14, *v15, *v17, *v18, *v21;
    struct s_141740530_33 *v6, *v19;
    struct s_141740530_34 *v7;
    struct s_14135f700_0 *v8;
    struct s_14135f720_0 *v9;
    uint32_t v12, v16;
    uint128_t local_18;

    v1 = (struct s_141740530_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        while (*(uint64_u *)v3 == -2) {
            v4 = v4 + 1;
            if (v4 > v2) break;
            v3 = v3 + 40;
        }
        v5 = (void *)a1 + 8;
    } else {
        local_18 = 0;
        v5 = NULL;
        v4 = 0;
    }
    while (v5 != NULL) {
        v6 = *(ptr_u *)v5;
        if (v6 == NULL || (int64_t)v4 > (int64_t)v6->f0x8_64) break;
        v7 = *(ptr_u *)((void *)v6 + v4 * 40 + 48);
        if (v7 != NULL) {
            sub_1413f0ff0((void *)v7 + 72);
            v8 = (struct s_14135f700_0 *)v7->f0x30_64;
            if (v8 != NULL) {
                sub_14135f700(v8);
            }
            v9 = (struct s_14135f720_0 *)v7->f0x28_64;
            if (v9 != NULL) {
                sub_14135f720(v9);
            }
            v10 = (void *)(v7->f0x18_64 & 0xfffffffffffffffc);
            v11 = v10 + 8;
            v12 = *(uint32_u *)v11;
            *(uint32_u *)v11 = v12 - 1;
            if (v12 == 1) {
                v13 = *(ptr_u *)&g_14251f348;
                VCALL(v13, 12)(v13, v10) /* likely */;
            }
            v14 = (void *)(v7->f0x8_64 & 0xfffffffffffffffc);
            v15 = v14 + 8;
            v16 = *(uint32_u *)v15;
            *(uint32_u *)v15 = v16 - 1;
            if (v16 == 1) {
                v17 = *(ptr_u *)&g_14251f348;
                VCALL(v17, 12)(v17, v14) /* likely */;
            }
            v18 = *(ptr_u *)&g_14251f348;
            VCALL(v18, 12)(v18, v7) /* likely */;
        }
        v19 = *(ptr_u *)v5;
        v20 = v19->f0x8_64;
        if ((int64_t)v4 > (int64_t)v20) continue;
        v4 = v4 + 1;
        if (v4 > v20) continue;
        v21 = (void *)v19 + v4 * 40 + 16;
        while (*(uint64_u *)v21 == -2) {
            v4 = v4 + 1;
            if (v4 > v20) break;
            v21 = v21 + 40;
        }
    }
    sub_141740220((void *)a1 + 8); return;
}
