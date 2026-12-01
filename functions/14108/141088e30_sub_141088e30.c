/* sub_141088e30 @ 0x141088e30
 * 373 bytes, 15 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141088f41 sub_14108a180
 * tail calls:
 *   sub_141088fb0
 *   sub_141088fb0
 *   sub_141089360
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518f38 g_142518f38 read|addr|indexed 8
 *   0x142518f40 g_142518f40 read|addr|indexed 8
 *   0x142518f66 g_142518f66 read|addr|indexed 2
 *   0x142519350 g_142519350 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_141088e30(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141088e30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3304];
    uint64_t f0xce8_64;
    uint8_t _pad_0xcf0[9248];
    uint64_t f0x3110_64; /* struct s_141088e30_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141088e30_1) == 12568, "");

struct s_141088e30_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64; /* struct s_141088e30_1 * */
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* struct s_141088e30_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141088e30_16) == 88, "");

// 0x141088e30 sub_141088e30 (373 bytes)
// likely: the result (heuristic)
void *sub_141088e30(int32_t a1, struct s_141088e30_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v6, v9, v11, v12;
    void *v3, *v4, *v7, *v8;
    uint8_t v10;
    struct s_141088e30_16 *v13, *v14;
    uint32_t local_18;

    v1 = a1;
    if (a3 <= 1024) {
        v2 = (uint32_t)((a3 + 15) >> 4);
        v3 = (void *)a2 + (((v2 << 1) + 1 + v2) << 3);
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) {
            return sub_141088fb0((uint32_t)a1, a2, v3, v2);
        }
        *(uint64_u *)v3 = *(uint64_u *)v4;
        return v4;
    }
    v5 = v1 * 1592;
    if (a3 <= *(uint64_u *)(g_142519350 + v5)) {
        v6 = *(uint16_u *)(g_142518f66 + (((uint32_t)((a3 - 1025) >> 9) + 65 + v1 * 199) << 3));
        v7 = (void *)a2 + (((v6 << 1) + 1 + v6) << 3);
        v8 = *(ptr_u *)v7;
        if (v8 == NULL) {
            return sub_141088fb0((uint32_t)a1, a2, v7, v6);
        }
        *(uint64_u *)v7 = *(uint64_u *)v8;
        return v8;
    }
    v9 = *(uint64_u *)(g_142518f38 + v5);
    if (a3 > (v9 << 5) - 128) {
        return sub_141089360((uint32_t)a1, a2, a3);
    }
    v10 = *(uint64_u *)(g_142518f40 + v5);
    v11 = a3 + 128;
    local_18 = 126;
    v12 = v11 >> (v10 & 0x3f);
    v13 = (struct s_141088e30_16 *)sub_14108a180((uint32_t)a1, a2, 0, (v11 & (v9 - 1)) == 0 ? v12 : v12 + 1);
    if (v13 == NULL) {
        return (void *)v13;
    }
    v13->f0xc_32 = 126;
    v13->f0x40_64 = (uint64_t)a2;
    v14 = (struct s_141088e30_16 *)a2->f0x3110_64;
    if (v14 != NULL) {
        v14->f0x50_64 = (uint64_t)v13;
    }
    v13->f0x48_64 = a2->f0x3110_64;
    a2->f0x3110_64 = (uint64_t)v13;
    a2->f0xce8_64 = a2->f0xce8_64 + 1;
    return (void *)v13 + 128;
}
