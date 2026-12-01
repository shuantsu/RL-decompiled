/* sub_1415dca20 @ 0x1415dca20
 * 801 bytes, 41 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415dca96 sub_141560fd0
 *   0x1415dcaa3 sub_1413741b0
 *   0x1415dcac0 class_14200f718::class_14200f718
 *   0x1415dcad1 sub_1413b0060
 *   0x1415dcadb sub_1413af7d0
 *   0x1415dcb5f (indirect)
 *   0x1415dcb75 class_14200f578::class_14200f578 (2)
 *   0x1415dcb8a sub_1413adcc0
 *   0x1415dcb94 sub_1413af7d0
 *   0x1415dcbaa sub_1413aeba0
 *   0x1415dcbb4 class_14200f718::~class_14200f718
 *   0x1415dcbc4 sub_1415dc590
 *   0x1415dcbe9 (indirect)
 *   0x1415dcc14 __security_check_cookie
 *   0x1415dccb5 sub_1413c5280
 *   0x1415dccc5 sub_1413740e0
 *   0x1415dccd4 sub_1415dc590
 *   0x1415dccf9 (indirect)
 * structure: 22 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142029130 "{0}"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415dca20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415dc590_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1415dca20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415dca20_32 * */
    uint64_t f0x30_64; /* struct s_1415dca20_33 * */
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dca20_1) == 68, "");

struct s_1415dca20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dca20_32) == 124, "");

struct class_14200f718; /* likely: a class, its layout is in types.h */

struct class_14200f578; /* likely: a class, its layout is in types.h */

struct s_1415dca20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dca20_33) == 16, "");

struct s_1415dca20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dca20_34) == 16, "");

// 0x1415dca20 sub_1415dca20 (801 bytes)
// likely: that there is no result (heuristic)
void sub_1415dca20(uint64_t a1, struct s_1415dca20_1 *a2)
{
    struct s_1415dca20_32 *v1;
    uint32_t v2, v4, v13, v15, v29;
    uint64_t v3, v5, v8, v17, v19, v22, v24, v26, v32;
    void *v6, *v9, *v11, *v12, *v14, *v18, *v21, *v25, *v27, *v28, *v30, *v33;
    struct class_14200f578 *v7;
    struct class_14200f578 *v10;
    struct s_1415dca20_33 *v16;
    uint128_t v20;
    struct s_1415dca20_34 *v23, *v31;
    uint64_t local_498;
    uint8_t local_488[16];
    uint8_t local_478[16];
    uint32_t local_468;
    uint64_t local_460;
    uint8_t local_448[9];
    uint8_t local_43f;
    uint64_t local_268;
    uint64_t local_60;
    uint64_t local_58;

    v1 = (struct s_1415dca20_32 *)a2->f0x28_64;
    if (v1->f0x78_32 == 7) {
        if ((~(v1->f0x70_8 >> 5) & 1) != 0) {
            v2 = a2->f0x40_32;
            if (v2 == 0) {
                return;
            }
            v3 = 0;
            v4 = 0;
            do {
                v5 = sub_141560fd0((void *)a2 + 64, v3);
                sub_1413741b0(&local_498);
                local_468 = 0;
                local_460 = (uint64_t)&local_498;
                class_14200f718__ctor((struct class_14200f718 *)local_448, &local_468);
                sub_1413b0060(local_448, "{0}");
                if ((uint8_t)sub_1413af7d0(local_448) != 0) {
                    do {
                        if (local_58 < 96) {
                            v6 = (void *)local_268;
                            if (v6 == NULL) {
                                v6 = *(ptr_u *)&g_14251f348;
                            }
                            v7 = (struct class_14200f578 *)VCALL(v6, 9)(v6, 96, 8, 0) /* likely */;
                        } else {
                            v7 = (struct class_14200f578 *)local_60;
                            v8 = (((uint64_t)v7 + 95) & 0xfffffffffffffff8) + 8;
                            local_60 = v8;
                            v9 = (void *)(v8 - (uint64_t)&local_268);
                            local_58 = (uint64_t)v9 - 8 > 511 ? 0 : 520 - (uint64_t)v9;
                        }
                        if (v7 == NULL) {
                            v10 = NULL;
                        } else {
                            v10 = (struct class_14200f578 *)class_14200f578__ctor_2(v7, local_448, v4);
                        }
                        sub_1413adcc0(local_448, v10, 1);
                    } while ((uint8_t)sub_1413af7d0(local_448) != 0);
                }
                local_43f = local_43f + 1;
                sub_1413aeba0(local_448);
                class_14200f718__dtor((struct class_14200f718 *)local_448);
                sub_1415dc590(a1, &local_498, v5) /* likely */;
                v11 = (void *)(local_498 & 0xfffffffffffffffc);
                v12 = v11 + 8;
                v13 = *(uint32_u *)v12;
                *(uint32_u *)v12 = v13 - 1;
                if (v13 == 1) {
                    v14 = *(ptr_u *)&g_14251f348;
                    VCALL(v14, 12)(v14, v11) /* likely */;
                }
                v15 = v4 + 1;
                v3 = v3 + 1;
                v4 = v15;
            } while (v4 < v2);
            return;
        }
    }
    if ((uint64_t)a2 == 0xffffffffffffffd0) {
        return;
    }
    v16 = (struct s_1415dca20_33 *)a2->f0x30_64;
    if (v16 != NULL) {
        v17 = v16->f0x8_64;
        v18 = (void *)v16 + 16;
        v19 = 0;
        while (*(uint64_u *)v18 == -2) {
            v19 = v19 + 1;
            if (v19 > v17) break;
            v18 = v18 + 64;
        }
        *(ptr_u *)local_478 = (void *)a2 + 48;
        *(uint64_u *)&local_478[8] = v19;
        v20 = *(uint128_u *)local_478;
    } else {
        *(uint128_u *)local_478 = 0;
        v20 = 0;
    }
    *(uint128_u *)local_488 = v20;
    v21 = *(ptr_u *)local_488;
    v22 = *(uint64_u *)&local_488[8];
    for (;;) {
        if (v21 == NULL) {
            return;
        }
        v23 = *(ptr_u *)v21;
        if (v23 == NULL) {
            return;
        }
        if ((int64_t)v22 > (int64_t)v23->f0x8_64) {
            return;
        }
        v24 = v22 << 6;
        v25 = (void *)v23 + 40 + v24;
        v26 = *(uint64_u *)*(uint64_u *)v25;
        sub_1415dc590(a1, sub_1413740e0(local_488, v26, (uint32_t)sub_1413c5280(v25)), (void *)v23 + v24 + 48) /* likely */;
        v27 = (void *)(*(uint64_u *)local_488 & 0xfffffffffffffffc);
        v28 = v27 + 8;
        v29 = *(uint32_u *)v28;
        *(uint32_u *)v28 = v29 - 1;
        if (v29 == 1) {
            v30 = *(ptr_u *)&g_14251f348;
            VCALL(v30, 12)(v30, v27) /* likely */;
        }
        v31 = *(ptr_u *)v21;
        v32 = v31->f0x8_64;
        if ((int64_t)v22 > (int64_t)v32) continue;
        v22 = v22 + 1;
        if (v22 > v32) continue;
        v33 = (void *)v31 + ((v22 << 6) + 16);
        while (*(uint64_u *)v33 == -2) {
            v22 = v22 + 1;
            if (v22 > v32) break;
            v33 = v33 + 64;
        }
    }
}
