/* sub_14078d450 @ 0x14078d450
 * 228 bytes, 5 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078d4f0 sub_140794570
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14078d450(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14078d450_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078d450_3) == 12, "");

struct s_14078d450_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078d450_2) == 12, "");

struct s_14078d450_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078d450_1) == 12, "");

struct s_14078d450_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078d450_32) == 12, "");

struct s_14078d450_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078d450_33) == 12, "");

// 0x14078d450 sub_14078d450 (228 bytes)
// likely: the result (heuristic)
int32_t sub_14078d450(uint64_t a1, struct s_14078d450_1 *a2, struct s_14078d450_2 *a3, struct s_14078d450_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v3, v5, v8, v10;
    uint64_t v2, v4, v6;
    struct s_14078d450_32 *v7;
    struct s_14078d450_33 *v9;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint128_t local_78;
    uint8_t local_68[24];
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    v1 = a4->f0x8_32;
    local_78 = 0;
    local_48 = 0;
    local_a8 = a4->f0x0_64;
    v2 = a3->f0x0_64;
    local_a0 = v1;
    v3 = a3->f0x8_32;
    local_98 = v2;
    v4 = a2->f0x0_64;
    local_90 = v3;
    v5 = a2->f0x8_32;
    local_28 = 0;
    local_20 = 0;
    local_14 = 0;
    local_88 = v4;
    *(uint128_u *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0;
    local_50 = 0x3f800000;
    local_4c = 0xffffffff;
    local_38 = 0;
    local_18 = 0xffffffff;
    local_80 = v5;
    v6 = sub_140794570(&local_78, &local_88, &local_98, &local_a8, 0, 0, 0);
    v7 = (struct s_14078d450_32 *)a5;
    if (v7 != NULL) {
        v8 = *(uint32_u *)&local_68[8];
        v7->f0x0_64 = *(uint64_u *)local_68;
        v7->f0x8_32 = v8;
    }
    v9 = (struct s_14078d450_33 *)a6;
    if (v9 != NULL) {
        v10 = *(uint32_u *)&local_68[20];
        v9->f0x0_64 = *(uint64_u *)&local_68[12];
        v9->f0x8_32 = v10;
        v6 = (uint32_t)v6;
    }
    return v6;
}
