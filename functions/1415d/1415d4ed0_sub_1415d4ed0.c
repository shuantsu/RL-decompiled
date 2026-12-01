/* sub_1415d4ed0 @ 0x1415d4ed0
 * 284 bytes, 15 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d4f2b sub_1413c5580
 *   0x1415d4f39 sub_1413c5580
 *   0x1415d4f68 sub_1415d9370
 *   0x1415d4f8f (indirect)
 *   0x1415d4fa0 sub_1413c5580
 *   0x1415d4fb0 sub_1413c5580
 *   0x1415d4fbe sub_1413c5580
 *   0x1415d4fcc sub_1413c5580
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142534660 g_142534660 read 8
 *   0x142534668 g_142534668 read 4
 * interface:
 *   signature: void sub_1415d4ed0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d4ed0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415d4ed0_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d4ed0_1) == 177, "");

struct s_1415d4ed0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d4ed0_2) == 24, "");

struct s_1415d4ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415d4ed0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d4ed0_32) == 512, "");

struct s_1415d4ed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d4ed0_33) == 92, "");

struct s_1415d4ed0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d4ed0_34) == 28, "");

struct s_1415d4ed0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d4ed0_35) == 28, "");

// 0x1415d4ed0 sub_1415d4ed0 (284 bytes)
// likely: that there is no result (heuristic)
void sub_1415d4ed0(uint64_t a1, struct s_1415d4ed0_1 *a2, struct s_1415d4ed0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    struct s_1415d4ed0_33 *v3, *v5;
    void *v4, *v6;
    uint32_t v7, v8, v10, v12, v13, v14;
    struct s_1415d4ed0_34 *v9;
    struct s_1415d4ed0_35 *v11;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a3->f0x10_64;
    v2 = a2->f0x10_64 + 504;
    v3 = *(ptr_u *)v2;
    v3->f0x58_32 = v3->f0x58_32 + 1;
    v4 = (void *)v3 + 64;
    v5 = *(ptr_u *)v2;
    v5->f0x58_32 = v5->f0x58_32 + 2;
    v6 = (void *)v5 + 64;
    local_38 = (uint64_t)v6;
    v3->f0x58_32 = v3->f0x58_32 + 1;
    local_30 = (uint64_t)v4;
    v7 = v5->f0x58_32;
    v5->f0x58_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    v8 = v3->f0x58_32;
    v3->f0x58_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v4);
    }
    sub_1415d9370(local_28, a2, a4, a5, a6, &local_38);
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142534660)(*(int32_u *)&g_142534668 + v1, local_20, &local_18, &local_10) /* likely */;
    }
    v9 = (struct s_1415d4ed0_34 *)local_10;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    v11 = (struct s_1415d4ed0_35 *)local_18;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v11);
    }
    v13 = v3->f0x58_32;
    v3->f0x58_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v4);
    }
    v14 = v5->f0x58_32;
    v5->f0x58_32 = v14 - 1;
    if (v14 == 1) {
        sub_1413c5580(v6);
    }
    return;
}
