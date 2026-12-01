/* sub_1415c2a00 @ 0x1415c2a00
 * 352 bytes, 17 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c2a2e NaN
 *   0x1415c2a66 sub_1415c7610
 *   0x1415c2a95 sub_1416257c0
 *   0x1415c2ac8 (indirect)
 *   0x1415c2af8 sub_141622a80
 *   0x1415c2b19 sub_141543270
 *   0x1415c2b3c sub_141543270
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142533f70 g_142533f70 read 8
 *   0x142533f78 g_142533f78 read 4
 * interface:
 *   signature: void sub_1415c2a00(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c2a00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c2a00_2) == 24, "");

struct s_1415c2a00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c2a00_1) == 177, "");

struct s_1415c2a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c2a00_32) == 177, "");

struct s_1415c2a00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c2a00_33) == 36, "");

struct s_1415c2a00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c2a00_34) == 36, "");

// 0x1415c2a00 sub_1415c2a00 (352 bytes)
// likely: that there is no result (heuristic)
void sub_1415c2a00(uint64_t a1, struct s_1415c2a00_1 *a2, struct s_1415c2a00_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v6;
    uint128_t v2;
    void *v3, *v8;
    uint32_t v4, v10, v12;
    uint8_t v5;
    struct s_1415c2a00_33 *v7;
    bool v9;
    struct s_1415c2a00_34 *v11;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a3->f0x10_64;
    local_68 = 0;
    NaN(/*out xmm0*/ &v2);
    v3 = (void *)a6;
    v4 = a5;
    local_58 = v2;
    sub_1415c7610(&local_50, a2, a4, v4, v3, &local_68);
    v5 = a2->f0xb0_8;
    local_28 = v2;
    if (v5 == 0) {
        if (a5 < 3) {
            v6 = v2;
        } else {
            sub_1416257c0(v3 + 64, shadow_1, &local_28);
            v6 = local_28;
        }
        if (a2->f0xb0_8 == 0) {
            ((fn_t)*(uint64_u *)&g_142533f70)(*(int32_u *)&g_142533f78 + v1, &local_40, local_38, local_30, v6) /* likely */;
        }
    }
    if (*(uint8_t *)(local_50 + 176) == 0) {
        v7 = (struct s_1415c2a00_33 *)local_40;
        v8 = (void *)local_48;
        v9 = v7 == NULL;
        if (!v9) {
            v7->f0x20_32 = v7->f0x20_32 + 1;
            v7->f0x20_32 = v7->f0x20_32 & 0x8fbfffff;
        }
        sub_141622a80(v8, v7);
        if (!v9 && ((uint8_t)(uint64_t)v7 & 1) == 0) {
            v10 = v7->f0x20_32;
            if ((v10 & 0x3fffff) != 0) {
                v7->f0x20_32 = v10 - 1;
                sub_141543270(v7);
            }
        }
    }
    v11 = (struct s_1415c2a00_34 *)local_40;
    if (v11 != NULL && ((uint8_t)(uint64_t)v11 & 1) == 0) {
        v12 = v11->f0x20_32;
        if ((v12 & 0x3fffff) != 0) {
            v11->f0x20_32 = v12 - 1;
            sub_141543270(v11);
        }
    }
    return;
}
