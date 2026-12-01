/* sub_140d1e600 @ 0x140d1e600
 * 554 bytes, 40 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1e642 (indirect)
 *   0x140d1e653 (indirect)
 *   0x140d1e683 (indirect)
 *   0x140d1e6c0 (indirect)
 *   0x140d1e6d7 (indirect)
 *   0x140d1e71a sub_140324c10
 *   0x140d1e756 (indirect)
 *   0x140d1e770 (indirect)
 *   0x140d1e7b7 sub_140324c10
 *   0x140d1e7ee sub_140324c10
 *   0x140d1e816 sub_140324c10
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd50 g_14250dd50 read 8
 * interface:
 *   signature: void sub_140d1e600(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d1e600_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d1e600_34 * */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* struct class_2580 * */
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1e600_1) == 116, "");

struct class_141e1e1e0; /* likely: a class, its layout is in types.h; fields used here: f0x44_32, f0x48_32 */

struct s_140d1e600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1e600_32) == 56, "");

struct s_140d1e600_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1e600_33) == 200, "");

struct s_140d1e600_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1e600_34) == 180, "");

// 0x140d1e600 sub_140d1e600 (554 bytes)
// likely: that there is no result (heuristic)
void sub_140d1e600(uint64_t a1, struct s_140d1e600_1 *a2)
{
    void *v1, *v3, *v4, *v14;
    uint64_t v2, v6, v8, v11, v12, v15, v18, v20, v21;
    struct class_141e1e1e0 *v5;
    uint32_t v7;
    struct s_140d1e600_32 *v9;
    int32_t v10, v13, v17;
    struct s_140d1e600_33 *v16;
    struct s_140d1e600_34 *v19;

    v1 = *(ptr_u *)&g_14250dd50;
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x38_64;
    if (v2 != 0) {
        a2->f0x70_32 = a2->f0x70_32 | 1;
        v3 = *(ptr_u *)&g_14250dd50;
        VCALL(v3, 8)(v3, v2) /* likely */;
        v4 = *(ptr_u *)&g_14250dd50;
        VCALL(v4, 6)(v4, a2->f0x38_64) /* likely */;
        a2->f0x70_32 = a2->f0x70_32 & 0xfffffffe;
        a2->f0x30_8 = 0;
        a2->f0x38_64 = 0;
        v1 = *(ptr_u *)&g_14250dd50;
    }
    v5 = (struct class_141e1e1e0 *)a2->f0x28_64;
    if (v5 != NULL) {
        if (v5->f0x48_32 == 0) {
            v5->f0x44_32 = 1;
        } else {
            v5->vt->vf0_deleting_dtor(v5, 1) /* likely */;
        }
        a2->f0x28_64 = 0;
        v1 = *(ptr_u *)&g_14250dd50;
    }
    if ((int32_t)a2->f0x10_32 >= 1) {
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = a2->f0x8_64 + v6;
            v9 = *(ptr_u *)(v8 + 8);
            VCALL(v1, 16)(v1, *(uint32_u *)v8) /* likely */;
            if (v9->f0x34_32 == 0) {
                v9->f0x30_32 = 1;
            } else {
                VCALL(v9, 0)(v9, 1) /* likely */;
            }
            v10 = v7 + 1;
            if (v10 >= (int32_t)a2->f0x10_32) break;
            v1 = *(ptr_u *)&g_14250dd50;
            v6 = v6 + 16;
            v7 = v10;
        }
    }
    a2->f0x10_32 = 0;
    if (a2->f0x14_32 != 0) {
        a2->f0x14_32 = 0;
        v11 = a2->f0x8_64;
        if (v11 != 0) {
            a2->f0x8_64 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a2->f0x20_32 >= 1) {
        v12 = 0;
        v13 = 0;
        do {
            v14 = *(ptr_u *)&g_14250dd50;
            v15 = a2->f0x18_64 + v12;
            v16 = *(ptr_u *)(v15 + 8);
            VCALL(v14, 16)(v14, *(uint32_u *)v15) /* likely */;
            if (v16->f0xc4_32 == 0) {
                v16->f0xc0_32 = 1;
            } else {
                VCALL(v16, 0)(v16, 1) /* likely */;
            }
            v17 = v13 + 1;
            v12 = v12 + 16;
            v13 = v17;
        } while (v13 < (int32_t)a2->f0x20_32);
    }
    a2->f0x20_32 = 0;
    if (a2->f0x24_32 != 0) {
        a2->f0x24_32 = 0;
        v18 = a2->f0x18_64;
        if (v18 != 0) {
            a2->f0x18_64 = sub_140324c10(v18, 0, 8) /* likely */;
        }
    }
    v19 = (struct s_140d1e600_34 *)a2->f0x0_64;
    if (v19 != NULL) {
        v19->f0xb0_32 = v19->f0xb0_32 & 0xfffffffb;
    }
    a2->f0x58_32 = 0;
    if (a2->f0x5c_32 != 0) {
        a2->f0x5c_32 = 0;
        v20 = a2->f0x50_64;
        if (v20 != 0) {
            a2->f0x50_64 = sub_140324c10(v20, 0, 8) /* likely */;
        }
    }
    a2->f0x68_32 = 0;
    if (a2->f0x6c_32 != 0) {
        a2->f0x6c_32 = 0;
        v21 = a2->f0x60_64;
        if (v21 != 0) {
            a2->f0x60_64 = sub_140324c10(v21, 0, 8) /* likely */;
        }
    }
    return;
}
