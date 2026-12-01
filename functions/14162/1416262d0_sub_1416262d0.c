/* sub_1416262d0 @ 0x1416262d0
 * 1081 bytes, 47 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141626365 sub_1413741b0
 *   0x141626382 class_14200f718::class_14200f718
 *   0x141626392 sub_1413b0060
 *   0x1416263a0 sub_141381120
 *   0x1416263a9 sub_1413aeba0
 *   0x1416263b2 class_14200f718::~class_14200f718
 *   0x1416263d7 sub_141374e20
 *   0x141626401 (indirect)
 *   0x141626416 sub_1413741b0
 *   0x141626436 class_14200f718::class_14200f718
 *   0x141626449 sub_1413b0060
 *   0x14162645a sub_141381560
 *   0x141626466 sub_1413aeba0
 *   0x141626472 class_14200f718::~class_14200f718
 *   0x141626497 sub_141374e20
 *   0x1416264b8 sub_141653080
 *   0x14162656f sub_14163bcd0
 *   0x1416265b1 (indirect)
 *   0x1416265be sub_141650390
 *   0x1416265d6 sub_1413c4ca0
 *   0x14162664a sub_141622670
 *   0x141626676 sub_141622590
 *   0x141626688 sub_1416262d0
 *   0x1416266bd sub_141650390
 *   0x1416266e4 sub_141374e20
 *   0x1416266f9 __security_check_cookie
 * structure: 19 ifs, 1 switches, 0 loops, 11 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200d270 "undefined"
 *   0x14200d27c "null"
 *   0x14200d284 "true"
 *   0x14200d28c "false"
 *   0x142029130 "{0}"
 *   0x14202abb8 "function Function() {}"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1416262d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141374e20_0; /* likely: accessed elsewhere (types.h) */

struct s_1416262d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64; /* struct s_1416262d0_33 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416262d0_0) == 24, "");

struct class_14200f718; /* likely: a class, its layout is in types.h */

struct s_1416262d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416262d0_32) == 12, "");

struct s_1416262d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_1416262d0_34 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416262d0_33) == 64, "");

struct s_1416262d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416262d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416262d0_34) == 136, "");

struct s_1416262d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416262d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416262d0_35) == 24, "");

struct s_1416262d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416262d0_36) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416262d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416262d0_37) == 28, "");

