/* sub_140de9e90 @ 0x140de9e90
 * 385 bytes, 12 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de9f08 (indirect)
 *   0x140de9f48 (indirect)
 *   0x140de9f86 (indirect)
 *   0x140de9f8e sub_140e37ee0
 *   0x140de9fd8 sub_140324820
 *   0x140de9fe9 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de9e90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e37ee0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140de9e90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9e90_1) == 48, "");

struct s_140e37ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_140de9e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_140de9e90_33 * */
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9e90_32) == 84, "");

struct s_140de9e90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9e90_33) == 17, "");

// 0x140de9e90 sub_140de9e90 (385 bytes)
// likely: that there is no result (heuristic)
void sub_140de9e90(struct s_140e37ee0_0 *a1, struct s_140de9e90_1 *a2, void *a3)
{
    void *v1, *v4, *v7, *v8;
    uint64_t v2, v3, v5, v6, v11, v15;
    struct s_140de9e90_32 *v9;
    int32_t v10;
    struct s_140de9e90_33 *v12;
    int64_t v13;
    uint32_t v14;
    uint64_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint64_t local_48;

    *(uint64_u *)&g_1423b0dd0 = 0;
    local_88 = 0;
    local_78 = 0;
    local_68 = 0;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    local_98 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = (struct s_140de9e90_32 *)sub_140e37ee0(a1, v3 != 0 ? v3 : (uint64_t)&local_88);
    if (v9 != NULL) {
        v10 = v9->f0x50_32;
        if (v10 >= 1) {
            v11 = *(uint64_u *)(v6 != 0 ? v6 : (uint64_t)&local_98);
            v12 = (struct s_140de9e90_33 *)v9->f0x48_64;
            v13 = 0;
            do {
                if (v12->f0x0_64 == v11) {
                    v14 = v12->f0x10_8 != 2;
                    goto L_b8;
                }
                v13 = v13 + 1;
                v12 = (void *)v12 + 24;
            } while (v13 < v10);
        }
    }
    v14 = 1;
L_b8:
    *(uint32_u *)a3 = v14;
    *(uint64_u *)&local_58[8] = 0;
    v15 = *(uint64_u *)local_58;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
