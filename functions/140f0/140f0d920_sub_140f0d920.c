/* sub_140f0d920 @ 0x140f0d920
 * 511 bytes, 18 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0da4d sub_140ee0260
 *   0x140f0da7c sub_140e9caf0
 *   0x140f0da93 sub_140e9c8d0
 *   0x140f0daa1 sub_140eec7f0
 *   0x140f0dac8 sub_1402d7bd0
 *   0x140f0daf0 sub_140324c10
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14238ebe0 g_14238ebe0 arg
 *   0x14238ec00 g_14238ec00 read 4
 *   0x14238ec08 g_14238ec08 read 4
 *   0x14238ec10 g_14238ec10 read 4
 *   0x14238ec26 g_14238ec26 write 1
 *   0x14238ec40 g_14238ec40 read|write 8
 *   0x14238ec48 g_14238ec48 read|write 4
 *   0x14238ec4c g_14238ec4c read|write 4
 *   0x142515680 g_142515680 read 8
 * interface:
 *   signature: void sub_140f0d920(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f0d920_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0d920_1) == 1048, "");

struct s_140f0d920_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0d920_3) == 12, "");

struct s_140f0d920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140f0d920_34 * */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* struct s_140f0d920_33 * */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0d920_32) == 148, "");

struct s_140f0d920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0d920_33) == 24, "");

struct s_140f0d920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0d920_34) == 24, "");

struct s_140f0d920_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0d920_35) == 12, "");

// 0x140f0d920 sub_140f0d920 (511 bytes)
// likely: that there is no result (heuristic)
void sub_140f0d920(uint64_t a1, struct s_140f0d920_1 *a2, uint64_t a3, struct s_140f0d920_3 *a4, uint64_t a5)
{
    struct s_140f0d920_32 *v1;
    struct s_140f0d920_33 *v2;
    uint64_t v3, v5, v6, v15, v20, v21;
    struct s_140f0d920_34 *v4;
    uint32_t v7, v8, v12, v13;
    uint16_t v9, v14;
    struct s_140f0d920_35 *v10;
    uint128_t v11;
    int32_t v16, v17, v18;
    void *v19;
    uint16_t local_28;
    uint16_t local_26;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = *(ptr_u *)&g_142515680;
    v2 = (struct s_140f0d920_33 *)v1->f0x88_64;
    v3 = (int64_t)(int32_t)v1->f0x90_32 * 240 + (uint64_t)v2;
    if ((uint64_t)v2 == v3) {
        return;
    }
    for (;;) {
        if (v2->f0x10_64 == a3) break;
        v2 = (void *)v2 + 240;
        if ((uint64_t)v2 == v3) {
            return;
        }
    }
    if (v2 == NULL) {
        return;
    }
    v4 = (struct s_140f0d920_34 *)v1->f0x78_64;
    v5 = (int64_t)(int32_t)v1->f0x80_32 * 192 + (uint64_t)v4;
    if ((uint64_t)v4 == v5) {
        return;
    }
    v6 = a2->f0x410_64;
    while (v4->f0x10_64 != v6) {
        v4 = (void *)v4 + 192;
        if ((uint64_t)v4 == v5) {
            return;
        }
    }
    v7 = a4->f0x4_32;
    v8 = a4->f0x0_32;
    local_28 = v2->f0x8_16;
    v9 = v4->f0x8_16;
    local_10 = v7;
    local_26 = v9;
    v10 = (struct s_140f0d920_35 *)a5;
    local_14 = v8;
    local_c = a4->f0x8_32;
    v11 = v10->f0x4_32;
    local_20 = v10->f0x0_32 ^ 0x80000000;
    v12 = (uint128_t)v10->f0x8_32 ^ 0x80000000;
    local_1c = v11 ^ 0x80000000;
    local_18 = v12;
    sub_140ee0260(&local_24, &g_14238ebe0, &local_26, &local_28, &local_14, &local_20);
    v13 = local_24;
    v14 = *(uint32_u *)&g_14238ec00 - *(uint32_u *)&g_14238ec10 + *(uint32_u *)&g_14238ec08;
    *(uint8_t *)&g_14238ec26 = 1;
    sub_140e9caf0(&g_14238ebe0, 6, v13);
    sub_140e9c8d0(&g_14238ebe0, 4, 12, 0);
    v15 = sub_140eec7f0(&g_14238ebe0, v14);
    v16 = *(uint32_u *)&g_14238ec48;
    v17 = *(uint32_u *)&g_14238ec4c;
    v18 = v16 + 1;
    *(uint32_u *)&g_14238ec48 = v18;
    if (v18 <= v17) {
        v19 = *(ptr_u *)&g_14238ec40;
    } else {
        v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 4);
        v19 = *(ptr_u *)&g_14238ec40;
        *(uint32_u *)&g_14238ec4c = v20;
        if (v19 != NULL || (int32_t)v20 >= 1) {
            v21 = sub_140324c10(v19, (uint32_t)(v20 << 2), 8) /* likely */;
            *(uint64_u *)&g_14238ec40 = v21;
            *(uint32_u *)(v21 + ((int64_t)v16 << 2)) = v15;
            return;
        }
    }
    *(uint32_u *)(v19 + ((int64_t)v16 << 2)) = v15;
    return;
}
