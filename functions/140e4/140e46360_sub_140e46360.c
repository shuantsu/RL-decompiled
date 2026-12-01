/* sub_140e46360 @ 0x140e46360
 * 433 bytes, 16 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6e80, unwind sub_1419f6eb0
 * calls:
 *   0x140e463c0 atexit
 *   0x140e4640e sub_1402d3fe0
 *   0x140e46434 sub_140cfbff0
 *   0x140e46479 sub_140c69080
 *   0x140e464ab sub_140e46520
 *   0x140e464d0 sub_140324820
 *   0x140e464ea sub_140324820
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425153d8 g_1425153d8 addr|arg
 *   0x142515400 g_142515400 read|write 8
 *   0x142515408 g_142515408 read|write 4
 *   0x14251540c g_14251540c write 4
 *   0x142515410 g_142515410 read|write 4
 * interface:
 *   signature: i64@rax sub_140e46360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e46520_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e46520_2; /* likely: accessed elsewhere (types.h) */

struct s_140e46520_1; /* likely: accessed elsewhere (types.h) */

struct s_140e46520_0; /* likely: accessed elsewhere (types.h) */

struct s_140e46360_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e46360_32) == 40, "");

// 0x140e46360 sub_140e46360 (433 bytes)
// likely: the result (heuristic)
struct s_140e46520_1 *sub_140e46360(struct s_140e46520_0 *a1, struct s_140e46520_1 *a2, struct s_140e46520_2 *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v8;
    uint64_t v2, v3, v11, v12, v18, v19;
    struct s_140e46360_32 *v4;
    void *v5, *v9, *v16, *v17;
    int32_t v6, v7, v10, v13, v14, v15;
    uint64_t local_40;
    uint8_t local_38[8];

    v1 = *(uint32_u *)&g_142515410;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142515410 = v1 | 1;
        *(uint64_u *)&g_142515400 = 0;
        *(uint32_u *)&g_142515408 = 1;
        *(uint32_u *)&g_14251540c = 1;
        atexit(sub_141a495c0);
    }
    v2 = *(uint64_u *)&g_142515400;
    v3 = (v2 == 0 ? (uint64_t)&g_1425153d8 : 0) | v2;
    v4 = (struct s_140e46360_32 *)a5;
    *(uint8_t *)v3 = v4->f0x0_8;
    v5 = (void *)(v3 + 4);
    *(uint32_u *)v5 = *(uint32_u *)v5 ^ ((*(uint32_u *)v5 ^ v4->f0x4_32) & 1);
    *(uint32_u *)(v3 + 8) = v4->f0x8_32;
    *(uint32_u *)(v3 + 12) = v4->f0xc_32;
    sub_1402d3fe0(v3 + 16, (void *)v4 + 16);
    *(uint64_u *)(v3 + 32) = v4->f0x20_64;
    local_40 = 0;
    *(uint64_u *)local_38 = 0;
    v6 = *(uint32_u *)&g_142515408;
    if (v6 < 1) {
        *(uint32_u *)local_38 = 0;
    } else {
        sub_140cfbff0(&local_40, (uint32_t)v6);
        v7 = *(uint32_u *)&g_142515408;
        if (v7 < 1) {
            v8 = v7;
        } else {
            v9 = (void *)local_40;
            v10 = 0;
            do {
                v11 = (int64_t)v10 * 40;
                v12 = *(uint64_u *)&g_142515400;
                sub_140c69080(v9 + v11, ((v12 == 0 ? (uint64_t)&g_1425153d8 : 0) | v12) + v11);
                v13 = v10 + 1;
                v14 = *(uint32_u *)&g_142515408;
                v10 = v13;
            } while (v10 < v14);
            v8 = v14;
        }
        *(uint32_u *)local_38 = v8;
    }
    sub_140e46520(a1, a2, a3, a4, &local_40);
    v15 = *(uint32_u *)local_38;
    v16 = (void *)local_40;
    if (v15 >= 1) {
        v17 = v16 + 16;
        v18 = v15;
        do {
            *(uint64_u *)(v17 + 8) = 0;
            v19 = *(uint64_u *)v17;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                *(uint64_u *)v17 = 0;
            }
            v17 = v17 + 40;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    if (v16 != NULL) {
        sub_140324820(v16) /* likely */;
    }
    return a2;
}
