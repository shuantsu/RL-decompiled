/* sub_141585760 @ 0x141585760
 * 364 bytes, 22 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415857b7 sub_141624410
 *   0x1415857e0 sub_141650600
 *   0x1415857e7 sub_141650390
 *   0x141585813 sub_141625540
 *   0x14158583c (indirect)
 *   0x14158586c sub_141622a80
 *   0x14158588d sub_141543270
 *   0x1415858b0 sub_141543270
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14202dd60 g_14202dd60 arg
 *   0x142532900 g_142532900 read 8
 *   0x142532908 g_142532908 read 4
 * interface:
 *   signature: void sub_141585760(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141585760_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141585760_2) == 24, "");

struct s_141585760_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141585760_1) == 177, "");

struct s_141585760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141585760_32) == 177, "");

struct s_141585760_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141585760_33) == 36, "");

struct s_141585760_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141585760_34) == 36, "");

// 0x141585760 sub_141585760 (364 bytes)
// likely: that there is no result (heuristic)
void sub_141585760(uint64_t a1, struct s_141585760_1 *a2, struct s_141585760_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    void *v2, *v6;
    uint32_t v3, v4, v8, v10;
    struct s_141585760_33 *v5;
    bool v7;
    struct s_141585760_34 *v9;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];
    uint32_t local_18;

    v1 = a3->f0x10_64;
    v2 = (void *)a6;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    *(uint128_u *)local_28 = 0;
    if (a5 != 0) {
        local_58 = 0;
        local_50 = 0;
        sub_141624410(a2, &g_14202dd60, &local_58, v2);
        v3 = local_58;
        *(uint64_u *)&local_28[8] = local_48;
        if ((uint8_t)(v3 & 0x1f) >= 10) {
            if (((uint8_t)(v3 >> 9) & 1) == 0) {
                sub_141650390(&local_58);
            } else {
                sub_141650600(&local_58);
            }
        }
    }
    local_18 = 0;
    if (a2->f0xb0_8 != 0 || a5 < 2) {
        v4 = 0;
    } else {
        sub_141625540(v2 + 32, &a5, &local_18);
        v4 = local_18;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142532900)(*(int32_u *)&g_142532908 + v1, local_28, *(uint64_u *)&local_28[8], v4) /* likely */;
    }
    if (*(uint8_t *)(local_38 + 176) == 0) {
        v5 = *(ptr_u *)local_28;
        v6 = (void *)local_30;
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
    v9 = *(ptr_u *)local_28;
    if (v9 != NULL && ((uint8_t)(uint64_t)v9 & 1) == 0) {
        v10 = v9->f0x20_32;
        if ((v10 & 0x3fffff) != 0) {
            v9->f0x20_32 = v10 - 1;
            sub_141543270(v9);
        }
    }
    return;
}
