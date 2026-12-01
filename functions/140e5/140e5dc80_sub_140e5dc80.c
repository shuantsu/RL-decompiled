/* sub_140e5dc80 @ 0x140e5dc80
 * 233 bytes, 12 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5dcf4 sub_140324c10
 *   0x140e5dd1e memcpy (import)
 *   0x140e5dd39 sub_140e5ab70
 *   0x140e5dd49 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140e5dc80(i64 a0@rcx (unused, likely), i64 a1@rdx (unused, likely), i32 a2@r8 (likely), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140e5dc80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5dc80_32) == 12, "");

// 0x140e5dc80 sub_140e5dc80 (233 bytes)
// likely: that there is no result; parameter a1, a2, a3 (heuristic)
void sub_140e5dc80(uint64_t a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_140e5dc80_32 *v1;
    int32_t v2;
    uint64_t v3, v5, v6, v7;
    bool v4;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t local_28;

    *(uint128_u *)local_48 = 0;
    *(uint128_u *)local_38 = 0;
    local_28 = 0;
    *(uint8_t *)local_48 = 4;
    v1 = (struct s_140e5dc80_32 *)a5;
    if ((void *)local_38 != v1) {
        v2 = v1->f0x8_32;
        *(uint32_u *)&local_38[12] = v2;
        *(uint32_u *)&local_38[8] = v2;
        v3 = *(uint64_u *)local_38;
        if (v3 == 0) {
            if (v2 < 1) {
                v4 = v2 == 0;
                v5 = 0;
                goto L_b4;
            }
        }
        v5 = sub_140324c10(v3, (uint32_t)(v2 << 1), 8) /* likely */;
        *(uint64_u *)local_38 = v5;
        v4 = v2 == 0;
    L_b4:
        if (!v4) {
            if (v1->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = v1->f0x0_64;
            }
            memcpy(v5, v6, (int64_t)v2 << 1) /* likely */;
        }
    }
    sub_140e5ab70(a1, a2, a3, a4, local_48) /* likely */;
    v7 = *(uint64_u *)local_38;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
