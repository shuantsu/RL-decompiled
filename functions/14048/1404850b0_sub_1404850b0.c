/* sub_1404850b0 @ 0x1404850b0
 * 584 bytes, 22 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404850ff sub_1403a6150
 *   0x140485160 sub_1402d7bd0
 *   0x140485184 sub_140324c10
 *   0x1404851e1 sub_1402d3fe0
 *   0x140485226 sub_1402d3fe0
 *   0x14048528e sub_1402d3fe0
 *   0x1404852ce sub_140396550
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b96560 u"### Adding Player [%s] to PlayerList @ index %i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_1404850b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404850b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404850b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[588];
    uint64_t f0x288_64; /* struct s_1404850b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404850b0_1) == 656, "");

struct s_1404850b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* pointer */
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404850b0_0) == 400, "");

struct s_1404850b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404850b0_32) == 8, "");

struct s_1404850b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
    uint8_t _pad_0x294[36];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[60];
    uint64_t f0x2f8_64;
    uint8_t _pad_0x300[32];
    uint64_t f0x320_64;
    uint8_t _pad_0x328[16];
    uint8_t f0x338_8;
    uint8_t f0x339_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404850b0_33) == 826, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1404850b0 sub_1404850b0 (584 bytes)
// likely: the result (heuristic)
int32_t sub_1404850b0(struct s_1404850b0_0 *a1, struct s_1404850b0_1 *a2)
{
    struct s_1404850b0_32 *v1;
    uint64_t v2, v12, v13, v14, v15, v19;
    int32_t v3, v8, v9, v10, v11;
    void *v4, *v5, *v17;
    uint32_t v6;
    int64_t v7;
    struct s_1404850b0_33 *v16, *v18;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return 0xffffffff;
    }
    if (a2->f0x288_64 == 0) {
        return 0xffffffff;
    }
    if (a2->f0x38_32 == -1) {
        v1 = (struct s_1404850b0_32 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v1 = (void *)a2 + 72;
    }
    v2 = v1->f0x0_64;
    v3 = a1->f0x188_32;
    if (v3 >= 1) {
        v4 = (void *)a1->f0x180_64;
        v5 = v4;
        v6 = 0;
        v7 = 0;
        do {
            if (*(uint64_u *)v5 != v2) goto continue_14048512c;
            sub_1402d3fe0(v4 + 8 + (int64_t)(int32_t)v6 * 104, a2->f0x288_64 + 648);
            if (v6 == -1) break;
            return v6;
        continue_14048512c:
            v7 = v7 + 1;
            v5 = v5 + 104;
            v6 = v6 + 1;
        } while (v7 < v3);
    }
    v8 = a1->f0x18c_32;
    v9 = a1->f0x188_32;
    v10 = v9 + 1;
    a1->f0x188_32 = v10;
    if (v10 > v8) {
        v11 = (uint32_t)sub_1402d7bd0((uint32_t)v10, (uint32_t)v8, 104);
        a1->f0x18c_32 = v11;
        v12 = a1->f0x180_64;
        if (v12 != 0 || v11 >= 1) {
            a1->f0x180_64 = sub_140324c10(v12, (uint32_t)(v11 * 104), 8) /* likely */;
        }
    }
    v13 = (int64_t)v9 * 104;
    v14 = v13 + a1->f0x180_64;
    *(uint128_u *)v14 = 0;
    *(uint128_u *)(v14 + 16) = 0;
    *(uint128_u *)(v14 + 32) = 0;
    *(uint128_u *)(v14 + 48) = 0;
    *(uint128_u *)(v14 + 64) = 0;
    *(uint128_u *)(v14 + 80) = 0;
    *(uint64_u *)(v14 + 96) = 0;
    v15 = a1->f0x180_64 + v13;
    *(uint64_u *)v15 = v2;
    sub_1402d3fe0(v15 + 8, a2->f0x288_64 + 648);
    v16 = (struct s_1404850b0_33 *)a2->f0x288_64;
    *(uint64_u *)(v15 + 24) = v16->f0x2f8_64;
    *(uint128_u *)(v15 + 32) = *(uint128_u *)((void *)v16 + 768);
    *(uint128_u *)(v15 + 48) = *(uint128_u *)((void *)v16 + 784);
    *(uint64_u *)(v15 + 64) = v16->f0x320_64;
    sub_1402d3fe0(v15 + 72, (void *)v16 + 808);
    *(uint8_t *)(v15 + 88) = v16->f0x338_8;
    *(uint8_t *)(v15 + 89) = v16->f0x339_8;
    v17 = (void *)(v15 + 96);
    *(uint32_u *)v17 = *(uint32_u *)v17 ^ (((*(uint32_u *)(a2->f0x288_64 + 696) >> 6) ^ *(uint32_u *)v17) & 1);
    v18 = (struct s_1404850b0_33 *)a2->f0x288_64;
    if (v18->f0x290_32 == 0) {
        v19 = (uint64_t)&g_141a682c0;
    } else {
        v19 = v18->f0x288_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 200, u"### Adding Player [%s] to PlayerList @ index %i", v19, v9) /* likely */;
    return v9;
}
