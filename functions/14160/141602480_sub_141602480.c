/* sub_141602480 @ 0x141602480
 * 403 bytes, 23 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416024a4 NaN
 *   0x1416024ac NaN
 *   0x1416024e9 sub_1416257c0
 *   0x14160251d sub_1416257c0
 *   0x141602543 sub_1416253e0
 *   0x141602579 (indirect)
 *   0x1416025a9 sub_141622a80
 *   0x1416025ca sub_141543270
 *   0x1416025f2 sub_141543270
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142535b50 g_142535b50 read 8
 *   0x142535b58 g_142535b58 read 4
 * interface:
 *   signature: void sub_141602480(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141602480_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141602480_2) == 24, "");

struct s_141602480_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141602480_1) == 177, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141602480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141602480_32) == 36, "");

struct s_141602480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141602480_33) == 177, "");

// 0x141602480 sub_141602480 (403 bytes)
// likely: that there is no result (heuristic)
void sub_141602480(uint64_t a1, struct s_141602480_1 *a2, struct s_141602480_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v3, v8;
    uint128_t v2, v4;
    struct s_1416257e0_0 *v5;
    struct s_141602480_32 *v6;
    uint8_t v7;
    void *v9;
    bool v10;
    uint32_t v11, v12;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a3->f0x10_64;
    NaN(/*out xmm0*/ &v2);
    NaN(/*out rax*/ &v3, /*out xmm0*/ &v4);
    v5 = (struct s_1416257e0_0 *)a6;
    local_40 = a4;
    local_30 = v4;
    local_48 = (uint64_t)a2;
    *(uint64_u *)local_38 = 0;
    if (a5 == 0) {
        v6 = NULL;
    } else {
        sub_1416257c0(v5, shadow_1, &local_30, /*out rax*/ &v3);
        v6 = *(ptr_u *)local_38;
    }
    v7 = a2->f0xb0_8;
    local_28 = v2;
    if (v7 == 0 && a5 >= 2) {
        sub_1416257c0((void *)v5 + 32, shadow_1, &local_28, /*out rax*/ &v3);
        v6 = *(ptr_u *)local_38;
    }
    v8 = (v3 & 0xffffffffffffff00) | 0;
    local_20 = 0;
    if (a2->f0xb0_8 == 0 && a5 >= 3) {
        v8 = sub_1416253e0((void *)v5 + 64);
        v6 = *(ptr_u *)local_38;
        local_20 = v8;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142535b50)(*(int32_u *)&g_142535b58 + v1, local_38, local_30, local_28, (uint8_t)v8) /* likely */;
        v6 = *(ptr_u *)local_38;
    }
    if (*(uint8_t *)(local_48 + 176) == 0) {
        v9 = (void *)local_40;
        v10 = v6 == NULL;
        if (!v10) {
            v6->f0x20_32 = v6->f0x20_32 + 1;
            v6->f0x20_32 = v6->f0x20_32 & 0x8fbfffff;
        }
        sub_141622a80(v9, v6);
        if (!v10 && ((uint8_t)(uint64_t)v6 & 1) == 0) {
            v11 = v6->f0x20_32;
            if ((v11 & 0x3fffff) != 0) {
                v6->f0x20_32 = v11 - 1;
                sub_141543270(v6);
            }
        }
        v6 = *(ptr_u *)local_38;
    }
    if (v6 != NULL && (*(uint8_t *)local_38 & 1) == 0) {
        v12 = v6->f0x20_32;
        if ((v12 & 0x3fffff) != 0) {
            v6->f0x20_32 = v12 - 1;
            sub_141543270(v6);
        }
    }
    return;
}
