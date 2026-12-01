/* sub_1415d8b10 @ 0x1415d8b10
 * 347 bytes, 16 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d8b4f sub_1413c4ca0
 *   0x1415d8b84 sub_1413c5580
 *   0x1415d8b92 sub_1413c5580
 *   0x1415d8bc1 sub_1415d95b0
 *   0x1415d8be2 sub_1416253e0
 *   0x1415d8c11 (indirect)
 *   0x1415d8c22 sub_1413c5580
 *   0x1415d8c2c sub_14154ed40
 *   0x1415d8c3a sub_1413c5580
 *   0x1415d8c48 sub_1413c5580
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d27c "null"
 * globals:
 *   0x142534400 g_142534400 read 8
 *   0x142534408 g_142534408 read 4
 * interface:
 *   signature: void sub_1415d8b10(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d8b10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415d8b10_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d8b10_1) == 177, "");

struct s_1415d8b10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d8b10_2) == 24, "");

struct s_1415d8b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415d8b10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d8b10_32) == 512, "");

struct s_1415d8b10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d8b10_33) == 92, "");

struct s_1415d8b10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d8b10_34) == 28, "");

struct s_1415d8b10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d8b10_35) == 28, "");

// 0x1415d8b10 sub_1415d8b10 (347 bytes)
// likely: that there is no result (heuristic)
void sub_1415d8b10(uint64_t a1, struct s_1415d8b10_1 *a2, struct s_1415d8b10_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v2, v9, v10;
    struct s_1415d8b10_34 *v3;
    struct s_1415d8b10_33 *v4;
    void *v5, *v8;
    uint32_t v6, v7, v12, v13, v14;
    struct s_1415d8b10_35 *v11;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58;
    uint8_t local_50[16];
    uint8_t local_40[8];
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t local_28;

    v1 = a3->f0x10_64;
    v2 = a2->f0x10_64 + 504;
    v3 = (struct s_1415d8b10_34 *)sub_1413c4ca0(*(uint64_u *)v2, "null", 4, 0);
    local_60 = (uint64_t)v3;
    local_58 = 0;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = *(ptr_u *)v2;
    v4->f0x58_32 = v4->f0x58_32 + 2;
    v5 = (void *)v4 + 64;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    local_68 = (uint64_t)v5;
    v6 = v4->f0x58_32;
    v4->f0x58_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    v7 = v3->f0x18_32;
    v3->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v3);
    }
    v8 = (void *)a6;
    sub_1415d95b0(local_50, a2, a4, a5, v8, &local_68, /*out rax*/ &v9);
    v10 = (v9 & 0xffffffffffffff00) | 0;
    local_28 = 0;
    if (a2->f0xb0_8 == 0 && a5 >= 3) {
        v10 = sub_1416253e0(v8 + 64);
        local_28 = v10;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142534400)(*(int32_u *)&g_142534408 + v1, local_40, local_38, &local_30, (uint8_t)v10) /* likely */;
    }
    v11 = (struct s_1415d8b10_35 *)local_30;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v11);
    }
    sub_14154ed40(local_50);
    v13 = v3->f0x18_32;
    v3->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v3);
    }
    v14 = v4->f0x58_32;
    v4->f0x58_32 = v14 - 1;
    if (v14 == 1) {
        sub_1413c5580(v5);
    }
    return;
}
