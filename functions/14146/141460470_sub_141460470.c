/* sub_141460470 @ 0x141460470
 * 520 bytes, 18 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414604df sub_1413cc2a0
 *   0x1414604fc sub_1413cc2a0
 *   0x141460547 sub_1413c7750
 *   0x141460558 sub_1413c7750
 *   0x14146056a sub_1413c7750
 *   0x141460578 sub_1413c6f80
 *   0x14146058e sub_1413c7750
 *   0x14146059f sub_1413c7750
 *   0x1414605ad sub_1413c6f80
 *   0x1414605bb sub_1413c6f80
 *   0x14146060a sub_14145f830
 *   0x14146061d sub_14145f830
 *   0x141460630 sub_14145ee70
 *   0x141460643 sub_14145ee70
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141460470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14145ee70_1; /* likely: accessed elsewhere (types.h) */

struct s_141460470_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460470_0) == 8, "");

struct s_141460470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460470_32) == 108, "");

struct s_141460470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460470_33) == 108, "");

struct s_141460470_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413c6f80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460470_34) == 40, "");

struct s_1413c6f80_0; /* likely: accessed elsewhere (types.h) */

struct s_1413cc2a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141460470_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460470_35) == 106, "");

struct s_141460470_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460470_36) == 106, "");

// 0x141460470 sub_141460470 (520 bytes)
// likely: the result (heuristic)
int8_t sub_141460470(struct s_141460470_0 *a1, struct s_14145ee70_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v6, *v12, *v17, *v19, *v22, *v24;
    uint64_t v2, v3, v10, v16, v21;
    struct s_141460470_32 *v4;
    struct s_141460470_34 *v5, *v11;
    uint32_t v7, v8, v13, v14, v18, v20, v23, v25;
    struct s_1413c6f80_0 *v9, *v15;

    v1 = (void *)a1->f0x0_64;
    v2 = (a3 << 4) + (uint64_t)v1;
    v3 = (a4 << 4) + (uint64_t)v1;
    v4 = *(ptr_u *)v2;
    if ((uint8_t)(v4->f0x6a_16 >> 15) != 0) {
        return 0;
    }
    if ((uint8_t)(*(uint16_u *)(*(uint64_u *)v3 + 106) >> 15) != 0) {
        return 0;
    }
    v5 = (struct s_141460470_34 *)sub_1413cc2a0(v4);
    v6 = (void *)(v2 + 12);
    v7 = *(uint32_u *)v6;
    if (v7 != -1) {
        v8 = v7;
    } else {
        v8 = *(uint32_u *)(v2 + 8);
    }
    v9 = (struct s_1413c6f80_0 *)v5->f0x20_64;
    v10 = v8;
    v11 = (struct s_141460470_34 *)sub_1413cc2a0(*(uint64_u *)v3);
    v12 = (void *)(v3 + 12);
    v13 = *(uint32_u *)v12;
    if (v13 != -1) {
        v14 = v13;
    } else {
        v14 = *(uint32_u *)(v3 + 8);
    }
    v15 = (struct s_1413c6f80_0 *)v11->f0x20_64;
    v16 = v14;
    if (*(uint16_u *)(*(uint64_u *)v2 + 104) != 0 || *(uint16_u *)(*(uint64_u *)v3 + 104) != 0) {
        v17 = (void *)(v2 + 8);
        v18 = *(uint32_u *)v17;
        v19 = (void *)(v3 + 8);
        *(uint32_u *)v17 = *(uint32_u *)v19;
        *(uint32_u *)v19 = v18;
        v20 = *(uint32_u *)v6;
        *(uint32_u *)v6 = *(uint32_u *)v12;
        *(uint32_u *)v12 = v20;
        sub_14145f830(a1, a2, a3);
        sub_14145f830(a1, a2, a4);
        sub_14145ee70(a1, a2, a3);
        sub_14145ee70(a1, a2, a4);
    } else {
        if (v9 != v15) {
            sub_1413c7750(v9, v10, 1);
            v21 = v16;
        } else {
            if (v8 >= v14) {
                sub_1413c7750(v15, v16, 1);
                sub_1413c7750(v9, v10 - 1, 1);
                sub_1413c6f80(v15, v16, v5);
                goto L_b14;
            }
            sub_1413c7750(v9, v10, 1);
            v21 = v16 - 1;
        }
        sub_1413c7750(v15, v21, 1);
        sub_1413c6f80(v9, v10, v11);
        v9 = v15;
        v10 = v16;
        v11 = v5;
    L_b14:
        sub_1413c6f80(v9, v10, v11);
        v22 = (void *)(v2 + 8);
        v23 = *(uint32_u *)v22;
        v24 = (void *)(v3 + 8);
        *(uint32_u *)v22 = *(uint32_u *)v24;
        *(uint32_u *)v24 = v23;
        v25 = *(uint32_u *)v6;
        *(uint32_u *)v6 = *(uint32_u *)v12;
        *(uint32_u *)v12 = v25;
    }
    return 1;
}
