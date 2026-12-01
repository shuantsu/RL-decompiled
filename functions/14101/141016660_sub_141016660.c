/* sub_141016660 @ 0x141016660
 * 463 bytes, 30 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410166a0 sub_141012530
 *   0x1410166fa sub_141012490
 *   0x14101670e sub_141016490
 *   0x141016726 sub_141015c30
 *   0x141016733 sub_141012490
 *   0x14101677c memmove (import)
 *   0x1410167a8 sub_1410159f0
 *   0x1410167b4 sub_141012530
 *   0x1410167fd memmove (import)
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141016660(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141016660_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016660_1) == 48, "");

struct s_141016660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016660_0) == 36, "");

struct s_141016660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016660_32) == 36, "");

struct s_141016660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016660_33) == 36, "");

// 0x141016660 sub_141016660 (463 bytes)
// likely: the result (heuristic)
int8_t sub_141016660(struct s_141016660_0 *a1, struct s_141016660_1 *a2)
{
    uint64_t v1, v7, v8, v9, v10;
    uint8_t v2, v5;
    struct s_141016660_32 *v3;
    uint32_t v4;
    struct s_141016660_33 *v6;

    v1 = a2->f0x0_64;
    if (v1 == 0) {
        if (a2->f0x8_32 == (uint32_t)v1 && a2->f0x10_32 == (uint32_t)v1) {
            if (a2->f0x18_8 == 255 && a2->f0x20_8 == 255 && a2->f0x28_64 == v1) {
                v2 = a1->f0x10_8;
                a1->f0x10_8 = 0;
                return v2;
            }
        }
    }
    v3 = (struct s_141016660_32 *)sub_141012530((void *)a1 + 24, v1);
    if (v3 == NULL) {
        v2 = a1->f0x10_8;
        a1->f0x10_8 = 0;
        return v2;
    }
    v4 = a2->f0x8_32;
    if (v4 == 0 && a2->f0x10_32 == v4) {
        if (a2->f0x18_8 == 255 && a2->f0x20_8 == 255 && a2->f0x28_64 == 0) {
            v5 = v3->f0x10_8;
            v3->f0x10_8 = 0;
            goto L_b20;
        }
    }
    v6 = (struct s_141016660_33 *)sub_141012490((void *)v3 + 24, v4);
    if (v6 == NULL) {
        v5 = v3->f0x10_8;
        v3->f0x10_8 = 0;
    } else {
        v5 = (uint8_t)sub_141016490(v6, (void *)a2 + 16);
        if (v6->f0x10_8 == 0) {
            if (v6->f0x20_32 == 0) {
                sub_141015c30(v6);
                v7 = sub_141012490((void *)v3 + 24, a2->f0x8_32);
                if (v7 != 0) {
                    v8 = v3->f0x18_64 + (uint64_t)(v3->f0x20_32 - 1) * 40;
                    if (v7 < v8) {
                        memmove(v7, v7 + 40, (uint32_t)((int64_t)(v8 - v7) / 40 * 5) << 3) /* likely */;
                    }
                    v3->f0x20_32 = v3->f0x20_32 - 1;
                }
            }
        }
    }
L_b20:
    if (v3->f0x10_8 != 0) {
        return v5;
    }
    if (v3->f0x20_32 != 0) {
        return v5;
    }
    sub_1410159f0(v3);
    v9 = sub_141012530((void *)a1 + 24, a2->f0x0_64);
    if (v9 != 0) {
        v10 = a1->f0x18_64 + (uint64_t)(a1->f0x20_32 - 1) * 40;
        if (v9 < v10) {
            memmove(v9, v9 + 40, (uint32_t)((int64_t)(v10 - v9) / 40 * 5) << 3) /* likely */;
        }
        a1->f0x20_32 = a1->f0x20_32 - 1;
    }
    return v5;
}
