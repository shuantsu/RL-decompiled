/* sub_1415c12a0 @ 0x1415c12a0
 * 294 bytes, 19 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c12f0 sub_141624410
 *   0x1415c1319 sub_141650600
 *   0x1415c1320 sub_141650390
 *   0x1415c1342 (indirect)
 *   0x1415c1372 sub_141622a80
 *   0x1415c1393 sub_141543270
 *   0x1415c13b6 sub_141543270
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14203c428 g_14203c428 arg
 *   0x142533f40 g_142533f40 read 8
 *   0x142533f48 g_142533f48 read 4
 * interface:
 *   signature: void sub_1415c12a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c12a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c12a0_2) == 24, "");

struct s_1415c12a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c12a0_1) == 177, "");

struct s_1415c12a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c12a0_32) == 177, "");

struct s_1415c12a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c12a0_33) == 36, "");

struct s_1415c12a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c12a0_34) == 36, "");

// 0x1415c12a0 sub_1415c12a0 (294 bytes)
// likely: that there is no result (heuristic)
void sub_1415c12a0(uint64_t a1, struct s_1415c12a0_1 *a2, struct s_1415c12a0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4, v8, v10;
    uint64_t v2;
    void *v3, *v6;
    struct s_1415c12a0_33 *v5;
    bool v7;
    struct s_1415c12a0_34 *v9;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a5;
    v2 = a3->f0x10_64;
    *(uint128_u *)local_38 = 0;
    local_48 = (uint64_t)a2;
    local_40 = a4;
    if (v1 != 0) {
        v3 = (void *)a6;
        local_28 = 0;
        local_20 = 0;
        sub_141624410(a2, &g_14203c428, &local_28, v3);
        v4 = local_28;
        *(uint64_u *)&local_38[8] = local_18;
        if ((uint8_t)(v4 & 0x1f) >= 10) {
            if (((uint8_t)(v4 >> 9) & 1) == 0) {
                sub_141650390(&local_28);
            } else {
                sub_141650600(&local_28);
            }
        }
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142533f40)(*(int32_u *)&g_142533f48 + v2, local_38, *(uint64_u *)&local_38[8]) /* likely */;
    }
    if (*(uint8_t *)(local_48 + 176) == 0) {
        v5 = *(ptr_u *)local_38;
        v6 = (void *)local_40;
        v7 = v5 == NULL;
        if (!v7) {
            v5->f0x20_32 = v5->f0x20_32 + 1;
            v5->f0x20_32 = v5->f0x20_32 & 0x8fbfffff;
        }
        sub_141622a80(v6, v5);
        if (!v7 && ((uint8_t)(uint64_t)v5 & 1) == 0) {
            v8 = v5->f0x20_32;
            if ((v8 & 0x3fffff) != 0) {
                v5->f0x20_32 = v8 - 1;
                sub_141543270(v5);
            }
        }
    }
    v9 = *(ptr_u *)local_38;
    if (v9 != NULL && ((uint8_t)(uint64_t)v9 & 1) == 0) {
        v10 = v9->f0x20_32;
        if ((v10 & 0x3fffff) != 0) {
            v9->f0x20_32 = v10 - 1;
            sub_141543270(v9);
        }
    }
    return;
}
