/* createElement @ 0x14153fe60
 * name: createElement (registration table, likely)
 * registered (likely) as "createElement" in the table at 0x142024490 (9 entries)
 * 444 bytes, 25 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153fe6e sub_1414e28c0
 *   0x14153fe87 sub_1415329c0
 *   0x14153feb9 sub_1414e0020
 *   0x14153fed8 sub_141517940
 *   0x14153fee9 sub_1414d64f0
 *   0x14153ff05 sub_141517940
 *   0x14153ff28 sub_1414fee50
 *   0x14153ff42 sub_1413c4ca0
 *   0x14153ff73 sub_141513a60
 *   0x14153ff82 sub_141522040
 *   0x14153ffa4 sub_1414d8660
 *   0x14153ffbc sub_1415147e0
 *   0x14153ffc8 sub_1414d8660
 *   0x14153ffd6 sub_1414d8660
 *   0x14153fffc sub_14151f780
 *   0x141540011 sub_1413c5580
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200cb5c "XML"
 *   0x1420193f0 "XMLNode"
 * interface:
 *   signature: void createElement(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_14153fe60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14153fe60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153fe60_0) == 56, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14153fe60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14153fe60_33 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[200];
    uint64_t f0xe8_64; /* struct s_14153fe60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153fe60_32) == 240, "");

struct s_14153fe60_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153fe60_33) == 12, "");

struct s_14153fe60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141513a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153fe60_34) == 104, "");

struct s_14153fe60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153fe60_35) == 1256, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153fe60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153fe60_36) == 28, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_14153fe60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153fe60_37) == 28, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

struct s_14153fe60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153fe60_38) == 28, "");

// 0x14153fe60 createElement (444 bytes)
// likely: that there is no result (heuristic)
void createElement(struct s_14153fe60_0 *a1)
{
    uint64_t v1;
    struct s_1414d64f0_1 *v2;
    struct s_14153fe60_32 *v3, *v5, *v8, *v10;
    struct s_14153fe60_33 *v4, *v6, *v11;
    struct s_14153fe60_36 *v7;
    struct s_14153fe60_37 *v9;
    uint32_t v12, v13, v15;
    struct s_14153fe60_38 *v14;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if ((uint8_t)sub_1414e28c0(a1, 28) == 0) {
        sub_1415329c0(a1, "XML") /* likely */;
        return;
    }
    v1 = a1->f0x10_64;
    if ((v1 == 0 ? 0 : v1 - 32) == 0) {
        return;
    }
    v2 = (struct s_1414d64f0_1 *)sub_1414e0020(a1, 0);
    v3 = (struct s_14153fe60_32 *)a1->f0x30_64;
    v3->f0x8_64 = v3->f0x8_64 + 32;
    if (v3->f0x8_64 >= v3->f0x18_64) {
        sub_141517940((void *)v3 + 8);
    }
    v4 = (struct s_14153fe60_33 *)v3->f0x8_64;
    if (v4 != NULL) {
        sub_1414d64f0(v4, v2);
    }
    v5 = (struct s_14153fe60_32 *)a1->f0x30_64;
    v5->f0x8_64 = v5->f0x8_64 + 32;
    if (v5->f0x8_64 >= v5->f0x18_64) {
        sub_141517940((void *)v5 + 8);
    }
    v6 = (struct s_14153fe60_33 *)v5->f0x8_64;
    if (v6 != NULL) {
        v6->f0x0_8 = 4;
        v6->f0x8_32 = 1;
    }
    v7 = (struct s_14153fe60_36 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(*(uint64_u *)(a1->f0x30_64 + 232)) + 1248), "XMLNode", 7, 0);
    shadow_1 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    v8 = (struct s_14153fe60_32 *)a1->f0x30_64;
    v9 = (struct s_14153fe60_37 *)sub_141513a60(v8, *(uint64_u *)(v8->f0xe8_64 + 96), &shadow_1, 2, 0xffffffff) /* likely */;
    sub_141522040(a1->f0x8_64, v9);
    v10 = (struct s_14153fe60_32 *)a1->f0x30_64;
    v11 = (struct s_14153fe60_33 *)v10->f0x8_64;
    if ((uint64_t)v11 - 64 >= v10->f0x10_64) {
        sub_1414d8660(v11);
        v10->f0x8_64 = v10->f0x8_64 - 32;
        sub_1414d8660(v10->f0x8_64);
        v10->f0x8_64 = v10->f0x8_64 - 32;
    } else {
        v12 = 2;
        do {
            sub_1414d8660(v10->f0x8_64);
            v10->f0x8_64 = v10->f0x8_64 - 32;
            if (v10->f0x8_64 < v10->f0x10_64) {
                sub_1415147e0((void *)v10 + 8);
            }
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    if (v9 != NULL) {
        v13 = v9->f0x18_32;
        if ((v13 & 0x3ffffff) != 0) {
            v9->f0x18_32 = v13 - 1;
            sub_14151f780(v9);
        }
    }
    v14 = (struct s_14153fe60_38 *)shadow_1;
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_1413c5580(v14);
    }
    return;
}
