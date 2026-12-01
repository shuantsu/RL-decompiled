/* sub_140d0f020 @ 0x140d0f020
 * 244 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0f06c (indirect)
 *   0x140d0f097 (indirect)
 *   0x140d0f0a1 sub_140d2ce40
 *   0x140d0f0da sub_140d22fd0
 *   0x140d0f0f5 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140d0f020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2ce40_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140d0f020_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0f020_1) == 48, "");

struct s_140d2ce40_0; /* likely: accessed elsewhere (types.h) */

struct s_140d0f020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0f020_32) == 28, "");

// 0x140d0f020 sub_140d0f020 (244 bytes)
// likely: the result (heuristic)
uint64_t sub_140d0f020(struct s_140d2ce40_0 *a1, struct s_140d0f020_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v7;
    uint64_t v2, v9, v10;
    struct s_140d0f020_32 *v5;
    int32_t v6;
    int64_t v8;
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0;
    local_10 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140d0f020_32 *)sub_140d2ce40(a1, &local_18);
    if (v5 != NULL) {
        v6 = v5->f0x18_32;
        if (v6 >= 1) {
            v7 = (void *)(v5->f0x10_64 + 16);
            v8 = 0;
            do {
                if (*(uint8_t *)v7 == 1) {
                    v9 = 0;
                    goto L_b9;
                }
                v8 = v8 + 1;
                v7 = v7 + 40;
            } while (v8 < v6);
        }
        sub_140d22fd0((void *)v5 + 16, 0);
    }
    v9 = 1;
L_b9:
    *(uint32_u *)a3 = v9;
    local_10 = 0;
    v10 = local_18;
    if (v10 != 0) {
        v9 = sub_140324820(v10) /* likely */;
    }
    return v9;
}
