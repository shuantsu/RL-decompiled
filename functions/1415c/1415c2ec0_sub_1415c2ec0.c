/* sub_1415c2ec0 @ 0x1415c2ec0
 * 357 bytes, 20 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c2ee4 NaN
 *   0x1415c2eec NaN
 *   0x1415c2f26 sub_1416257c0
 *   0x1415c2f5a sub_1416257c0
 *   0x1415c2f8b (indirect)
 *   0x1415c2fbb sub_141622a80
 *   0x1415c2fdc sub_141543270
 *   0x1415c3004 sub_141543270
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142533f80 g_142533f80 read 8
 *   0x142533f88 g_142533f88 read 4
 * interface:
 *   signature: void sub_1415c2ec0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c2ec0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c2ec0_2) == 24, "");

struct s_1415c2ec0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c2ec0_1) == 177, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415c2ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c2ec0_32) == 36, "");

struct s_1415c2ec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c2ec0_33) == 177, "");

// 0x1415c2ec0 sub_1415c2ec0 (357 bytes)
// likely: that there is no result (heuristic)
void sub_1415c2ec0(uint64_t a1, struct s_1415c2ec0_1 *a2, struct s_1415c2ec0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint128_t v2, v3;
    struct s_1416257e0_0 *v4;
    struct s_1415c2ec0_32 *v5;
    uint8_t v6;
    void *v7;
    bool v8;
    uint32_t v9, v10;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a3->f0x10_64;
    NaN(/*out xmm0*/ &v2);
    NaN(/*out xmm0*/ &v3);
    v4 = (struct s_1416257e0_0 *)a6;
    local_40 = a4;
    local_30 = v3;
    local_48 = (uint64_t)a2;
    *(uint64_u *)local_38 = 0;
    if (a5 == 0) {
        v5 = NULL;
    } else {
        sub_1416257c0(v4, shadow_1, &local_30);
        v5 = *(ptr_u *)local_38;
    }
    v6 = a2->f0xb0_8;
    local_28 = v2;
    if (v6 == 0) {
        if (a5 >= 2) {
            sub_1416257c0((void *)v4 + 32, &a5, &local_28);
            v2 = local_28;
            v5 = *(ptr_u *)local_38;
        }
        if (a2->f0xb0_8 == 0) {
            ((fn_t)*(uint64_u *)&g_142533f80)(*(int32_u *)&g_142533f88 + v1, local_38, local_30, v2) /* likely */;
            v5 = *(ptr_u *)local_38;
        }
    }
    if (*(uint8_t *)(local_48 + 176) == 0) {
        v7 = (void *)local_40;
        v8 = v5 == NULL;
        if (!v8) {
            v5->f0x20_32 = v5->f0x20_32 + 1;
            v5->f0x20_32 = v5->f0x20_32 & 0x8fbfffff;
        }
        sub_141622a80(v7, v5);
        if (!v8 && ((uint8_t)(uint64_t)v5 & 1) == 0) {
            v9 = v5->f0x20_32;
            if ((v9 & 0x3fffff) != 0) {
                v5->f0x20_32 = v9 - 1;
                sub_141543270(v5);
            }
        }
        v5 = *(ptr_u *)local_38;
    }
    if (v5 != NULL && (*(uint8_t *)local_38 & 1) == 0) {
        v10 = v5->f0x20_32;
        if ((v10 & 0x3fffff) != 0) {
            v5->f0x20_32 = v10 - 1;
            sub_141543270(v5);
        }
    }
    return;
}
