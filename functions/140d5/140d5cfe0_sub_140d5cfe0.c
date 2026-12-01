/* sub_140d5cfe0 @ 0x140d5cfe0
 * 283 bytes, 11 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d5d033 (indirect)
 *   0x140d5d071 (indirect)
 *   0x140d5d082 sub_140334f40
 *   0x140d5d0b6 sub_140307670
 *   0x140d5d0e2 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d5cfe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d5cfe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5cfe0_1) == 48, "");

struct s_140d5cfe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5cfe0_0) == 176, "");

// 0x140d5cfe0 sub_140d5cfe0 (283 bytes)
// likely: that there is no result (heuristic)
void sub_140d5cfe0(struct s_140d5cfe0_0 *a1, struct s_140d5cfe0_1 *a2, void *a3)
{
    void *v1, *v5, *v6;
    uint64_t v2, v3, v4, v9, v10, v11, v12;
    int32_t v7;
    uint8_t v8;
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
    v4 = v3 != 0 ? v3 : (uint64_t)&local_28;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140334f40((void *)a1 + 168, &shadow_0, v4);
    v7 = shadow_0;
    if (v7 == -1) {
        v8 = 0;
    } else {
        v9 = ((int64_t)v7 << 5) + a1->f0xa8_64;
        v10 = v9 == 0 ? 0 : v9 + 16;
        if (v10 == 0) {
            v8 = 0;
        } else {
            v11 = sub_140307670((void *)a1 + 248, v4);
            if ((uint32_t)v11 != -1) {
                v8 = (*(uint32_u *)v10 == 0) + 2;
            } else {
                v8 = 1;
            }
        }
    }
    *(uint8_t *)a3 = v8;
    local_20 = 0;
    v12 = local_28;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
