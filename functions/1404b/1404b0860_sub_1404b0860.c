/* sub_1404b0860 @ 0x1404b0860
 * 570 bytes, 13 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b089d (indirect)
 *   0x1404b08c4 (indirect)
 *   0x1404b08db (indirect)
 *   0x1404b0910 sub_1409c0450
 *   0x1404b0931 (indirect)
 *   0x1404b0969 sub_1409c0100
 *   0x1404b0995 sub_1404b2a60
 *   0x1404b09a6 sub_1405778a0
 *   0x1404b0a02 (indirect)
 *   0x1404b0a1f sub_140460d80
 *   0x1404b0a2f sub_140460cf0
 *   0x1404b0a34 sub_14041a690
 *   0x1404b0a4d (indirect)
 *   0x1404b0a54 sub_140957420
 *   0x1404b0a6c (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141b90da8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1404b0860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b0860_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1404b0860_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b0860_1) == 24, "");

struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64 */

struct s_1404b0860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b0860_32) == 288, "");

struct s_1404b0860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b0860_33) == 60, "");

struct s_1404b0860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[844];
    uint16_t f0x3b4_16;
    uint16_t f0x3b6_16;
    uint16_t f0x3b8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b0860_34) == 954, "");

struct s_1404b0860_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1752];
    uint64_t f0x6d8_64; /* struct s_1404b0860_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b0860_35) == 1760, "");

struct s_1404b0860_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_1404b0860_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b0860_36) == 288, "");

struct s_1404b0860_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b0860_37) == 48, "");

struct s_140575060_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140957420_0; /* likely: accessed elsewhere (types.h) */

// 0x1404b0860 sub_1404b0860 (570 bytes)
// likely: that there is no result (heuristic)
void sub_1404b0860(struct class_141b90da8 *this, struct s_1404b0860_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v10, *v17, *v20, *v22;
    struct s_1404b0860_32 *v2;
    struct s_1404b0860_33 *v5, *v11;
    uint32_t v6, v7, v12, v13;
    uint64_t v8, v14, v15, v16, v19, v21;
    struct s_1404b0860_34 *v9;
    struct s_140575060_0 *v18;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 96)(v1, *(uint64_u *)a3) /* likely */;
    v2 = (struct s_1404b0860_32 *)this->f0x30_64;
    v3 = (void *)this->f0x10_64;
    v4 = (void *)v2->f0x118_64;
    if (v4 != NULL) {
        VCALL(v4, 3)(v4, v2, this->f0x8_64, a2) /* likely */;
    }
    v5 = (struct s_1404b0860_33 *)a2->f0x10_64;
    v6 = v5->f0x38_32;
    v7 = v5->f0x30_32;
    v8 = VCALL(v3, 0)(v3) /* likely */;
    local_68 = (uint64_t)v3;
    local_60 = v8;
    local_58 = v7;
    local_54 = v6;
    local_50 = (uint64_t)a2;
    local_48 = 1;
    sub_1409c0450((void *)v2 + 320, v2, &local_68);
    v9 = (struct s_1404b0860_34 *)this->f0x38_64;
    v10 = (void *)this->f0x10_64;
    v11 = (struct s_1404b0860_33 *)a2->f0x10_64;
    v12 = v11->f0x38_32;
    v13 = v11->f0x30_32;
    v14 = VCALL(v10, 0)(v10) /* likely */;
    local_68 = (uint64_t)v10;
    local_60 = v14;
    local_58 = v13;
    local_54 = v12;
    local_50 = (uint64_t)a2;
    local_48 = 1;
    sub_1409c0100((void *)v9 + 280, v9, &local_68, 0);
    if (v9->f0x3b6_16 != 0) {
        v15 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1752) + 280) + 40);
        v16 = sub_1404b2a60();
        if ((v9->f0x20_8 & 1) == 0) {
            sub_1405778a0(v9);
        }
        if (v9->f0x3b6_16 != 0) {
            v17 = *(ptr_u *)&g_1424f43b0;
            VCALL(v17, 107)(v17, v9->f0x60_64, v9->f0x3b4_16, v9->f0x3b8_16, v16, v15, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        }
    }
    v18 = (struct s_140575060_0 *)this->f0x40_64;
    if (v18 != NULL) {
        if (this->f0x48_64 != 0) {
            sub_140460d80(v18, this->f0x10_64, a2);
            sub_140460cf0(this->f0x48_64, this->f0x10_64, a2);
        }
    }
    v19 = sub_14041a690();
    v20 = *(ptr_u *)&g_1424f43b0;
    VCALL(v20, 151)(v20, v19) /* likely */;
    sub_140957420(this->f0x8_64);
    v21 = *(uint64_u *)a3;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 230)(v22, v21) /* likely */;
    }
    return;
}
