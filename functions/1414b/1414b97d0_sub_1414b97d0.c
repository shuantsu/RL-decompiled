/* sub_1414b97d0 @ 0x1414b97d0
 * registered (likely) as "toString" in the table at 0x142017dd0 (7 entries)
 * 744 bytes, 23 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b9800 (indirect)
 *   0x1414b986f sub_1414fd310
 *   0x1414b988b sub_141533860
 *   0x1414b98a7 sub_141533860
 *   0x1414b98c3 sub_141533860
 *   0x1414b98df sub_141533860
 *   0x1414b98e8 sub_1413741b0
 *   0x1414b98ff sub_141374c20
 *   0x1414b9912 sub_141374c20
 *   0x1414b9925 sub_141374c20
 *   0x1414b9938 sub_141374c20
 *   0x1414b994b sub_141374c20
 *   0x1414b995e sub_141374c20
 *   0x1414b9971 sub_141374c20
 *   0x1414b9984 sub_141374c20
 *   0x1414b9997 sub_141374c20
 *   0x1414b99d2 sub_1413c4fb0
 *   0x1414b99e9 sub_1414e77a0
 *   0x1414b9a02 sub_1413c5580
 *   0x1414b9a2f (indirect)
 *   0x1414b9a51 sub_1413c5580
 *   0x1414b9a6f sub_1414e77a0
 *   0x1414b9a9d sub_14150d4a0
 *   0x1414b9aa9 __security_check_cookie
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142018dd0 "Rectangle"
 *   0x1420229cc "(x="
 *   0x1420229d0 ", y="
 *   0x1420229f8 ", width="
 *   0x142022a08 ", height="
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x142002632 g_142002632 arg
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414b97d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b97d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b97d0_37 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b97d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b97d0_0) == 56, "");

struct s_1414b97d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414b97d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b97d0_32) == 240, "");

struct s_1414b97d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414b97d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b97d0_33) == 48, "");

struct s_1414b97d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414b97d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b97d0_34) == 32, "");

struct s_1414b97d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b97d0_35) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b97d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b97d0_36) == 28, "");

struct s_1414b97d0_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414b97d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b97d0_37) == 16, "");

struct s_1414b97d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b97d0_38) == 28, "");

// 0x1414b97d0 sub_1414b97d0 (744 bytes)
// likely: that there is no result (heuristic)
void sub_1414b97d0(struct s_1414b97d0_0 *a1)
{
    void *v1, *v2, *v3, *v10, *v11, *v13;
    uint64_t v4, v5, v6, v14, v15, v18, v19;
    struct s_1414b97d0_36 *v7;
    struct s_1414b97d0_37 *v8;
    uint32_t v9, v12, v17;
    struct s_1414b97d0_38 *v16;
    uint8_t local_108[48];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint64_t local_28;

    local_28 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_108;
    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 17) {
            v2 = (void *)a1->f0x10_64;
            v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
            if (v3 == NULL) {
                __security_check_cookie(local_28 ^ (uint64_t)local_108) /* likely */;
                return;
            }
            v4 = (uint64_t)local_a8;
            v5 = 4;
            do {
                *(uint8_t *)v4 = 0;
                v4 = v4 + 32;
                v5 = v5 - 1;
            } while (v5 != 0);
            sub_1414fd310(v3, a1->f0x30_64 + 232, local_a8) /* likely */;
            sub_141533860(local_a8, &local_d0, a1->f0x30_64, 6, 0);
            sub_141533860(local_88, &local_c8, a1->f0x30_64, 6, 0);
            sub_141533860(local_68, &local_c0, a1->f0x30_64, 6, 0);
            sub_141533860(local_48, &local_b8, a1->f0x30_64, 6, 0);
            sub_1413741b0(&local_d8);
            sub_141374c20(&local_d8, "(x=", 0xffffffffffffffff);
            sub_141374c20(&local_d8, *(uint64_u *)local_d0, 0xffffffffffffffff);
            sub_141374c20(&local_d8, ", y=", 0xffffffffffffffff);
            sub_141374c20(&local_d8, *(uint64_u *)local_c8, 0xffffffffffffffff);
            sub_141374c20(&local_d8, ", width=", 0xffffffffffffffff);
            sub_141374c20(&local_d8, *(uint64_u *)local_c0, 0xffffffffffffffff);
            sub_141374c20(&local_d8, ", height=", 0xffffffffffffffff);
            sub_141374c20(&local_d8, *(uint64_u *)local_b8, 0xffffffffffffffff);
            sub_141374c20(&local_d8, &g_142002632, 0xffffffffffffffff);
            v6 = local_d8 & 0xfffffffffffffffc;
            v7 = (struct s_1414b97d0_36 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), v6 + 12, *(uint64_u *)v6 & 0x7fffffffffffffff);
            v7->f0x18_32 = v7->f0x18_32 + 1;
            v8 = (struct s_1414b97d0_37 *)a1->f0x8_64;
            if (v8->f0x0_8 >= 5) {
                sub_1414e77a0(v8);
            }
            v8->f0x0_8 = 5;
            v8->f0x8_64 = (uint64_t)v7;
            v9 = v7->f0x18_32;
            v7->f0x18_32 = v9;
            if (v9 == 0) {
                sub_1413c5580(v7);
            }
            v10 = (void *)(local_d8 & 0xfffffffffffffffc);
            v11 = v10 + 8;
            v12 = *(uint32_u *)v11;
            *(uint32_u *)v11 = v12 - 1;
            if (v12 == 1) {
                v13 = *(ptr_u *)&g_14251f348;
                VCALL(v13, 12)(v13, v10) /* likely */;
            }
            v14 = (uint64_t)local_b0;
            v15 = 4;
            do {
                v14 = v14 - 8;
                v16 = *(ptr_u *)v14;
                v17 = v16->f0x18_32;
                v16->f0x18_32 = v17 - 1;
                if (v17 == 1) {
                    sub_1413c5580(v16);
                }
                v15 = v15 - 1;
            } while (v15 != 0);
            v18 = (uint64_t)&local_28;
            v19 = 4;
            do {
                v18 = v18 - 32;
                if (*(uint8_t *)v18 >= 5) {
                    sub_1414e77a0(v18);
                }
                v19 = v19 - 1;
            } while (v19 != 0);
            __security_check_cookie(local_28 ^ (uint64_t)local_108) /* likely */;
            return;
        }
    }
    sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Rectangle") /* likely */;
    __security_check_cookie(local_28 ^ (uint64_t)local_108) /* likely */;
    return;
}
