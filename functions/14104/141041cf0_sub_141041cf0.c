/* sub_141041cf0 @ 0x141041cf0
 * 395 bytes, 24 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141041d5d sub_1410423a0
 *   0x141041d9a sub_140fed660
 *   0x141041dcc sub_140fe9210
 *   0x141041e35 sub_140fecf50
 *   0x141041e6c memmove (import)
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax sub_141041cf0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141041b60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141041cf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141041cf0_0) == 16, "");

struct s_141041cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141041cf0_32) == 36, "");

struct s_140fe9210_0; /* likely: accessed elsewhere (types.h) */

// 0x141041cf0 sub_141041cf0 (395 bytes)
// likely: the result (heuristic)
void *sub_141041cf0(struct s_141041cf0_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    void *v1, *v9, *v11, *v14;
    uint32_t v2, v6, v12;
    uint64_t v3, v5, v7, v13, v15;
    struct s_141041cf0_32 *v4;
    bool v8;
    struct s_140fe9210_0 *v10;
    uint8_t local_38;
    uint8_t local_30;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = (uint64_t)v2 * 48 + (uint64_t)v1;
    if ((uint64_t)v1 != v3) {
        while (*(uint32_u *)v1 != a2) {
            v1 = v1 + 48;
            if ((uint64_t)v1 == v3) break;
        }
    }
    v4 = (struct s_141041cf0_32 *)((uint64_t)v1 == v3 ? 0 : (uint64_t)v1 + 8);
    if (v4 == NULL) {
        if (v2 < a1->f0xc_32) {
            v5 = a3;
        } else {
            if ((uint8_t)sub_1410423a0(a1) == 0) {
                return (void *)v4;
            }
            v5 = __clobbered_r8;
        }
        if (v2 >= a1->f0xc_32) {
            return (void *)v4;
        }
        v6 = a1->f0x8_32;
        a1->f0x8_32 = v6 + 1;
        v7 = (uint64_t)v6 * 48 + a1->f0x0_64;
        v8 = v7 == 0;
        if (!v8) {
            v9 = (void *)(v7 + 8);
            *(uint64_u *)v9 = 0;
            *(uint64_u *)(v7 + 16) = 0;
            *(uint64_u *)(v7 + 24) = 0;
            *(uint32_u *)(v7 + 32) = 0;
            sub_140fed660(v9, 0, v5) /* likely */;
        }
        if (v8) {
            return (void *)v4;
        }
        v4 = (struct s_141041cf0_32 *)(v7 + 8);
        *(uint32_u *)v7 = a2;
        if (v7 == -8) {
            return (void *)v4;
        }
    }
    v10 = *(ptr_u *)&g_142517c40;
    local_30 = 0;
    local_38 = a4;
    sub_140fe9210(v10, (uint32_t)a3, 3, v4);
    if (v4->f0x10_64 != 0) {
        v4->f0x20_32 = a3;
        return (void *)v4;
    }
    v11 = (void *)a1->f0x0_64;
    v12 = a1->f0x8_32;
    v13 = (uint64_t)v12 * 48 + (uint64_t)v11;
    if ((uint64_t)v11 == v13) {
        return NULL;
    }
    v14 = v11;
    while (*(uint32_u *)v14 != a2) {
        v14 = v14 + 48;
        if ((uint64_t)v14 == v13) {
            return NULL;
        }
    }
    v15 = (uint64_t)(v12 - 1) * 48 + (uint64_t)v11;
    sub_140fecf50(v14 + 8);
    if ((uint64_t)v14 < v15) {
        memmove(v14, v14 + 48, (uint32_t)((int64_t)(v15 - (uint64_t)v14) / 48 * 3) << 4) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - 1;
    return NULL;
}
