/* sub_140d5cee0 @ 0x140d5cee0
 * 244 bytes, 9 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d5cf34 (indirect)
 *   0x140d5cf72 (indirect)
 *   0x140d5cf83 sub_140334f40
 *   0x140d5cfbb sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140d5cee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d5cee0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5cee0_1) == 48, "");

struct s_140d5cee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5cee0_0) == 176, "");

// 0x140d5cee0 sub_140d5cee0 (244 bytes)
// likely: the result (heuristic)
uint64_t sub_140d5cee0(struct s_140d5cee0_0 *a1, struct s_140d5cee0_1 *a2, void *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v7, v8, v9;
    int32_t v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    local_28 = 0;
    local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140334f40((void *)a1 + 168, &shadow_0, v3 != 0 ? v3 : (uint64_t)&local_28);
    v6 = shadow_0;
    if (v6 == -1) {
        v7 = 0;
    } else {
        v8 = ((int64_t)v6 << 5) + a1->f0xa8_64;
        if (v8 == 0) {
            v7 = 0;
        } else {
            v7 = *(uint32_u *)(v8 + 16);
        }
    }
    *(uint32_u *)a3 = v7;
    local_20 = 0;
    v9 = local_28;
    if (v9 != 0) {
        v7 = sub_140324820(v9) /* likely */;
    }
    return v7;
}
