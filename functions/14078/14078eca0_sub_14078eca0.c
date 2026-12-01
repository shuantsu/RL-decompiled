/* sub_14078eca0 @ 0x14078eca0
 * 247 bytes, 5 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078ed53 sub_140794850
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14078eca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14078eca0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078eca0_3) == 12, "");

struct s_14078eca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078eca0_0) == 72, "");

struct s_14078eca0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078eca0_2) == 12, "");

struct s_14078eca0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078eca0_1) == 12, "");

struct s_14078eca0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078eca0_32) == 12, "");

struct s_14078eca0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078eca0_33) == 12, "");

// 0x14078eca0 sub_14078eca0 (247 bytes)
// likely: the result (heuristic)
int32_t sub_14078eca0(struct s_14078eca0_0 *a1, struct s_14078eca0_1 *a2, struct s_14078eca0_2 *a3, struct s_14078eca0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v3, v5, v7;
    uint32_t v2, v4, v6, v9, v11;
    struct s_14078eca0_32 *v8;
    struct s_14078eca0_33 *v10;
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

    v1 = a1->f0x40_64;
    local_a0 = a4->f0x8_32;
    v2 = a3->f0x8_32;
    local_78 = 0;
    local_48 = 0;
    v3 = a4->f0x0_64;
    local_90 = v2;
    v4 = a2->f0x8_32;
    local_a8 = v3;
    v5 = a3->f0x0_64;
    local_80 = v4;
    v6 = a7;
    local_98 = v5;
    local_88 = a2->f0x0_64;
    *(uint128_u *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0;
    local_50 = 0x3f800000;
    local_4c = 0xffffffff;
    local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0xffffffff;
    local_14 = 0;
    v7 = sub_140794850(v1, &local_78, &local_88, &local_98, &local_a8, v6, 0, 0, 0);
    v8 = (struct s_14078eca0_32 *)a5;
    if (v8 != NULL) {
        v9 = *(uint32_u *)&local_68[8];
        v8->f0x0_64 = *(uint64_u *)local_68;
        v8->f0x8_32 = v9;
    }
    v10 = (struct s_14078eca0_33 *)a6;
    if (v10 != NULL) {
        v11 = *(uint32_u *)&local_68[20];
        v10->f0x0_64 = *(uint64_u *)&local_68[12];
        v10->f0x8_32 = v11;
        v7 = (uint32_t)v7;
    }
    return v7;
}
