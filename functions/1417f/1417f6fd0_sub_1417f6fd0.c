/* sub_1417f6fd0 @ 0x1417f6fd0
 * 455 bytes, 20 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f7017 sub_1417feb30
 *   0x1417f7027 sub_141800360
 *   0x1417f7081 sub_1417fdc70
 *   0x1417f7093 sub_1417fc380
 *   0x1417f70c1 sub_1417fbbc0
 *   0x1417f70d3 sub_1417fa300
 *   0x1417f7126 sub_1417f9ae0
 *   0x1417f7138 sub_1417f8a40
 *   0x1417f7166 sub_1417f8270
 *   0x1417f7178 sub_1417f7220
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1417f6fd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f6fd0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_1417f6fd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f6fd0_3) == 40, "");

struct s_1417f6fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_1417f6fd0_3 * */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f6fd0_0) == 64, "");

struct s_1417feb30_1; /* likely: accessed elsewhere (types.h) */

struct s_1417feb30_2; /* likely: accessed elsewhere (types.h) */

struct s_1417f6fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1417f8a40_1 * */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f6fd0_32) == 48, "");

struct s_1417f8a40_1; /* likely: accessed elsewhere (types.h) */

struct s_141788740_0; /* likely: accessed elsewhere (types.h) */

// 0x1417f6fd0 sub_1417f6fd0 (455 bytes)
// likely: the result (heuristic)
int8_t sub_1417f6fd0(struct s_1417f6fd0_0 *a1, struct s_1417feb30_1 *a2, struct s_1417feb30_2 *a3, struct s_1417f6fd0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_141788740_0 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    struct s_1417f6fd0_32 *v5, *v9, *v13, *v16;
    struct s_1417f8a40_1 *v6, *v10, *v14, *v17;
    void *v7, *v11, *v15, *v18;
    uint8_t v8, v12;

    v1 = (struct s_141788740_0 *)a5;
    v2 = a6;
    a1->f0x10_64 = (uint64_t)a4;
    if (a4 == NULL) {
        return 0;
    }
    v3 = a4->f0x8_64;
    a1->f0x18_64 = v3;
    if (v3 == 0) {
        return 0;
    }
    if ((uint32_t)sub_1417feb30(a1, a2, a3, v1, v2) != 0) {
        return 1;
    }
    sub_141800360(a1);
    v4 = a4->f0x10_32;
    if (((uint8_t)~(v4 >> 1) & 1) == 0) {
        if (((uint8_t)v4 & 1) == 0) {
            v5 = (struct s_1417f6fd0_32 *)a4->f0x20_64;
            v6 = (struct s_1417f8a40_1 *)v5->f0x10_64;
            v7 = (void *)v6 + ((uint64_t)v5->f0x8_32 << 5);
            if ((a1->f0x8_8 & 0x10) == 0) {
                sub_1417fa300(a1, v6, v7);
                return 1;
            }
            sub_1417fbbc0(a1, v6, v7);
            return 1;
        }
        v8 = a1->f0x8_8 & 0x10;
        v9 = (struct s_1417f6fd0_32 *)a4->f0x20_64;
        a1->f0x28_64 = v9->f0x18_64;
        a1->f0x30_32 = v9->f0x20_32;
        a1->f0x34_64 = v9->f0x24_64;
        a1->f0x3c_32 = v9->f0x2c_32;
        v10 = (struct s_1417f8a40_1 *)v9->f0x10_64;
        v11 = (void *)v10 + (uint64_t)v9->f0x8_32 * 20;
        if (v8 == 0) {
            sub_1417fc380(a1, v10, v11);
            return 1;
        }
        sub_1417fdc70(a1, v10, v11);
        return 1;
    }
    if (((uint8_t)v4 & 1) != 0) {
        v12 = a1->f0x8_8 & 0x10;
        v13 = (struct s_1417f6fd0_32 *)a4->f0x20_64;
        a1->f0x28_64 = v13->f0x18_64;
        a1->f0x30_32 = v13->f0x20_32;
        a1->f0x34_64 = v13->f0x24_64;
        a1->f0x3c_32 = v13->f0x2c_32;
        v14 = (struct s_1417f8a40_1 *)v13->f0x10_64;
        v15 = (void *)v14 + (uint64_t)v13->f0x8_32 * 24;
        if (v12 == 0) {
            sub_1417f8a40(a1, v14, v15);
            return 1;
        }
        sub_1417f9ae0(a1, v14, v15);
        return 1;
    }
    v16 = (struct s_1417f6fd0_32 *)a4->f0x20_64;
    v17 = (struct s_1417f8a40_1 *)v16->f0x10_64;
    v18 = (void *)v17 + (uint64_t)v16->f0x8_32 * 36;
    if ((a1->f0x8_8 & 0x10) != 0) {
        sub_1417f8270(a1, v17, v18);
        return 1;
    }
    sub_1417f7220(a1, v17, v18);
    return 1;
}
