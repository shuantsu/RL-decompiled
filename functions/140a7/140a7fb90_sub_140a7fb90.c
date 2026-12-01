/* sub_140a7fb90 @ 0x140a7fb90
 * 1078 bytes, 45 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7fbd9 sub_140a8b160
 *   0x140a7fbe9 sub_140a9c840
 *   0x140a7fc7d sub_140a8b720
 *   0x140a7fcbd (indirect)
 *   0x140a7fccc sub_140a9e850
 *   0x140a7fcfb sub_140a816d0
 *   0x140a7fd13 sub_140a8f3f0
 *   0x140a7fd20 sub_140a983f0
 *   0x140a7fd2c sub_140a94170
 *   0x140a7fd48 (indirect)
 *   0x140a7fd54 (indirect)
 *   0x140a7fd81 (indirect)
 *   0x140a7fda3 (indirect)
 *   0x140a7fddb (indirect)
 *   0x140a7fdf2 sub_140a729a0
 *   0x140a7fe16 sub_140a8b760
 *   0x140a7fe38 sub_140ab10a0
 *   0x140a7fe73 sub_14054a2f0
 *   0x140a7fe81 sub_140ab1250
 *   0x140a7feea sub_14054a2f0
 *   0x140a7fef8 sub_1404b9390
 *   0x140a7ff0e sub_140a7f020
 *   0x140a7ff6d sub_140a8f450
 *   0x140a7ff80 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a7ffb4 sub_140a9ced0
 * structure: 17 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b1540 g_1422b1540 arg
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501fe4 g_142501fe4 write 4
 *   0x142505eb0 g_142505eb0 arg
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: i32@rax sub_140a7fb90(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a7fb90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[100];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint8_t _pad_0x118[4];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[4];
    uint32_t f0x124_32;
    uint8_t _pad_0x128[24];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7fb90_0) == 324, "");

struct s_140a983f0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a7fb90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[1336];
    uint64_t f0x670_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7fb90_32) == 1656, "");

// 0x140a7fb90 sub_140a7fb90 (1078 bytes)
// likely: the result (heuristic)
int32_t sub_140a7fb90(struct s_140a7fb90_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    struct s_140a983f0_2 *v1;
    uint64_t v2, v12, v14, v16, v21, v22, v23, v25, v31;
    bool v3;
    void *v4, *v7, *v11, *v13, *v15, *v18, *v19;
    uint32_t v5, v8, v9, v20, v26, v29, v30;
    int32_t v6, v10;
    struct s_140a7fb90_32 *v17;
    uint128_t v24, v27, v28;
    uint32_t local_98;
    uint8_t local_78[16];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = (struct s_140a983f0_2 *)a6;
    v2 = a2;
    a1->f0x140_32 = (uint32_t)sub_140a8b160(a1, a2);
    sub_140a9c840(a1, a2);
    v3 = a2 != 1;
    if (!v3) {
        a1->f0x124_32 = a2;
    }
    if ((int32_t)a1->f0xa0_32 >= 1) {
        v4 = (void *)(a1->f0x98_64 + 4616 + v2);
        v5 = 0;
        for (;;) {
            if (*(uint8_t *)(v4 + 4) != 0 || *(uint8_t *)v4 != 0 || (!v3 && (*(uint8_t *)(v4 + (6 - v2)) != 0 || *(uint8_t *)(v4 + (2 - v2)) != 0))) break;
            v6 = v5 + 1;
            if (v6 >= (int32_t)a1->f0xa0_32) goto L_b20;
            v4 = v4 + 5248;
            v5 = v6;
        }
        sub_140a8b720(&g_142505eb0);
        if (*(uint32_u *)&g_1423b8e00 != 0 || a2 - 1 <= 1) {
            v7 = *(ptr_u *)&g_1424f43b0;
            VCALL(v7, 176)(v7, 0, &g_1422b1540, 1, 0x3f800000, 1, 0) /* likely */;
        }
        sub_140a9e850();
        if (a1->f0x11c_32 != 0 && (int32_t)a1->f0xa0_32 >= 1) {
            v8 = a5;
            v9 = 0;
            do {
                sub_140a816d0(a1, a2, v8, v9);
                v10 = v9 + 1;
                v9 = v10;
            } while ((int32_t)v9 < (int32_t)a1->f0xa0_32);
        }
        sub_140a8f3f0();
    }
