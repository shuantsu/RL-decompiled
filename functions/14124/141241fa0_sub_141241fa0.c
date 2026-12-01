/* sub_141241fa0 @ 0x141241fa0
 * 253 bytes, 12 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141241fbb __chkstk
 *   0x141241ff2 sub_14121efa0
 *   0x14124200e sub_1411f0d20
 *   0x141242025 sub_141237fc0
 *   0x141242038 sub_14121f720
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f88fa0 g_141f88fa0 arg
 * interface:
 *   signature: i32@rax sub_141241fa0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141241fa0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141241fa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241fa0_32) == 16, "");

struct s_141241fa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241fa0_33) == 20, "");

// 0x141241fa0 sub_141241fa0 (253 bytes)
// likely: the result (heuristic)
int32_t sub_141241fa0(void *a1, void *a2, uint64_t a3)
{
    int32_t v1, v2, v3;
    struct s_141241fa0_32 *v4;
    struct s_141241fa0_33 *v5;
    uint64_t v6, v7, v8, v9;

    __chkstk();
    v1 = (int32_t)(a3 + 7) / 8;
    v2 = (uint32_t)a3 & 0x80000007;
    if (v2 > -1) {
        v3 = v2;
    } else {
        v3 = ((uint32_t)(v2 - 1) | 0xfffffff8) + 1;
    }
    v4 = (struct s_141241fa0_32 *)sub_14121efa0(&g_141f88fa0);
    if (v4 == NULL) {
        return 0;
    }
    v4->f0x0_32 = 0;
    v5 = (struct s_141241fa0_33 *)v4->f0x8_64;
    if (v5 == NULL) {
        v5 = (struct s_141241fa0_33 *)sub_1411f0d20();
        v4->f0x8_64 = (uint64_t)v5;
        if (v5 == NULL) {
            sub_14121f720(v4, &g_141f88fa0);
            return 0;
        }
    }
    if ((uint32_t)sub_141237fc0(v5, a2, (uint32_t)v1) != 0) {
        v6 = v4->f0x8_64 + 16;
        *(uint32_u *)v6 = *(uint32_u *)v6 & 0xfffffff8;
        v7 = v4->f0x8_64 + 16;
        *(uint32_u *)v7 = *(uint32_u *)v7 | 8;
        if (v3 >= 1) {
            v8 = *(uint64_u *)(v4->f0x8_64 + 8) + v1 - 1;
            *(uint8_t *)v8 = *(uint8_t *)v8 & ~(uint8_t)((int32_t)255 >> ((uint8_t)v3 & 0x1f));
            v9 = v4->f0x8_64 + 16;
            *(uint32_u *)v9 = *(uint32_u *)v9 | (8 - v3);
        }
        *(ptr_u *)a1 = v4;
        return 1;
    }
    sub_14121f720(v4, &g_141f88fa0);
    return 0;
}
