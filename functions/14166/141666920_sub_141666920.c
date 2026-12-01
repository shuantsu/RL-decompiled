/* sub_141666920 @ 0x141666920
 * 439 bytes, 27 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416669c6 (indirect)
 *   0x1416669e5 sub_141574590
 *   0x141666a05 sub_141576500
 *   0x141666aae (indirect)
 *   0x141666ab8 sub_141650390
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141666920(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141666920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141666920_36 * */
    uint8_t _pad_0x50[168];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[216];
    uint64_t f0x1f0_64; /* struct class_4149 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666920_0) == 504, "");

struct s_141666920_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163d400_0 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666920_1) == 64, "");

struct s_141666920_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141666920_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666920_32) == 16, "");

struct s_141666920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666920_33) == 24, "");

struct s_141666920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141666920_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666920_34) == 16, "");

struct s_141666920_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666920_35) == 24, "");

struct class_142027c40; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_14163d400_0; /* likely: accessed elsewhere (types.h) */

struct class_142051d18; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct s_141666920_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666920_36) == 48, "");

struct s_141666920_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666920_37) == 36, "");

struct s_141666920_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666920_38) == 28, "");

// 0x141666920 sub_141666920 (439 bytes)
// likely: that there is no result (heuristic)
void sub_141666920(struct s_141666920_0 *a1, struct s_141666920_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v6, v9, v13;
    struct s_141666920_32 *v4;
    struct s_141666920_35 *v5;
    struct s_14163d400_0 *v7;
    struct class_142051d18 *v8;
    struct s_141666920_36 *v10;
    uint32_t v11, v12, v16, v18;
    struct s_141666920_37 *v14;
    void *v15, *v17, *v19;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0xf8_64 == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0xf8_64 - 1;
        v3 = (uint64_t)((uint32_t)v2 & 0x3f) * 136 + *(uint64_u *)(a1->f0x110_64 + (v2 >> 6 << 3));
        v4 = *(ptr_u *)(v3 + 56);
        if (v4->f0x8_64 == 0) {
            v5 = *(ptr_u *)(*(uint64_u *)(v3 + 24) + 8);
            if ((v5->f0x0_32 & 0x1f) - 12 > 3) {
                v1 = 0;
            } else {
                v1 = v5->f0x10_64;
            }
        } else {
            v1 = *(uint64_u *)(v4->f0x0_64 + 16);
        }
    }
    v6 = a2->f0x38_64;
    v7 = (struct s_14163d400_0 *)a2->f0x28_64;
    v8 = *(ptr_u *)(a1->f0x1f0_64 + 200);
    if (v8->f0x88_64 == 0) {
        v8->vt->vf11_DumpTempAllocsToFile(v8) /* likely */;
    }
    sub_141574590(v8->f0x88_64, &shadow_0, v7, a3, v6, v1);
    v9 = shadow_0;
    local_38 = 0;
    local_30 = 0;
    sub_141576500(&local_38, v9);
    v10 = (struct s_141666920_36 *)a1->f0x48_64;
    a1->f0x48_64 = (uint64_t)&v10->f0x20_32;
    if ((uint64_t)v10 != 0xffffffffffffffe0) {
        v10->f0x20_32 = local_38;
        v10->f0x28_64 = local_30;
        *(uint128_u *)((void *)v10 + 48) = *(uint128_u *)local_28;
        v11 = local_38;
        v12 = v11 & 0x1f;
        if (v12 >= 10) {
            if (((uint8_t)(v11 >> 9) & 1) == 0) {
                if (v12 == 10) {
                    v13 = *(uint64_u *)local_28 + 24;
                    *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
                } else if (v12 >= 11) {
                    if (v12 < 16) {
                        v14 = *(ptr_u *)local_28;
                    } else {
                        if (v12 > 17) goto L_b21;
                        v14 = *(ptr_u *)&local_28[8];
                    }
                    if (v14 != NULL) {
                        v14->f0x20_32 = v14->f0x20_32 + 1;
                        v14->f0x20_32 = v14->f0x20_32 & 0x8fbfffff;
                    }
                }
            } else {
                v15 = (void *)local_30;
                *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
            }
        }
    }
L_b21:
    v16 = local_38;
    if ((uint8_t)(v16 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v16 >> 9) & 1) == 0) {
        sub_141650390(&local_38);
    } else {
        v17 = (void *)local_30;
        v18 = *(uint32_u *)v17;
        *(uint32_u *)v17 = v18 - 1;
        if (v18 == 1) {
            v19 = *(ptr_u *)&g_14251f348;
            VCALL(v19, 12)(v19, v17) /* likely */;
        }
    }
    return;
}
