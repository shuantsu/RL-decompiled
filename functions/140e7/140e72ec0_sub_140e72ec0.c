/* sub_140e72ec0 @ 0x140e72ec0
 * 526 bytes, 24 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e72efe (indirect)
 *   0x140e72f2a (indirect)
 *   0x140e72f55 (indirect)
 *   0x140e72f89 (indirect)
 *   0x140e72f94 (indirect)
 *   0x140e72fb4 sub_140f00270
 *   0x140e72fe4 sub_1403a6150
 *   0x140e72ff3 sub_1402ec4a0
 *   0x140e73024 sub_1403a6150
 *   0x140e73037 sub_1402ec4a0
 *   0x140e73060 sub_1403a6150
 *   0x140e730a4 sub_1403a6150
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e72ec0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e72ec0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e72ec0_1) == 48, "");

struct s_140e72ec0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e72ec0_32) == 60, "");

struct s_140e72ec0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e72ec0_33) == 60, "");

struct s_140e72ec0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e72ec0_34) == 104, "");

struct s_140e72ec0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e72ec0_35) == 8, "");

struct s_140e72ec0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e72ec0_36) == 8, "");

struct s_140e72ec0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e72ec0_37) == 8, "");

// 0x140e72ec0 sub_140e72ec0 (526 bytes)
// likely: that there is no result (heuristic)
void sub_140e72ec0(uint64_t a1, struct s_140e72ec0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6, *v13, *v16;
    uint64_t v2, v4, v7, v10, v11, v12, v15, v19;
    struct s_140e72ec0_32 *v8;
    struct s_140e72ec0_33 *v9;
    struct s_140e72ec0_35 *v14;
    struct s_140e72ec0_36 *v17, *v18;
    uint32_t v20;
    struct s_140e72ec0_37 *v21;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v3 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = (struct s_140e72ec0_32 *)shadow_2;
    v9 = (struct s_140e72ec0_33 *)shadow_1;
    if (v8 == NULL || v9 == NULL) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v10 = *(uint64_u *)(v8->f0x0_64 + 624);
    v11 = VCALL(v9, 78)(v9) /* likely */;
    if ((uint32_t)((fn_t)v10)(v8) /* likely */ == (uint32_t)v11) {
        *(uint32_u *)a3 = 1;
        return;
    }
    v12 = sub_140f00270() + 96;
    v13 = *(ptr_u *)v12;
    if (v8->f0x38_32 == -1) {
        v14 = (struct s_140e72ec0_35 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
    } else {
        v14 = (void *)v8 + 72;
    }
    v15 = sub_1402ec4a0(v13 + 544, v14->f0x0_64);
    v16 = *(ptr_u *)v12;
    if (v9->f0x38_32 == -1) {
        v17 = (struct s_140e72ec0_36 *)sub_1403a6150(local_58, u"<uninitialized>", 1);
        v18 = (void *)v9 + 72;
    } else {
        v17 = (void *)v9 + 72;
        v18 = v17;
    }
    v19 = sub_1402ec4a0(v16 + 544, v17->f0x0_64);
    if (v15 == 0) {
        v20 = 0;
    } else {
        if (v9->f0x38_32 == -1) {
            v18 = (struct s_140e72ec0_36 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
        }
        if (*(uint64_u *)v15 == v18->f0x0_64) {
            v20 = 1;
        } else {
            v20 = 0;
        }
    }
    if (v19 != 0) {
        if (v8->f0x38_32 == -1) {
            v21 = (struct s_140e72ec0_37 *)sub_1403a6150(local_48, u"<uninitialized>", 1);
        } else {
            v21 = (void *)v8 + 72;
        }
        if (*(uint64_u *)v19 == v21->f0x0_64) {
            *(uint32_u *)a3 = 1;
            return;
        }
    }
    if (v20 == 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    *(uint32_u *)a3 = 1;
    return;
}
