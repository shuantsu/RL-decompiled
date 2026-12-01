/* sub_140535bf0 @ 0x140535bf0
 * 651 bytes, 29 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140535c69 (indirect)
 *   0x140535c7f (indirect)
 *   0x140535c88 (indirect)
 *   0x140535caa sub_1405017c0
 *   0x140535cb6 sub_140505ab0
 *   0x140535ceb (indirect)
 *   0x140535cf4 sub_1405d54c0
 *   0x140535d26 sub_140324c10
 *   0x140535da0 _wcsicmp (import)
 *   0x140535dd7 sub_1402d7bd0
 *   0x140535dfd sub_140324c10
 *   0x140535e3c sub_140324820
 * structure: 17 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f5df8 g_1424f5df8 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140535bf0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be84b0; /* likely: a class, its layout is in types.h; fields used here: f0x2e0_64, f0x2e8_32, f0x3a0_64 */

struct s_140535bf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535bf0_32) == 8, "");

struct s_140535bf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_140535bf0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535bf0_33) == 624, "");

struct s_140535bf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_140535bf0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535bf0_34) == 656, "");

struct s_140535bf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535bf0_35) == 104, "");

struct s_140535bf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535bf0_36) == 416, "");

struct s_140535bf0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140535bf0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535bf0_37) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140535bf0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140535bf0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535bf0_38) == 136, "");

struct s_140535bf0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1912];
    uint64_t f0x778_64; /* pointer */
    uint32_t f0x780_32;
    uint32_t f0x784_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535bf0_39) == 1928, "");

struct s_140535bf0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535bf0_40) == 70, "");

// 0x140535bf0 sub_140535bf0 (651 bytes)
// likely: that there is no result (heuristic)
void sub_140535bf0(struct class_141be84b0 *a1)
{
    uint64_t v1, v4, v5, v13, v14, v16, v17, v23, v24;
    int32_t v2, v12, v15, v18, v19, v21, v22, v25;
    struct s_140535bf0_32 *v3;
    void *v6, *v8;
    struct s_140535bf0_37 *v7;
    struct s_140535bf0_38 *v9;
    struct s_140535bf0_39 *v10;
    struct s_140535bf0_40 *v11;
    uint32_t v20;
    uint64_t local_38;
    uint8_t local_30[8];

    if (a1->f0x3a0_64 == 0) {
        return;
    }
    if ((int32_t)a1->f0x2e8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x2e0_64);
        v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x3a0_64 + 616) + 648) + 96) + 408);
        v5 = VCALL(v3, 168)(v3, 0) /* likely */;
        v6 = (void *)v3->f0x0_64;
        if (v5 != v4) {
            v7 = (struct s_140535bf0_37 *)VTCALL(v6, 168)(v3, 0) /* likely */;
            if (v7 != NULL) {
                v8 = *(ptr_u *)&g_1424f5df8;
                if (v8 == NULL) {
                    *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
                    sub_140505ab0();
                    v8 = *(ptr_u *)&g_1424f5df8;
                    if (v8 == NULL) goto L_b12;
                }
                v9 = (struct s_140535bf0_38 *)v7->f0x50_64;
                if (v9 == NULL) {
                    v7 = NULL;
                } else {
                    while (v9 != v8) {
                        v9 = (struct s_140535bf0_38 *)v9->f0x80_64;
                        if (v9 == NULL) {
                            v7 = NULL;
                            break;
                        }
                    }
                }
            }
        L_b12:
            VCALL(v7, 127)(v7, 0) /* likely */;
            sub_1405d54c0(v3);
        } else {
            VTCALL(v6, 170)(v3, 0, 0) /* likely */;
        }
        v10 = *(ptr_u *)&g_1424fb810;
        local_38 = 0;
        *(uint32_u *)local_30 = 35;
        *(uint32_u *)&local_30[4] = 35;
        v11 = (struct s_140535bf0_40 *)sub_140324c10(0, 70, 8) /* likely */;
        local_38 = (uint64_t)v11;
        *(uint64_u *)v11 = 0x75007800690046;
        *(uint64_u *)((void *)v11 + 8) = 0x6f007200500070;
        *(uint64_u *)((void *)v11 + 16) = 0x69007500420063;
        *(uint64_u *)((void *)v11 + 24) = 0x6e00690064006c;
        *(uint64_u *)((void *)v11 + 32) = 0x44004f004c0067;
        *(uint64_u *)((void *)v11 + 40) = 0x64006100750051;
        *(uint64_u *)((void *)v11 + 48) = 0x74006600410073;
        *(uint64_u *)((void *)v11 + 56) = 0x61005300720065;
        v11->f0x40_32 = 0x650076;
        v11->f0x44_16 = 0;
        v12 = v10->f0x780_32;
        if (v12 < 1) {
            v13 = (uint32_t)v12;
        } else {
            v14 = 0;
            v15 = 0;
            do {
                v16 = v14 + v10->f0x778_64;
                if (*(uint32_u *)(v16 + 8) == 0) {
                    v17 = (uint64_t)&g_141a682c0;
                } else {
                    v17 = *(uint64_u *)v16;
                }
                if ((uint32_t)_wcsicmp(v17, v11) /* likely */ == 0) goto L_b25;
                v18 = v15 + 1;
                v19 = v10->f0x780_32;
                v14 = v14 + 16;
                v15 = v18;
            } while (v15 < v19);
            v13 = (uint32_t)v19;
        }
        v20 = v13 + 1;
        v10->f0x780_32 = v20;
        v21 = v10->f0x784_32;
        if ((int32_t)v20 > v21) {
            v22 = (uint32_t)sub_1402d7bd0(v20, (uint32_t)v21, 16);
            v10->f0x784_32 = v22;
            v23 = v10->f0x778_64;
            if (v23 != 0 || v22 >= 1) {
                v10->f0x778_64 = sub_140324c10(v23, (uint32_t)(v22 << 4), 8) /* likely */;
            }
        }
        v24 = ((int64_t)(int32_t)v13 << 4) + v10->f0x778_64;
        *(ptr_u *)v24 = v11;
        *(uint32_u *)(v24 + 8) = 35;
        *(uint32_u *)(v24 + 12) = 35;
        v11 = NULL;
    L_b25:
        *(uint64_u *)local_30 = 0;
        if (v11 != NULL) {
            sub_140324820(v11) /* likely */;
            local_38 = 0;
        }
        v25 = v2 + 1;
        v1 = v1 + 8;
        v2 = v25;
    } while (v2 < (int32_t)a1->f0x2e8_32);
    return;
}
