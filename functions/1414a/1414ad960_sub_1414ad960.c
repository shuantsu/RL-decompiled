/* sub_1414ad960 @ 0x1414ad960
 * registered (likely) as "toString" in the table at 0x1420177e0 (28 entries)
 * 722 bytes, 25 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ad97c (indirect)
 *   0x1414ada0b (indirect)
 *   0x1414ada39 (indirect)
 *   0x1414ada56 sub_141533860
 *   0x1414ada74 sub_141533860
 *   0x1414ada81 sub_1413741b0
 *   0x1414ada9c sub_141374c20
 *   0x1414adab4 sub_141374c20
 *   0x1414adacb sub_141374c20
 *   0x1414adae3 sub_141374c20
 *   0x1414adafa sub_141374c20
 *   0x1414adb39 sub_1413c4fb0
 *   0x1414adb51 sub_1414e77a0
 *   0x1414adb73 sub_1413c5580
 *   0x1414adb9a (indirect)
 *   0x1414adbc1 sub_1413c5580
 *   0x1414adbef sub_1414e77a0
 *   0x1414adc24 sub_14150d4a0
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * strings:
 *   0x142019908 "Point"
 *   0x1420229cc "(x="
 *   0x1420229d0 ", y="
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x142002632 g_142002632 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414ad960(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r14, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ad960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414ad960_37 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414ad960_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad960_0) == 56, "");

struct s_1414ad960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414ad960_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad960_32) == 240, "");

struct s_1414ad960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414ad960_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad960_33) == 48, "");

struct s_1414ad960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414ad960_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad960_34) == 32, "");

struct s_1414ad960_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad960_35) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ad960_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad960_36) == 28, "");

struct s_1414ad960_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414ad960_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad960_37) == 16, "");

struct s_1414ad960_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad960_38) == 28, "");

// 0x1414ad960 sub_1414ad960 (722 bytes)
// likely: that there is no result (heuristic)
void sub_1414ad960(struct s_1414ad960_0 *a1)
{
    uint64_t r14; // = r14 at entry
    void *v1, *v2, *v6, *v7, *v12, *v13, *v15;
    uint64_t v3, v4, v5, v8, v16, v17, v20, v21;
    struct s_1414ad960_36 *v9;
    struct s_1414ad960_37 *v10;
    uint32_t v11, v14, v19;
    struct s_1414ad960_38 *v18;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[32];
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Point") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 16) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Point") /* likely */;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    if (v3 == 0) {
        return;
    }
    local_18 = r14;
    v4 = (uint64_t)local_58;
    v5 = 2;
    do {
        *(uint8_t *)v4 = 0;
        v4 = v4 + 32;
        v5 = v5 - 1;
    } while (v5 != 0);
    v6 = (void *)(v3 + 32);
    v7 = (void *)(a1->f0x30_64 + 232);
    VCALL(v6, 11)(v6, v7, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v7 + 40) + 24) + 1344, local_58) /* likely */;
    VCALL(v6, 11)(v6, v7, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v7 + 40) + 24) + 1352, local_38) /* likely */;
    sub_141533860(local_58, &local_68, a1->f0x30_64, 6, 0);
    sub_141533860(local_38, &local_60, a1->f0x30_64, 6, 0);
    sub_1413741b0(&shadow_0);
    sub_141374c20(&shadow_0, "(x=", 0xffffffffffffffff);
    sub_141374c20(&shadow_0, *(uint64_u *)local_68, 0xffffffffffffffff);
    sub_141374c20(&shadow_0, ", y=", 0xffffffffffffffff);
    sub_141374c20(&shadow_0, *(uint64_u *)local_60, 0xffffffffffffffff);
    sub_141374c20(&shadow_0, &g_142002632, 0xffffffffffffffff);
    v8 = shadow_0 & 0xfffffffffffffffc;
    v9 = (struct s_1414ad960_36 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), v8 + 12, *(uint64_u *)v8 & 0x7fffffffffffffff);
    v9->f0x18_32 = v9->f0x18_32 + 1;
    v10 = (struct s_1414ad960_37 *)a1->f0x8_64;
    if (v10->f0x0_8 >= 5) {
        sub_1414e77a0(v10);
    }
    v10->f0x0_8 = 5;
    v10->f0x8_64 = (uint64_t)v9;
    v11 = v9->f0x18_32;
    v9->f0x18_32 = v11;
    if (v11 == 0) {
        sub_1413c5580(v9);
    }
    v12 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v13 = v12 + 8;
    v14 = *(uint32_u *)v13;
    *(uint32_u *)v13 = v14 - 1;
    if (v14 == 1) {
        v15 = *(ptr_u *)&g_14251f348;
        VCALL(v15, 12)(v15, v12) /* likely */;
    }
    v16 = (uint64_t)local_58;
    v17 = 2;
    do {
        v16 = v16 - 8;
        v18 = *(ptr_u *)v16;
        v19 = v18->f0x18_32;
        v18->f0x18_32 = v19 - 1;
        if (v19 == 1) {
            sub_1413c5580(v18);
        }
        v17 = v17 - 1;
    } while (v17 != 0);
    v20 = (uint64_t)&local_18;
    v21 = 2;
    do {
        v20 = v20 - 32;
        if (*(uint8_t *)v20 >= 5) {
            sub_1414e77a0(v20);
        }
        v21 = v21 - 1;
    } while (v21 != 0);
    return;
}
