/* sub_1402dc960 @ 0x1402dc960
 * 441 bytes, 15 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402dc9d2 sub_140398300
 *   0x1402dc9e0 sub_1403a2a10
 *   0x1402dca14 lstrlenW (import)
 *   0x1402dca35 sub_14038f5c0
 *   0x1402dca45 memset (import)
 *   0x1402dca69 WideCharToMultiByte (import)
 *   0x1402dca85 sub_1403a3350
 *   0x1402dcaad sub_14038f780
 *   0x1402dcac2 sub_1403a28f0
 *   0x1402dcaef sub_140324820
 *   0x1402dcb00 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a67c08 u"%s|%08X%08X%08X%08X|%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1402dc960(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402dc960_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402dc960_3) == 12, "");

struct s_1402dc960_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402dc960_1) == 16, "");

struct s_1402dc960_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402dc960_0) == 12, "");

// 0x1402dc960 sub_1402dc960 (441 bytes)
// likely: that there is no result (heuristic)
void sub_1402dc960(struct s_1402dc960_0 *a1, struct s_1402dc960_1 *a2, uint32_t a3, struct s_1402dc960_3 *a4)
{
    uint32_t v1, v2, v3, v5, v10;
    uint64_t v4, v7, v8, v9, v12;
    bool v6;
    void *v11;
    uint64_t local_178;
    uint8_t local_170[8];
    uint32_t local_158;
    uint8_t local_154[132];
    uint64_t local_d0;
    uint8_t local_c8[96];
    uint64_t local_68;
    uint32_t local_60;

    v1 = a2->f0xc_32;
    v2 = a2->f0x8_32;
    v3 = a2->f0x4_32;
    if (a1->f0x8_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = a1->f0x0_64;
    }
    sub_140398300(&local_178, u"%s|%08X%08X%08X%08X|%d", v4, a2->f0x0_32, v3, v2, v1, a3) /* likely */;
    sub_1403a2a10(local_c8);
    v5 = *(uint32_u *)local_170;
    v6 = v5 == 0;
    local_158 = 0;
    if (v6) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = local_178;
        if (v7 == 0) {
            local_d0 = 0;
            v8 = 0;
            goto L_b9;
        }
    }
    v9 = lstrlenW(v7) /* likely */;
    v10 = (v9 << 1) + 2;
    if (v10 < 129) {
        v8 = (uint64_t)local_154;
    } else {
        v8 = sub_14038f5c0(v10) /* likely */;
    }
    memset(v8, 0, v10) /* likely */;
    WideCharToMultiByte(local_158, 0, v7, (uint32_t)v9, v8, v10, 0, 0) /* likely */;
    local_d0 = v8;
L_b9:
    sub_1403a3350(local_c8, v8, v6 ? 0 : v5 - 1);
    v11 = (void *)local_d0;
    if (v11 != NULL) {
        *(uint8_t *)v11 = 0;
        if (local_d0 != (uint64_t)local_154) {
            sub_14038f780();
        }
    }
    sub_1403a28f0(&local_68, local_c8);
    a4->f0x0_64 = local_68;
    a4->f0x8_32 = local_60;
    *(uint64_u *)local_170 = 0;
    v12 = local_178;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
