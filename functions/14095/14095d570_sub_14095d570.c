/* sub_14095d570 @ 0x14095d570
 * 490 bytes, 10 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14095d5c7 sub_1406127a0
 *   0x14095d5f0 sub_14060f550
 *   0x14095d677 sub_1406126d0
 *   0x14095d6be sub_1402d3fe0
 *   0x14095d722 sub_1402d3fe0
 *   0x14095d73e sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14095d570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14095d570_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14095d570_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14060f550_0 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095d570_1) == 48, "");

struct s_14095d570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[1524];
    uint64_t f0x6f0_64; /* struct s_14095d570_32 * */
    uint64_t f0x6f8_64;
    uint32_t f0x700_32;
    uint32_t f0x704_32;
    uint32_t f0x708_32;
    uint32_t f0x70c_32;
    uint32_t f0x710_32;
    uint8_t _pad_0x714[20];
    uint64_t f0x728_64;
    uint32_t f0x730_32;
    uint32_t f0x734_32;
    uint32_t f0x738_32;
    uint32_t f0x73c_32;
    uint32_t f0x740_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095d570_0) == 1860, "");

struct s_14095d570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[8];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095d570_32) == 208, "");

struct s_14095d570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095d570_33) == 120, "");

struct s_14060f550_0; /* likely: accessed elsewhere (types.h) */

// 0x14095d570 sub_14095d570 (490 bytes)
// likely: that there is no result (heuristic)
void sub_14095d570(struct s_14095d570_0 *a1, struct s_14095d570_1 *a2)
{
    struct s_14095d570_32 *v1, *v3;
    uint64_t v2, v4, v5, v6, v8;
    uint32_t v7, v9, v10, v11, v12;

    v1 = (struct s_14095d570_32 *)a1->f0x6f0_64;
    if (v1 != NULL) {
        if (a2->f0x0_64 == a1->f0x6f8_64) {
            a2->f0x28_64 = 0;
            v2 = a2->f0x20_64;
            goto L_b7;
        }
        sub_1406127a0(v1, a1->f0x70c_32, a1->f0x710_32);
        a1->f0x6f0_64 = 0;
    }
    v3 = (struct s_14095d570_32 *)sub_14060f550(a2->f0x0_64, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), 0, 0, 0, 0);
    a1->f0x6f0_64 = (uint64_t)v3;
    if (v3 != NULL) {
        v3->f0xc0_32 = v3->f0xc0_32 | 4;
        v4 = a1->f0x6f0_64 + 192;
        *(uint32_u *)v4 = *(uint32_u *)v4 | 0x10;
        v5 = a1->f0x6f0_64 + 204;
        *(uint32_u *)v5 = *(uint32_u *)v5 | 8;
        v6 = a1->f0x6f0_64 + 192;
        v7 = *(uint32_u *)v6;
        *(uint32_u *)v6 = (((a2->f0x8_32 << 1) ^ v7) & 2) ^ v7;
        v8 = a1->f0x6f0_64 + 192;
        v9 = *(uint32_u *)v8;
        *(uint32_u *)v8 = (((a2->f0x8_32 << 12) ^ v9) & 0x2000) ^ v9;
        sub_1406126d0(a1->f0x6f0_64, a2->f0xc_32, a2->f0x10_32);
    }
    a1->f0x6f8_64 = a2->f0x0_64;
    v10 = ((a1->f0x700_32 ^ a2->f0x8_32) & 1) ^ a1->f0x700_32;
    a1->f0x700_32 = v10;
    a1->f0x700_32 = ((v10 ^ a2->f0x8_32) & 2) ^ v10;
    a1->f0x704_32 = a2->f0xc_32;
    a1->f0x708_32 = a2->f0x10_32;
    a1->f0x70c_32 = a2->f0x14_32;
    a1->f0x710_32 = a2->f0x18_32;
    sub_1402d3fe0((void *)a1 + 1816, (void *)a2 + 32);
    a1->f0x728_64 = a2->f0x0_64;
    v11 = a1->f0x730_32;
    v12 = ((v11 ^ a2->f0x8_32) & 1) ^ v11;
    a1->f0x730_32 = v12;
    a1->f0x730_32 = ((v12 ^ a2->f0x8_32) & 2) ^ v12;
    a1->f0x734_32 = a2->f0xc_32;
    a1->f0x738_32 = a2->f0x10_32;
    a1->f0x73c_32 = a2->f0x14_32;
    a1->f0x740_32 = a2->f0x18_32;
    sub_1402d3fe0((void *)a1 + 1864, (void *)a2 + 32);
    a1->f0xf8_32 = a1->f0xf8_32 | 0x200000;
    a2->f0x28_64 = 0;
    v2 = a2->f0x20_64;
L_b7:
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a2->f0x20_64 = 0;
    }
    return;
}
