/* sub_1415867f0 @ 0x1415867f0
 * 214 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141586834 sub_1413c5580
 *   0x141586863 sub_14158f860
 *   0x14158688a (indirect)
 *   0x14158689b sub_1413c5580
 *   0x1415868a9 sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142532920 g_142532920 read 8
 *   0x142532928 g_142532928 read 4
 * interface:
 *   signature: void sub_1415867f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415867f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415867f0_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415867f0_1) == 177, "");

struct s_1415867f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415867f0_2) == 24, "");

struct s_1415867f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415867f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415867f0_32) == 512, "");

struct s_1415867f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415867f0_33) == 92, "");

struct s_1415867f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415867f0_34) == 28, "");

// 0x1415867f0 sub_1415867f0 (214 bytes)
// likely: that there is no result (heuristic)
void sub_1415867f0(uint64_t a1, struct s_1415867f0_1 *a2, struct s_1415867f0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1415867f0_32 *v1;
    uint64_t v2;
    struct s_1415867f0_33 *v3;
    void *v4;
    uint32_t v5, v7, v8;
    struct s_1415867f0_34 *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_1415867f0_32 *)a2->f0x10_64;
    v2 = a3->f0x10_64;
    local_38 = 0;
    v3 = (struct s_1415867f0_33 *)v1->f0x1f8_64;
    v4 = (void *)v3 + 64;
    local_30 = (uint64_t)v4;
    v5 = v3->f0x58_32;
    v3->f0x58_32 = v5 + 1;
    if (v5 == -1) {
        sub_1413c5580(v4);
    }
    sub_14158f860(local_28, a2, a4, a5, a6, &local_38);
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142532920)(*(int32_u *)&g_142532928 + v2, local_20, local_18, &local_10) /* likely */;
    }
    v6 = (struct s_1415867f0_34 *)local_10;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    v8 = v3->f0x58_32;
    v3->f0x58_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
