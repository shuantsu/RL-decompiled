/* sub_14057df40 @ 0x14057df40
 * 409 bytes, 16 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057df80 (indirect)
 *   0x14057e032 sub_140581920
 *   0x14057e047 (indirect)
 *   0x14057e08a (indirect)
 *   0x14057e09e sub_140a68fb0
 *   0x14057e0c0 sub_140a64d20
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_14057df40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38, i64 a7@stack+0x40 (unused), i64 a8@stack+0x48 (unused), i64 a9@stack+0x50)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14057df40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    union { uint32_t f0x100_32; float f0x100_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057df40_2) == 260, "");

struct s_14057df40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14057df40_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057df40_1) == 24, "");

struct s_14057df40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057df40_32) == 18, "");

struct s_14057df40_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057df40_33) == 16, "");

struct s_14057df40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057df40_34) == 104, "");

struct s_14057df40_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[200];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[64];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057df40_35) == 296, "");

struct s_14057df40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[880];
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057df40_36) == 884, "");

struct s_14057df40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057df40_37) == 36, "");

// 0x14057df40 sub_14057df40 (409 bytes)
// likely: that there is no result (heuristic)
void sub_14057df40(void *a1, struct s_14057df40_1 *a2, struct s_14057df40_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_14057df40_32 *v1;
    struct s_14057df40_33 *v2;
    struct s_14057df40_34 *v3;
    struct s_14057df40_35 *v4, *v7;
    struct s_14057df40_36 *v5;
    uint32_t v6, v16;
    float v8, v9, v13, v14;
    struct s_14057df40_37 *v10;
    uint128_t v11;
    uint8_t v12;
    uint16_t v15;
    void *v17, *v18;
    uint8_t local_38[16];

    v1 = (struct s_14057df40_32 *)a5;
    v2 = (struct s_14057df40_33 *)a10;
    v3 = (struct s_14057df40_34 *)a7;
    if (v1 == NULL) {
        return;
    }
    v4 = *(ptr_u *)a1;
    v5 = (struct s_14057df40_36 *)VCALL(v4, 23)(v4) /* likely */;
    if (v5 == NULL) {
        v6 = 0x3f800000;
    } else {
        v6 = v5->f0x370_32;
    }
    v7 = *(ptr_u *)a1;
    v8 = a3->f0x100_f32;
    if (v7->f0x120_64 == 0) {
        v9 = v8;
    } else {
        v10 = (struct s_14057df40_37 *)a2->f0x10_64;
        *(uint64_u *)&local_38[8] = 0;
        *(uint64_u *)local_38 = v10->f0x20_32 & 0x10;
        v11 = *(uint128_u *)local_38;
        if (((uint64_t)v11 | (uint64_t)v_shuffle8x16(v11, v11, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            v9 = v8;
        } else {
            v9 = v8 * v7->f0x11c_f32;
        }
    }
    v12 = v3->f0x20_8 & 1;
    v13 = v9 * v7->f0xd4_f32;
    v14 = v9 * v7->f0xd8_f32;
    *(float_u *)local_38 = v9 * v7->f0xd0_f32;
    *(float_u *)&local_38[4] = v13;
    *(float_u *)&local_38[8] = v14;
    *(uint32_u *)&local_38[12] = v6;
    if (v12 == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b12;
        }
        if ((v3->f0x20_8 & 1) == 0) {
            VCALL(v3, 6)(v3) /* likely */;
        }
    }
L_b12:
    v15 = v1->f0x10_16;
    v16 = v15 > 15 ? 16 : (uint32_t)v15;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 134)(v17, v3->f0x60_64, v1->f0xc_16, v1->f0xe_16, v16, local_38, 0xffffffff) /* likely */;
    }
    v18 = (void *)v1 + 54;
    sub_140a68fb0(v18, v3, v2->f0x0_32 & 1);
    sub_140a64d20(v18, a2, v3, (v2->f0x0_32 >> 1) & 1, v2->f0x8_64);
    return;
}
