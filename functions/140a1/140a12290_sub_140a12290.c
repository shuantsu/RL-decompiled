/* sub_140a12290 @ 0x140a12290
 * 537 bytes, 15 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a122b9 (indirect)
 *   0x140a122c4 (indirect)
 *   0x140a122db (indirect)
 *   0x140a12321 class_141b90da8::class_141b90da8 (78)
 *   0x140a12344 sub_140a11380
 *   0x140a1238d (indirect)
 *   0x140a12397 sub_140506fb0
 *   0x140a123b6 (indirect)
 *   0x140a123d9 (indirect)
 *   0x140a123ed class_141b90da8::class_141b90da8 (80)
 *   0x140a12407 sub_140a118c0
 *   0x140a12417 (indirect)
 *   0x140a12421 sub_140506fb0
 *   0x140a12440 (indirect)
 *   0x140a12463 (indirect)
 *   0x140a12485 class_141b90da8::class_141b90da8 (78)
 *   0x140a1249f sub_140a11380
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140a12290(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a70850_1 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140a12290_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[44];
    uint64_t f0x118_64; /* struct s_140a12290_33 * */
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12290_1) == 296, "");

struct s_140a12290_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12290_32) == 8, "");

struct s_140a12290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12290_33) == 564, "");

struct class_141b90da8; /* likely: a class, its layout is in types.h */

struct s_140a12290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12290_34) == 448, "");

struct s_140a08fe0_3; /* likely: accessed elsewhere (types.h) */

struct s_140a12290_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12290_35) == 448, "");

struct s_140a05940_3; /* likely: accessed elsewhere (types.h) */

// 0x140a12290 sub_140a12290 (537 bytes)
// likely: that there is no result (heuristic)
void sub_140a12290(void *a1, struct s_140a12290_1 *a2)
{
    void *v1, *v4, *v5, *v8, *v13;
    struct s_140a12290_32 *v2;
    uint64_t v3, v6, v9, v11;
    struct s_140a08fe0_3 *v7;
    struct s_140a05940_3 *v10;
    struct class_141b90da8 *v12;
    uint8_t local_78[96];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x120_64;
    v2 = (struct s_140a12290_32 *)VCALL(v1, 0)(v1) /* likely */;
    v3 = VCALL(v2, 60)(v2) /* likely */;
    if ((uint32_t)VCALL(v2, 52)(v2) /* likely */ == 0) {
        if (*(uint32_u *)(a2->f0x118_64 + 560) != 0) {
            if ((uint32_t)VCALL(v2, 7)(v2) /* likely */ == 0) {
                if ((uint32_t)sub_140506fb0(v2) == 0) {
                    v4 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                    v5 = (void *)VCALL(v4, 97)(v4, 0, 0) /* likely */;
                    v6 = (uint64_t)((uint32_t)((uint64_t)a2->f0xe8_32 >> 14) & 7) * 5928;
                    v7 = (struct s_140a08fe0_3 *)VCALL(v5, 0)(v5) /* likely */;
                    sub_140a118c0(a1 + 16 + v6, a2, shadow_1, class_141b90da8__ctor_80((struct class_141b90da8 *)local_78, a2->f0x118_64, v5, v7));
                    return;
                }
            }
        }
        if ((uint32_t)VCALL(v2, 7)(v2) /* likely */ == 0) {
            if ((uint32_t)sub_140506fb0(v2) == 0) {
                v8 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                v1 = (void *)VCALL(v8, 97)(v8, 0, 0) /* likely */;
            }
        }
        v9 = (uint64_t)((uint32_t)((uint64_t)a2->f0xe8_32 >> 14) & 7) * 5928;
        v10 = (struct s_140a05940_3 *)VCALL(v1, 0)(v1) /* likely */;
        sub_140a11380(a1 + 120 + v9, a2, shadow_1, class_141b90da8__ctor_78((struct class_141b90da8 *)local_78, a2->f0x118_64, v1, v10, 0, 0, 0));
    } else {
        v11 = (uint64_t)((uint32_t)((uint64_t)a2->f0xe8_32 >> 14) & 7) * 5928;
        v12 = (struct class_141b90da8 *)class_141b90da8__ctor_78((struct class_141b90da8 *)local_78, a2->f0x118_64, v1, v2, 0, 0, 0);
        if ((uint32_t)v3 != 6) {
            v13 = a1 + 224;
        } else {
            v13 = a1 + 328;
        }
        sub_140a11380(v13 + v11, a2, shadow_1, v12);
    }
    return;
}