L_b20:
    sub_140a983f0(a1, a2, v1);
    if ((uint32_t)sub_140a94170() != 0) {
        v11 = (void *)a1->f0x18_64;
        v12 = VCALL(v11, 3)(v11) /* likely */;
        v13 = (void *)a1->f0x18_64;
        v14 = VCALL(v13, 2)(v13) /* likely */;
        v15 = *(ptr_u *)&g_1424f43b0;
        v16 = *(uint64_u *)(*(uint64_u *)v15 + 744);
        ((fn_t)v16)(v15, 0, 0, v16, (uint32_t)v14, (uint32_t)v12, 0x3f800000) /* likely */;
        v17 = *(ptr_u *)&g_142506988;
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 153)(v18, v17->f0x670_64, v17->f0x130_64) /* likely */;
        v19 = *(ptr_u *)&g_1424f43b0;
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 0x3f80000000000000;
        VCALL(v19, 176)(v19, 1, local_78, 0, 0, 0, 0) /* likely */;
    }
    if (*(uint32_u *)a3 != 0) {
        sub_140a729a0(a1);
        *(uint32_u *)a3 = 0;
    }
    local_98 = a1->f0x124_32;
    sub_140a8b760(&g_142505eb0, 0, 1, 0) /* likely */;
    v20 = *(uint32_u *)&g_1422c2a40;
    if ((v20 & 0xfffffff9) != 0 || v20 == 2) {
        v21 = v20;
    } else {
        v22 = sub_140ab10a0(a1, a2);
        *(uint32_u *)a4 = *(uint32_u *)a4 | (uint32_t)v22;
        v21 = *(uint32_u *)&g_1422c2a40;
    }
    v23 = a1->f0x30_32 & 0x4000;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = v23;
    v24 = *(uint128_u *)local_78;
    if ((uint64_t)(v24 | v_shuffle8x16(v24, v24, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
        if ((uint32_t)sub_14054a2f0(v21) != 0) {
            v25 = sub_140ab1250(a1, v2);
            goto L_b36;
        }
        v21 = *(uint32_u *)&g_1422c2a40;
    }
    v26 = a1->f0x28_64;
    *(uint64_u *)&local_78[8] = a1->f0x30_32 & 0x10000;
    *(uint64_u *)local_78 = 0;
    v27 = *(uint128_u *)local_78;
    if ((uint64_t)(v27 | v_shuffle8x16(v27, v27, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
        *(uint64_u *)&local_78[8] = 0;
        *(uint64_u *)local_78 = v26 & 0x40;
        v28 = *(uint128_u *)local_78;
        if (((uint64_t)v28 | (uint64_t)v_shuffle8x16(v28, v28, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            if ((uint32_t)sub_14054a2f0(v21) != 0) {
                v25 = sub_1404b9390(a1, v2);
                goto L_b36;
            }
        }
    }
    *(uint32_u *)&g_142501fe4 = 1;
    v25 = sub_140a7f020(a1, v2);
    *(uint32_u *)&g_142501fe4 = 0;
L_b36:
    *(uint32_u *)a4 = *(uint32_u *)a4 | (uint32_t)v25;
    v29 = a1->f0x110_32;
    a1->f0x124_32 = 0;
    v30 = *(uint32_u *)a4;
    local_60 = v29;
    local_5c = a1->f0x114_32;
    local_68 = 0;
    if (v30 != 0 || !v3) {
        v31 = 1;
    } else {
        v31 = 0;
    }
    sub_140a8f450(&g_142505eb0, v31, a2 == 1, &local_68);
    AK__TempAlloc__DumpTempAllocsToFile();
    *(uint32_u *)a4 = 0;
    if (!v3) {
        sub_140a9ced0(&g_142505eb0);
    }
    return 1;
}
