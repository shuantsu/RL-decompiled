/* sub_141602780 @ 0x141602780
 * 331 bytes, 20 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416027ca sub_1416253e0
 *   0x141602800 sub_141626760
 *   0x141602832 (indirect)
 *   0x141602862 sub_141622a80
 *   0x141602883 sub_141543270
 *   0x1416028ab sub_141543270
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142535b60 g_142535b60 read 8
 *   0x142535b68 g_142535b68 read 4
 * interface:
 *   signature: void sub_141602780(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141602780_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141602780_2) == 24, "");

struct s_141602780_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141602780_1) == 177, "");

struct s_1416253e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141602780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141602780_32) == 36, "");

struct s_141602780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141602780_33) == 177, "");

// 0x141602780 sub_141602780 (331 bytes)
// likely: that there is no result (heuristic)
void sub_141602780(uint64_t a1, struct s_141602780_1 *a2, struct s_141602780_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v3;
    struct s_1416253e0_0 *v2;
    struct s_141602780_32 *v4;
    uint32_t v5, v8, v9;
    void *v6;
    bool v7;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint8_t local_20;
    uint32_t local_18;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = a3->f0x10_64;
    v2 = (struct s_1416253e0_0 *)a6;
    *(uint64_u *)local_28 = 0;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_20 = 0;
    if (a5 == 0) {
        v3 = ((uint64_t)ret_addr & 0xffffffffffffff00) | 0;
        v4 = NULL;
    } else {
        v3 = sub_1416253e0(v2);
        v4 = *(ptr_u *)local_28;
        local_20 = v3;
    }
    local_18 = 0;
    if (a2->f0xb0_8 != 0 || a5 < 2) {
        v5 = 0;
    } else {
        sub_141626760((void *)v2 + 32, &a5, &local_18);
        v5 = local_18;
        v3 = local_20;
        v4 = *(ptr_u *)local_28;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142535b60)(*(int32_u *)&g_142535b68 + v1, local_28, (uint8_t)v3, v5) /* likely */;
        v4 = *(ptr_u *)local_28;
    }
    if (*(uint8_t *)(local_38 + 176) == 0) {
        v6 = (void *)local_30;
        v7 = v4 == NULL;
        if (!v7) {
            v4->f0x20_32 = v4->f0x20_32 + 1;
            v4->f0x20_32 = v4->f0x20_32 & 0x8fbfffff;
        }
        sub_141622a80(v6, v4);
        if (!v7 && ((uint8_t)(uint64_t)v4 & 1) == 0) {
            v8 = v4->f0x20_32;
            if ((v8 & 0x3fffff) != 0) {
                v4->f0x20_32 = v8 - 1;
                sub_141543270(v4);
            }
        }
        v4 = *(ptr_u *)local_28;
    }
    if (v4 != NULL && (*(uint8_t *)local_28 & 1) == 0) {
        v9 = v4->f0x20_32;
        if ((v9 & 0x3fffff) != 0) {
            v4->f0x20_32 = v9 - 1;
            sub_141543270(v4);
        }
    }
    return;
}
