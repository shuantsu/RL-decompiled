/* sub_140a70850 @ 0x140a70850
 * 854 bytes, 46 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7088d sub_140a121b0
 *   0x140a708d9 sub_140a527d0
 *   0x140a708f9 (indirect)
 *   0x140a7093d (indirect)
 *   0x140a7094f (indirect)
 *   0x140a7095f (indirect)
 *   0x140a70968 sub_140506fb0
 *   0x140a70987 (indirect)
 *   0x140a709b3 class_141b90da8::class_141b90da8 (81)
 *   0x140a709cf sub_140a70110
 *   0x140a709da (indirect)
 *   0x140a709e2 sub_140506bf0
 *   0x140a70a16 class_141b90da8::class_141b90da8 (81)
 *   0x140a70a32 sub_140a70110
 *   0x140a70a53 (indirect)
 *   0x140a70a62 (indirect)
 *   0x140a70a66 sub_140506bf0
 *   0x140a70abd sub_140a12290
 *   0x140a70ae5 sub_140aa3800
 *   0x140a70b06 sub_140a7a420
 *   0x140a70b15 sub_140a8abd0
 *   0x140a70b3b sub_140a121b0
 *   0x140a70b89 sub_140a527d0
 * structure: 25 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f69b0 g_1424f69b0 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140a70850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a121b0_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140a70850_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[28440];
    uint32_t f0x6f20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70850_1) == 28452, "");

struct s_140a70850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[44];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[32];
    uint64_t f0x148_64; /* struct s_140a70850_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70850_0) == 336, "");

struct s_140a70850_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[84];
            uint8_t f0x54_8;
            uint8_t _pad_0x55[115];
            uint64_t f0xc8_64; /* struct s_140a70850_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint32_t f0x54_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70850_32) == 208, "");

struct s_140a70850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a70850_34 * */
    uint64_t f0x18_64; /* struct s_140a70850_35 * */
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64; /* struct s_140a70850_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70850_33) == 72, "");

struct s_140a70850_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70850_34) == 337, "");

struct s_140a70850_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70850_35) == 248, "");

struct s_140a70850_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70850_36) == 8, "");

struct s_140a70850_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70850_37) == 448, "");

struct class_141b90da8; /* likely: a class, its layout is in types.h */

// 0x140a70850 sub_140a70850 (854 bytes)
// likely: that there is no result (heuristic)
void sub_140a70850(struct s_140a70850_0 *a1, struct s_140a70850_1 *a2)
{
    struct s_140a70850_33 *v1, *v15;
    struct s_140a70850_34 *v2, *v16;
    uint8_t v3, v17;
    void *v4, *v6, *v9, *v12, *v13;
    struct s_140a70850_36 *v5;
    uint64_t v7, v10, v11, v14;
    struct class_141b90da8 *v8;
    uint8_t local_68[80];
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1424f69b0 == 0) {
        return;
    }
    if ((a1->f0xe8_32 & 0x40000) != 0) {
        sub_140a121b0(a2, a1, *(uint8_t *)shadow_2) /* likely */;
        v1 = *(ptr_u *)(a1->f0x148_64 + 200);
        if (v1 == NULL) {
            return;
        }
        do {
            v2 = (struct s_140a70850_34 *)v1->f0x10_64;
            v3 = v2->f0x150_8;
            if (v3 == 3) goto continue_b8;
            if (((v3 - 5) & 0xfd) == 0) goto continue_b8;
            if (*(uint64_u *)(v1->f0x18_64 + 240) != (uint64_t)v2) {
                sub_140a527d0(a2, a1, v2);
            }
        continue_b8:
            v1 = (struct s_140a70850_33 *)v1->f0x40_64;
        } while (v1 != NULL);
        return;
    }
    if ((uint32_t)VCALL(a2, 42)(a2) /* likely */ != 0 && (*(uint32_u *)(a1->f0x148_64 + 84) & 0x10000) != 0) {
        v4 = (void *)a1->f0x120_64;
        v5 = (struct s_140a70850_36 *)VCALL(v4, 0)(v4) /* likely */;
        if ((uint32_t)VCALL(v5, 52)(v5) /* likely */ == 0) {
            if ((uint32_t)VCALL(v5, 7)(v5) /* likely */ == 0) {
                if ((uint32_t)sub_140506fb0(v5) == 0) {
                    v6 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                    v4 = (void *)VCALL(v6, 97)(v6, 0, 0) /* likely */;
                }
            }
        }
        v7 = (uint64_t)((uint32_t)((uint64_t)a1->f0xe8_32 >> 14) & 7) * 5928;
        v8 = (struct class_141b90da8 *)class_141b90da8__ctor_81((struct class_141b90da8 *)local_68, a1->f0x118_64, v4);
        v9 = (void *)a1 + 336;
        sub_140a70110((void *)a2 + 5424 + v7, a1, v9, v8);
        v10 = VCALL(v5, 60)(v5) /* likely */;
        if ((uint32_t)sub_140506bf0((uint32_t)v10) == 0) {
            v11 = (uint64_t)((uint32_t)((uint64_t)a1->f0xe8_32 >> 14) & 7) * 5928;
            sub_140a70110((void *)a2 + 5528 + v11, a1, v9, class_141b90da8__ctor_81((struct class_141b90da8 *)local_68, a1->f0x118_64, v4));
        }
    }
    v12 = (void *)a1->f0x120_64;
    if (v12 != NULL) {
        v13 = (void *)VCALL(v12, 0)(v12) /* likely */;
        v14 = VCALL(v13, 60)(v13) /* likely */;
        if ((uint32_t)sub_140506bf0((uint32_t)v14) != 0) goto L_b32;
    }
    if ((a1->f0xe8_32 & 0x1c000) == 0x4000) {
        if ((*(uint32_u *)(a1->f0x148_64 + 84) & 0x1000) != 0) {
            sub_140a12290(a2, a1);
        }
        if ((*(uint8_t *)(a1->f0x148_64 + 84) & 1) == 0) {
            *(uint64_u *)shadow_2 = 1;
            sub_140aa3800(a2, a1);
        }
        if ((int32_t)a2->f0x6f20_32 > 0 || *(uint32_u *)&g_1423b8e00 != 0) {
            if ((uint32_t)sub_140a7a420(a1, (void *)a2 + 0x2df8) /* likely */ == 0) {
                sub_140a8abd0(a2, a1);
            }
        }
    }
    if ((a1->f0xe8_32 & 0x1c000) == 0x4000) {
        sub_140a121b0(a2, a1, *(uint8_t *)shadow_2) /* likely */;
    }
L_b32:
    v15 = *(ptr_u *)(a1->f0x148_64 + 200);
    if (v15 == NULL) {
        return;
    }
    do {
        v16 = (struct s_140a70850_34 *)v15->f0x10_64;
        v17 = v16->f0x150_8;
        if (v17 == 3) goto continue_b38;
        if (((v17 - 5) & 0xfd) == 0) goto continue_b38;
        if (*(uint64_u *)(v15->f0x18_64 + 240) != (uint64_t)v16) {
            sub_140a527d0(a2, a1, v16);
        }
    continue_b38:
        v15 = (struct s_140a70850_33 *)v15->f0x40_64;
    } while (v15 != NULL);
    return;
}
