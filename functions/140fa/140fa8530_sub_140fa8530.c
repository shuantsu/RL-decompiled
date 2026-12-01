/* sub_140fa8530 @ 0x140fa8530
 * 325 bytes, 10 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa85df sub_14100c6c0
 *   0x140fa8605 (indirect)
 *   0x140fa862c sub_140fe2ca0
 *   0x140fa8648 sub_14100e7e0
 *   0x140fa865b sub_140fe0da0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17440 g_141f17440 stored
 *   0x142517c18 g_142517c18 read 8
 *   0x142517c20 g_142517c20 read 8
 * interface:
 *   signature: void sub_140fa8530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa8530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* struct s_140fa8530_32 * */
    uint32_t f0x130_32;
    uint8_t _pad_0x134[4];
    uint64_t f0x138_64; /* struct s_140fa8530_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa8530_1) == 320, "");

struct s_140fa8530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[52];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa8530_32) == 248, "");

struct s_140fa8530_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14100e7e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa8530_33) == 16, "");

struct s_140fe2ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14100e7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe0da0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa8530 sub_140fa8530 (325 bytes)
// likely: that there is no result (heuristic)
void sub_140fa8530(void *a1, struct s_140fa8530_1 *a2)
{
    uint32_t v1, v4, v6, v7, v12;
    uint64_t v2, v3, v8, v9, v11, v14;
    struct s_140fa8530_32 *v5;
    struct s_140fa8530_33 *v10, *v13;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[4];
    uint8_t local_34[4];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    *(uint8_t *)local_38 = 0;
    v1 = a2->f0x130_32;
    *(uint8_t *)local_34 = 0;
    if (v1 != 1) {
        v2 = 0;
        v3 = 768;
        v4 = 768;
    } else {
        v5 = (struct s_140fa8530_32 *)a2->f0x128_64;
        v6 = v5->f0xb0_32;
        v7 = v5->f0xb8_32;
        v2 = v5->f0xf0_64;
        v3 = v7;
        v4 = (v6 & 0xf00) == 768 ? v7 : v6;
    }
    local_70 = (uint64_t)a2;
    local_78 = (uint64_t)&g_141f17440;
    v8 = *(uint64_u *)(a2->f0x138_64 + 8);
    local_30 = (uint64_t)a2 + 4;
    local_28 = (uint64_t)a2 + 12;
    local_68 = v8;
    local_40 = v2;
    *(uint32_u *)local_38 = v3;
    *(uint32_u *)local_34 = v4;
    v9 = sub_14100c6c0(a2);
    if (v9 == 0) {
        local_20 = 0;
    } else {
        local_20 = v9 + 160;
    }
    v10 = (struct s_140fa8530_33 *)a2->f0x138_64;
    v11 = VCALL(v10, 1)(v10, v8, v3, v2) /* likely */;
    v12 = *(uint32_u *)a1;
    local_50 = v11;
    local_18 = (uint64_t)&local_78;
    if (v12 == 0) {
        v13 = (struct s_140fa8530_33 *)a2->f0x138_64;
        local_58 = 0;
        local_48 = 0;
        v14 = sub_14100e7e0(v13->f0x8_64);
        sub_140fe0da0(*(uint64_u *)&g_142517c20, (uint32_t)v14, &local_58);
    } else {
        sub_140fe2ca0(*(uint64_u *)&g_142517c18, v12, &local_58);
    }
    return;
}
