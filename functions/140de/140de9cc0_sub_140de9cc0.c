/* sub_140de9cc0 @ 0x140de9cc0
 * 316 bytes, 14 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de9d33 (indirect)
 *   0x140de9d71 (indirect)
 *   0x140de9d7f sub_140e37ee0
 *   0x140de9dd5 sub_140324820
 *   0x140de9de3 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140de9cc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e37ee0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140de9cc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9cc0_1) == 48, "");

struct s_140e37ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_140de9cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9cc0_32) == 84, "");

// 0x140de9cc0 sub_140de9cc0 (316 bytes)
// likely: the result (heuristic)
uint64_t sub_140de9cc0(struct s_140e37ee0_0 *a1, struct s_140de9cc0_1 *a2, void *a3)
{
    void *v1, *v5, *v6, *v10;
    uint64_t v2, v3, v4, v7, v13;
    struct s_140de9cc0_32 *v8;
    int32_t v9;
    int64_t v11;
    uint8_t v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint64_t local_38;

    *(uint64_u *)&g_1423b0dd0 = 0;
    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    *(uint128_u *)local_48 = 0;
    local_38 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)&local_78;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (*(uint8_t *)(v4 + 64) != 1) {
        v7 = 1;
    } else {
        v8 = (struct s_140de9cc0_32 *)sub_140e37ee0(a1, v4);
        if (v8 != NULL) {
            v9 = v8->f0x50_32;
            if (v9 < 1) {
                v7 = 1;
                goto L_b11;
            }
            v10 = (void *)(v8->f0x48_64 + 16);
            v11 = 0;
            for (;;) {
                v12 = *(uint8_t *)v10;
                if (v12 == 0 || v12 == 3) break;
                v11 = v11 + 1;
                if (v11 >= v9) {
                    v7 = 1;
                    goto L_b11;
                }
                v10 = v10 + 24;
            }
        }
        v7 = 0;
    }
L_b11:
    *(uint32_u *)a3 = v7;
    *(uint64_u *)&local_48[8] = 0;
    v13 = *(uint64_u *)local_48;
    if (v13 != 0) {
        v7 = sub_140324820(v13) /* likely */;
    }
    return v7;
}
