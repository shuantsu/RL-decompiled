/* sub_1414a3260 @ 0x1414a3260
 * registered (likely) as "toString" in the table at 0x1420182c0 (13 entries), "valueOf" in the table at 0x1420182c0 (13 entries)
 * 1117 bytes, 35 blocks, 266 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a3296 (indirect)
 *   0x1414a32ff sub_1414f6220
 *   0x1414a3317 sub_1415333a0
 *   0x1414a332e sub_141533860
 *   0x1414a333f sub_1414e77a0
 *   0x1414a3357 sub_1415333a0
 *   0x1414a336e sub_141533860
 *   0x1414a337f sub_1414e77a0
 *   0x1414a3397 sub_1415333a0
 *   0x1414a33ae sub_141533860
 *   0x1414a33bf sub_1414e77a0
 *   0x1414a33d9 sub_1415333a0
 *   0x1414a33f0 sub_141533860
 *   0x1414a33ff sub_1414e77a0
 *   0x1414a3419 sub_1415333a0
 *   0x1414a3430 sub_141533860
 *   0x1414a343f sub_1414e77a0
 *   0x1414a3459 sub_1415333a0
 *   0x1414a3470 sub_141533860
 *   0x1414a347f sub_1414e77a0
 *   0x1414a3489 sub_1413741b0
 *   0x1414a34a1 sub_141374c20
 *   0x1414a34b5 sub_141374c20
 *   0x1414a34c9 sub_141374c20
 *   0x1414a34dd sub_141374c20
 *   0x1414a34f1 sub_141374c20
 *   0x1414a3505 sub_141374c20
 *   0x1414a3519 sub_141374c20
 *   0x1414a352d sub_141374c20
 *   0x1414a3541 sub_141374c20
 *   0x1414a3555 sub_141374c20
 *   0x1414a3569 sub_141374c20
 *   0x1414a357d sub_141374c20
 *   0x1414a3591 sub_141374c20
 *   0x1414a35cd sub_1413c4fb0
 *   0x1414a35e4 sub_1414e77a0
 *   0x1414a35fd sub_1413c5580
 *   0x1414a362b (indirect)
 *   0x1414a3651 sub_1413c5580
 *   0x1414a3671 sub_1414e77a0
 *   0x1414a369f sub_14150d4a0
 *   0x1414a36ae __security_check_cookie
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201902c "Matrix"
 *   0x14202259c "(a="
 *   0x1420225a0 ", b="
 *   0x1420225a8 ", c="
 *   0x1420225b0 ", d="
 *   0x1420225b8 ", tx="
 *   0x1420225c0 ", ty="
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x142002632 g_142002632 arg
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414a3260(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a3260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a3260_37 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a3260_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3260_0) == 56, "");

struct s_1414a3260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414a3260_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3260_32) == 240, "");

struct s_1415333a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414a3260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414a3260_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3260_33) == 48, "");

struct s_1414a3260_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414a3260_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3260_34) == 32, "");

struct s_1414a3260_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3260_35) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a3260_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3260_36) == 28, "");

struct s_1414a3260_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414a3260_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3260_37) == 16, "");

struct s_1414a3260_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3260_38) == 28, "");

// 0x1414a3260 sub_1414a3260 (1117 bytes)
// likely: that there is no result (heuristic)
void sub_1414a3260(struct s_1414a3260_0 *a1)
{
    void *v1, *v2, *v3, *v16, *v17, *v19;
    uint64_t v4, v5, v12, v20, v21, v24, v25;
    struct s_1414a3260_32 *v6, *v7, *v8, *v9, *v10, *v11;
    struct s_1414a3260_36 *v13;
    struct s_1414a3260_37 *v14;
    uint32_t v15, v18, v23;
    struct s_1414a3260_38 *v22;
    uint8_t local_218[48];
    uint64_t local_1e8;
    uint8_t local_1e0;
    uint8_t local_1c0;
    uint8_t local_1a0;
    uint8_t local_180;
    uint8_t local_160;
    uint8_t local_140;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint64_t local_28;

    local_28 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_218;
    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 15) {
            v2 = (void *)a1->f0x10_64;
            v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
            if (v3 == NULL) {
                __security_check_cookie(local_28 ^ (uint64_t)local_218) /* likely */;
                return;
            }
            v4 = (uint64_t)local_e8;
            v5 = 6;
            do {
                *(uint8_t *)v4 = 0;
                v4 = v4 + 32;
                v5 = v5 - 1;
            } while (v5 != 0);
            sub_1414f6220(v3, a1->f0x30_64 + 232, local_e8);
            v6 = (struct s_1414a3260_32 *)a1->f0x30_64;
            sub_141533860(sub_1415333a0(local_e8, &local_1e0, v6, 0) /* likely */, &local_120, v6, 6, 0);
            if (local_1e0 >= 5) {
                sub_1414e77a0(&local_1e0);
            }
            v7 = (struct s_1414a3260_32 *)a1->f0x30_64;
            sub_141533860(sub_1415333a0(local_c8, &local_1c0, v7, 0) /* likely */, &local_118, v7, 6, 0);
            if (local_1c0 >= 5) {
                sub_1414e77a0(&local_1c0);
            }
            v8 = (struct s_1414a3260_32 *)a1->f0x30_64;
            sub_141533860(sub_1415333a0(local_a8, &local_1a0, v8, 0) /* likely */, &local_110, v8, 6, 0);
            if (local_1a0 >= 5) {
                sub_1414e77a0(&local_1a0);
            }
            v9 = (struct s_1414a3260_32 *)a1->f0x30_64;
            sub_141533860(sub_1415333a0(local_88, &local_180, v9, 0) /* likely */, &local_108, v9, 6, 0);
            if (local_180 >= 5) {
                sub_1414e77a0(&local_180);
            }
            v10 = (struct s_1414a3260_32 *)a1->f0x30_64;
            sub_141533860(sub_1415333a0(local_68, &local_160, v10, 0) /* likely */, &local_100, v10, 6, 0);
            if (local_160 >= 5) {
                sub_1414e77a0(&local_160);
            }
            v11 = (struct s_1414a3260_32 *)a1->f0x30_64;
            sub_141533860(sub_1415333a0(local_48, &local_140, v11, 0) /* likely */, &local_f8, v11, 6, 0);
            if (local_140 >= 5) {
                sub_1414e77a0(&local_140);
            }
            sub_1413741b0(&local_1e8);
            sub_141374c20(&local_1e8, "(a=", 0xffffffffffffffff);
            sub_141374c20(&local_1e8, *(uint64_u *)local_120, 0xffffffffffffffff);
            sub_141374c20(&local_1e8, ", b=", 0xffffffffffffffff);
            sub_141374c20(&local_1e8, *(uint64_u *)local_118, 0xffffffffffffffff);
            sub_141374c20(&local_1e8, ", c=", 0xffffffffffffffff);
            sub_141374c20(&local_1e8, *(uint64_u *)local_110, 0xffffffffffffffff);
            sub_141374c20(&local_1e8, ", d=", 0xffffffffffffffff);
            sub_141374c20(&local_1e8, *(uint64_u *)local_108, 0xffffffffffffffff);
            sub_141374c20(&local_1e8, ", tx=", 0xffffffffffffffff);
            sub_141374c20(&local_1e8, *(uint64_u *)local_100, 0xffffffffffffffff);
            sub_141374c20(&local_1e8, ", ty=", 0xffffffffffffffff);
            sub_141374c20(&local_1e8, *(uint64_u *)local_f8, 0xffffffffffffffff);
            sub_141374c20(&local_1e8, &g_142002632, 0xffffffffffffffff);
            v12 = local_1e8 & 0xfffffffffffffffc;
            v13 = (struct s_1414a3260_36 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), v12 + 12, *(uint64_u *)v12 & 0x7fffffffffffffff);
            v13->f0x18_32 = v13->f0x18_32 + 1;
            v14 = (struct s_1414a3260_37 *)a1->f0x8_64;
            if (v14->f0x0_8 >= 5) {
                sub_1414e77a0(v14);
            }
            v14->f0x0_8 = 5;
            v14->f0x8_64 = (uint64_t)v13;
            v15 = v13->f0x18_32;
            v13->f0x18_32 = v15;
            if (v15 == 0) {
                sub_1413c5580(v13);
            }
            v16 = (void *)(local_1e8 & 0xfffffffffffffffc);
            v17 = v16 + 8;
            v18 = *(uint32_u *)v17;
            *(uint32_u *)v17 = v18 - 1;
            if (v18 == 1) {
                v19 = *(ptr_u *)&g_14251f348;
                VCALL(v19, 12)(v19, v16) /* likely */;
            }
            v20 = (uint64_t)local_f0;
            v21 = 6;
            do {
                v20 = v20 - 8;
                v22 = *(ptr_u *)v20;
                v23 = v22->f0x18_32;
                v22->f0x18_32 = v23 - 1;
                if (v23 == 1) {
                    sub_1413c5580(v22);
                }
                v21 = v21 - 1;
            } while (v21 != 0);
            v24 = (uint64_t)&local_28;
            v25 = 6;
            do {
                v24 = v24 - 32;
                if (*(uint8_t *)v24 >= 5) {
                    sub_1414e77a0(v24);
                }
                v25 = v25 - 1;
            } while (v25 != 0);
            __security_check_cookie(local_28 ^ (uint64_t)local_218) /* likely */;
            return;
        }
    }
    sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Matrix") /* likely */;
    __security_check_cookie(local_28 ^ (uint64_t)local_218) /* likely */;
    return;
}
