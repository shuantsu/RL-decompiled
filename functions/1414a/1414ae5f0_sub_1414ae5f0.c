/* sub_1414ae5f0 @ 0x1414ae5f0
 * registered (likely) as "toString" in the table at 0x142017b50 (4 entries)
 * 1145 bytes, 30 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ae623 (indirect)
 *   0x1414ae670 sub_141533860
 *   0x1414ae67f sub_1414e77a0
 *   0x1414ae6ac sub_141533860
 *   0x1414ae6bb sub_1414e77a0
 *   0x1414ae6e8 sub_141533860
 *   0x1414ae6f7 sub_1414e77a0
 *   0x1414ae724 sub_141533860
 *   0x1414ae733 sub_1414e77a0
 *   0x1414ae760 sub_141533860
 *   0x1414ae76f sub_1414e77a0
 *   0x1414ae79c sub_141533860
 *   0x1414ae7ab sub_1414e77a0
 *   0x1414ae7d8 sub_141533860
 *   0x1414ae7e7 sub_1414e77a0
 *   0x1414ae814 sub_141533860
 *   0x1414ae823 sub_1414e77a0
 *   0x1414ae833 sub_1413741d0
 *   0x1414ae847 sub_141374e20
 *   0x1414ae85b sub_141374e20
 *   0x1414ae86f sub_141374e20
 *   0x1414ae883 sub_141374e20
 *   0x1414ae897 sub_141374e20
 *   0x1414ae8ab sub_141374e20
 *   0x1414ae8bf sub_141374e20
 *   0x1414ae8d3 sub_141374e20
 *   0x1414ae8e7 sub_141374e20
 *   0x1414ae8fb sub_141374e20
 *   0x1414ae90f sub_141374e20
 *   0x1414ae923 sub_141374e20
 *   0x1414ae937 sub_141374e20
 *   0x1414ae94b sub_141374e20
 *   0x1414ae95f sub_141374e20
 *   0x1414ae973 sub_141374e20
 *   0x1414ae987 sub_141374e20
 *   0x1414ae9bc sub_1413c4fb0
 *   0x1414ae9d3 sub_1414e77a0
 *   0x1414ae9ec sub_1413c5580
 *   0x1414ae9f5 sub_1413743b0
 *   0x1414aea21 sub_1413c5580
 *   0x1414aea47 sub_14150d4a0
 *   0x1414aea53 __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142018f50 "ColorTransform"
 *   0x142021fa8 "(redMultiplier="
 *   0x142021fb8 ", greenMultiplier="
 *   0x142021fd0 ", blueMultiplier="
 *   0x142021fe8 ", alphaMultiplier="
 *   0x142022000 ", redOffset="
 *   0x142022010 ", greenOffset="
 *   0x142022020 ", blueOffset="
 *   0x142022030 ", alphaOffset="
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142002632 g_142002632 arg
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414ae5f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ae5f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414ae5f0_37 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414ae5f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae5f0_0) == 56, "");

struct s_1414ae5f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414ae5f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae5f0_32) == 240, "");

struct s_1414ae5f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414ae5f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae5f0_33) == 48, "");

struct s_1414ae5f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414ae5f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae5f0_34) == 32, "");

struct s_1414ae5f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae5f0_35) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ae5f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae5f0_36) == 28, "");

struct s_1414ae5f0_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414ae5f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae5f0_37) == 16, "");

struct s_1414ae5f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae5f0_38) == 28, "");

// 0x1414ae5f0 sub_1414ae5f0 (1145 bytes)
// likely: that there is no result (heuristic)
void sub_1414ae5f0(struct s_1414ae5f0_0 *a1)
{
    void *v1, *v2;
    struct s_1414ae5f0_32 *v3, *v5, *v7, *v9, *v11, *v13, *v15, *v17;
    uint64_t v4, v19, v23, v24;
    uint128_t v6, v8, v10, v12, v14, v16, v18;
    struct s_1414ae5f0_36 *v20;
    struct s_1414ae5f0_37 *v21;
    uint32_t v22, v26;
    struct s_1414ae5f0_38 *v25;
    uint8_t local_d8[48];
    uint8_t local_a8;
    uint64_t local_a0;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_d8;
    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 18) {
            v2 = (void *)a1->f0x10_64;
            v3 = (struct s_1414ae5f0_32 *)a1->f0x30_64;
            local_a8 = 3;
            v4 = v2 == NULL ? 112 : (uint64_t)v2 + 80;
            local_a0 = v_fconvert32to64x2((uint64_t)*(uint32_u *)v4);
            sub_141533860(&local_a8, &local_58, v3, 6, 0);
            if (local_a8 >= 5) {
                sub_1414e77a0(&local_a8);
            }
            v5 = (struct s_1414ae5f0_32 *)a1->f0x30_64;
            v6 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v4 + 4));
            local_a8 = 3;
            local_a0 = v6;
            sub_141533860(&local_a8, &local_50, v5, 6, 0);
            if (local_a8 >= 5) {
                sub_1414e77a0(&local_a8);
            }
            v7 = (struct s_1414ae5f0_32 *)a1->f0x30_64;
            v8 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v4 + 8));
            local_a8 = 3;
            local_a0 = v8;
            sub_141533860(&local_a8, &local_48, v7, 6, 0);
            if (local_a8 >= 5) {
                sub_1414e77a0(&local_a8);
            }
            v9 = (struct s_1414ae5f0_32 *)a1->f0x30_64;
            v10 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v4 + 12));
            local_a8 = 3;
            local_a0 = v10;
            sub_141533860(&local_a8, &local_40, v9, 6, 0);
            if (local_a8 >= 5) {
                sub_1414e77a0(&local_a8);
            }
            v11 = (struct s_1414ae5f0_32 *)a1->f0x30_64;
            v12 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v4 + 16));
            local_a8 = 3;
            local_a0 = v12;
            sub_141533860(&local_a8, &local_38, v11, 6, 0);
            if (local_a8 >= 5) {
                sub_1414e77a0(&local_a8);
            }
            v13 = (struct s_1414ae5f0_32 *)a1->f0x30_64;
            v14 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v4 + 20));
            local_a8 = 3;
            local_a0 = v14;
            sub_141533860(&local_a8, &local_30, v13, 6, 0);
            if (local_a8 >= 5) {
                sub_1414e77a0(&local_a8);
            }
            v15 = (struct s_1414ae5f0_32 *)a1->f0x30_64;
            v16 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v4 + 24));
            local_a8 = 3;
            local_a0 = v16;
            sub_141533860(&local_a8, &local_28, v15, 6, 0);
            if (local_a8 >= 5) {
                sub_1414e77a0(&local_a8);
            }
            v17 = (struct s_1414ae5f0_32 *)a1->f0x30_64;
            v18 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v4 + 28));
            local_a8 = 3;
            local_a0 = v18;
            sub_141533860(&local_a8, &local_20, v17, 6, 0);
            if (local_a8 >= 5) {
                sub_1414e77a0(&local_a8);
            }
            sub_1413741d0(&local_88, *(uint64_u *)&g_14251f348);
            sub_141374e20(&local_88, "(redMultiplier=", 0xffffffffffffffff);
            sub_141374e20(&local_88, *(uint64_u *)local_58, 0xffffffffffffffff);
            sub_141374e20(&local_88, ", greenMultiplier=", 0xffffffffffffffff);
            sub_141374e20(&local_88, *(uint64_u *)local_50, 0xffffffffffffffff);
            sub_141374e20(&local_88, ", blueMultiplier=", 0xffffffffffffffff);
            sub_141374e20(&local_88, *(uint64_u *)local_48, 0xffffffffffffffff);
            sub_141374e20(&local_88, ", alphaMultiplier=", 0xffffffffffffffff);
            sub_141374e20(&local_88, *(uint64_u *)local_40, 0xffffffffffffffff);
            sub_141374e20(&local_88, ", redOffset=", 0xffffffffffffffff);
            sub_141374e20(&local_88, *(uint64_u *)local_38, 0xffffffffffffffff);
            sub_141374e20(&local_88, ", greenOffset=", 0xffffffffffffffff);
            sub_141374e20(&local_88, *(uint64_u *)local_30, 0xffffffffffffffff);
            sub_141374e20(&local_88, ", blueOffset=", 0xffffffffffffffff);
            sub_141374e20(&local_88, *(uint64_u *)local_28, 0xffffffffffffffff);
            sub_141374e20(&local_88, ", alphaOffset=", 0xffffffffffffffff);
            sub_141374e20(&local_88, *(uint64_u *)local_20, 0xffffffffffffffff);
            sub_141374e20(&local_88, &g_142002632, 0xffffffffffffffff);
            v19 = local_88;
            v20 = (struct s_1414ae5f0_36 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), v19 != 0 ? v19 : (uint64_t)&g_141f45ceb, local_80);
            v20->f0x18_32 = v20->f0x18_32 + 1;
            v21 = (struct s_1414ae5f0_37 *)a1->f0x8_64;
            if (v21->f0x0_8 >= 5) {
                sub_1414e77a0(v21);
            }
            v21->f0x0_8 = 5;
            v21->f0x8_64 = (uint64_t)v20;
            v22 = v20->f0x18_32;
            v20->f0x18_32 = v22;
            if (v22 == 0) {
                sub_1413c5580(v20);
            }
            sub_1413743b0(&local_88);
            v23 = (uint64_t)&local_18;
            v24 = 8;
            do {
                v23 = v23 - 8;
                v25 = *(ptr_u *)v23;
                v26 = v25->f0x18_32;
                v25->f0x18_32 = v26 - 1;
                if (v26 == 1) {
                    sub_1413c5580(v25);
                }
                v24 = v24 - 1;
            } while (v24 != 0);
            __security_check_cookie(local_18 ^ (uint64_t)local_d8) /* likely */;
            return;
        }
    }
    sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "ColorTransform") /* likely */;
    __security_check_cookie(local_18 ^ (uint64_t)local_d8) /* likely */;
    return;
}