// 0x1416262d0 sub_1416262d0 (1081 bytes)
// likely: the result (heuristic)
void *sub_1416262d0(struct s_1416262d0_0 *a1, void *a2, struct s_141374e20_0 *a3)
{
    uint32_t v1, v9, v13, v25, v26, v28, v31, v32, v34;
    uint64_t v2, v3, v4, v5, v6, v7, v11, v12, v14, v15, v16, v17, v19, v20, v21, v22, v30, v37, v38;
    struct s_1416262d0_32 *v8;
    bool v10;
    struct s_1416262d0_33 *v18, *v23;
    struct s_1413c4ca0_0 *v24;
    struct s_1416262d0_37 *v27;
    uint128_t v29;
    void *v33, *v35, *v36;
    uint8_t local_8d8[1];
    uint8_t local_8d7[7];
    uint32_t local_8d0;
    uint64_t local_8c8;
    uint128_t local_8c0;
    uint32_t local_8b0;
    uint32_t local_8ac;
    uint64_t local_8a8;
    uint64_t local_8a0;
    uint8_t local_898[16];
    uint8_t local_888[16];
    uint32_t local_878;
    uint64_t local_870;
    uint32_t local_860;
    uint64_t local_858;
    uint8_t local_848[1024];
    uint8_t local_448[1024];
    uint8_t local_48[40];

    v1 = a1->f0x0_32 & 0x1f;
    if (v1 > 17) {
        *(uint8_t *)a2 = 1;
        return a2;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (uint64_t)"undefined";
        v3 = 0xffffffffffffffff;
        sub_141374e20(a3, v2, v3);
        break;
    case 1:
        v4 = a1->f0x10_8 != 0 ? (uint64_t)"true" : (uint64_t)"false";
        v5 = 0xffffffffffffffff;
        sub_141374e20(a3, v4, v5);
        break;
    case 2:
        local_8b0 = a1->f0x10_32;
        sub_1413741b0(&local_8a8);
        local_878 = 0;
        local_870 = (uint64_t)&local_8a8;
        class_14200f718__ctor((struct class_14200f718 *)local_848, &local_878);
        sub_1413b0060(local_848, "{0}");
        sub_141381120(local_848, &local_8b0);
        sub_1413aeba0(local_848);
        class_14200f718__dtor((struct class_14200f718 *)local_848);
        v6 = local_8a8 & 0xfffffffffffffffc;
        sub_141374e20(a3, v6 + 12, *(uint64_u *)v6 & 0x7fffffffffffffff);
        v7 = local_8a8;
        v8 = (struct s_1416262d0_32 *)(v7 & 0xfffffffffffffffc);
        v9 = v8->f0x8_32;
        v8->f0x8_32 = v9 - 1;
        v10 = v9 == 1;
        goto L_b7;
    case 3:
        local_8ac = a1->f0x10_32;
        sub_1413741b0(&local_8a0);
        local_860 = 0;
        local_858 = (uint64_t)&local_8a0;
        class_14200f718__ctor((struct class_14200f718 *)local_448, &local_860);
        sub_1413b0060(local_448, "{0}");
        sub_141381560(local_448, &local_8ac);
        sub_1413aeba0(local_448);
        class_14200f718__dtor((struct class_14200f718 *)local_448);
        v11 = local_8a0 & 0xfffffffffffffffc;
        sub_141374e20(a3, v11 + 12, *(uint64_u *)v11 & 0x7fffffffffffffff);
        v12 = local_8a0;
        v8 = (struct s_1416262d0_32 *)(v12 & 0xfffffffffffffffc);
        v13 = v8->f0x8_32;
        v8->f0x8_32 = v13 - 1;
        v10 = v13 == 1;
        goto L_b7;
    case 4:
        v14 = sub_141653080(local_48, 40, a1->f0x10_64);
        v15 = (uint64_t)local_48;
        sub_141374e20(a3, v15, v14);
        break;
    case 5: case 7: case 16: case 17:
        v16 = (uint64_t)"function Function() {}";
        v17 = 0xffffffffffffffff;
        sub_141374e20(a3, v16, v17);
        break;
    case 6: case 8: case 9:
        break;
    case 10:
        v18 = (struct s_1416262d0_33 *)a1->f0x10_64;
        if (v18 == NULL) goto L_1416266d6;
        v19 = v18->f0x0_64;
        v20 = v18->f0x20_32;
        sub_141374e20(a3, v19, v20);
        break;
    case 11:
        v21 = *(uint64_u *)*(uint64_u *)(a1->f0x10_64 + 56);
        v22 = 0xffffffffffffffff;
        sub_141374e20(a3, v21, v22);
        break;
    case 12: case 13: case 14: case 15:
        if (v1 - 12 <= 3 && a1->f0x10_64 == 0) goto L_1416266d6;
        v23 = (struct s_1416262d0_33 *)a1->f0x10_64;
        local_8d0 = 0;
        local_8c8 = 0;
        v24 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v23->f0x28_64 + 128) + 16) + 504);
        if (v1 < 5) {
            sub_141622590(&local_8d0, a1);
        } else if (v1 == 10) {
            sub_141622590(&local_8d0, a1);
        } else {
            if (((v1 - 5) & 0xfffffffd) != 0) {
                if (v1 == 11) {
                    sub_141622670(&local_8d0, (void *)v23 + 56);
                    goto L_b35;
                }
                if (v1 <= 15) {
                    if (v23 != NULL) {
                        if (*(uint8_t *)sub_14163bcd0(v23, local_8d8, &local_8d0, 2) != 0) goto L_b35;
                        v25 = local_8d0;
                        v26 = v25;
                        goto L_b22;
                    }
                    v27 = (struct s_1416262d0_37 *)sub_1413c4ca0(v24, "null", 4, 0);
                    *(ptr_u *)local_888 = v27;
                    local_8c0 = *(uint128_u *)local_888;
                    if (v27 == NULL) {
                        local_8d0 = (local_8d0 & 0xffffffec) | 0xc;
                        goto L_b35;
                    }
                    v28 = local_8d0;
                    if ((uint64_t)v27 != v27->f0x8_64 + 104) {
                        local_8d0 = (v28 & 0xffffffea) | 0xa;
                        v27->f0x18_32 = v27->f0x18_32 + 1;
                        goto L_b35;
                    }
                    *(uint64_u *)local_898 = 0;
                    v29 = *(uint128_u *)local_898;
                    local_8d0 = (v28 & 0xffffffec) | 0xc;
                    local_8c0 = v29;
                    goto L_b35;
                }
            }
            local_8d0 = 4;
            *(uint64_u *)local_898 = 0;
            local_8c0 = *(uint128_u *)local_898;
        }
    L_b35:
        v30 = sub_1416262d0(&local_8d0, local_8d7, a3) /* likely */;
        v31 = local_8d0;
        if (*(uint8_t *)v30 != 0) {
            if ((uint8_t)(v31 & 0x1f) < 10) break;
            if (((uint8_t)(v31 >> 9) & 1) == 0) {
                sub_141650390(&local_8d0);
                break;
            }
            v8 = (struct s_1416262d0_32 *)local_8c8;
            v32 = v8->f0x0_32;
            v8->f0x0_32 = v32 - 1;
            v10 = v32 == 1;
            goto L_b7;
        }
        v25 = v31;
        v26 = v31;
    L_b22:
        *(uint8_t *)a2 = 0;
        if ((uint8_t)(v25 & 0x1f) < 10) {
            return a2;
        }
        if (((uint8_t)(v26 >> 9) & 1) == 0) {
            sub_141650390(&local_8d0);
            return a2;
        }
        v33 = (void *)local_8c8;
        v34 = *(uint32_u *)v33;
        *(uint32_u *)v33 = v34 - 1;
        if (v34 != 1) {
            return a2;
        }
        v35 = *(ptr_u *)&g_14251f348;
        VCALL(v35, 12)(v35, v33) /* likely */;
        return a2;
    default:
        __unreachable();
    }
    *(uint8_t *)a2 = 1;
    return a2;
L_b7:
    if (v10) {
        v36 = *(ptr_u *)&g_14251f348;
        VCALL(v36, 12)(v36, v8) /* likely */;
    }
    *(uint8_t *)a2 = 1;
    return a2;
L_1416266d6:
    v37 = (uint64_t)"null";
    v38 = 0xffffffffffffffff;
    sub_141374e20(a3, v37, v38);
    *(uint8_t *)a2 = 1;
    return a2;
}
