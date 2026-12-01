/* sub_14114f940 @ 0x14114f940
 * 644 bytes, 24 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14114fa40 (indirect)
 *   0x14114fa51 sub_141124330
 *   0x14114fac0 sub_14112d620
 *   0x14114fae0 sub_14112d620
 *   0x14114faf9 sub_14112d500
 *   0x14114fb0f memset (import)
 *   0x14114fb34 memset (import)
 *   0x14114fb53 memset (import)
 *   0x14114fba4 sub_14115d4e0
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398520 g_142398520 read 8
 * interface:
 *   signature: void sub_14114f940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14112c520_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14114f940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14114f940_33 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14114f940_32 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[88];
    uint64_t f0x90_64; /* struct s_14114f940_34 * */
    uint64_t f0x98_64; /* struct s_14114f940_32 * */
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114f940_0) == 168, "");

struct s_14114f940_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14114f940_34 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114f940_32) == 112, "");

struct s_14114f940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114f940_33) == 44, "");

struct s_14114f940_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14114f940_32 * */
    uint64_t f0x10_64; /* struct s_14114f940_32 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114f940_34) == 40, "");

// 0x14114f940 sub_14114f940 (644 bytes)
// likely: that there is no result (heuristic)
void sub_14114f940(struct s_14114f940_0 *a1, void *a2, void *a3, int32_t a4, uint64_t a5)
{
    struct s_14114f940_34 *v1;
    uint64_t v2, v4, v7, v11, v12, v13;
    struct s_14114f940_32 *v3, *v5, *v6;
    int32_t v8, v17;
    uint32_t v9, v10;
    struct s_14114f940_33 *v14;
    int64_t v15, v16;

    v1 = (struct s_14114f940_34 *)a5;
    a1->f0x28_64 = ((uint64_t)4 << ((uint8_t)a4 & 0x3f) << 1) + 0x20000;
    if (a3 == NULL) {
        return;
    }
    v2 = v1->f0x20_64;
    v3 = (struct s_14114f940_32 *)v1->f0x8_64;
    v4 = (uint32_t)-(int32_t)(v2 != 0) & 0x10;
    if ((uint64_t)&v3->f0x60_64 + v4 <= v1->f0x18_64 + v1->f0x0_64) {
        v1->f0x8_64 = (uint64_t)&v3->f0x60_64;
        if (v2 == 0) {
            v5 = (void *)v3 + 96;
        } else {
            v3->f0x60_64 = 96;
            v3->f0x68_64 = 0;
            v1->f0x8_64 = v1->f0x8_64 + v4;
            v5 = (struct s_14114f940_32 *)v1->f0x8_64;
        }
        v6 = (struct s_14114f940_32 *)v1->f0x10_64;
        v1->f0x10_64 = (uint64_t)v6 <= (uint64_t)v5 ? (uint64_t)v5 : (uint64_t)v6;
        if (v3 != NULL) {
            v3->f0x0_64 = 0;
            v3->f0x8_64 = 0;
            v3->f0x10_64 = 0;
            v3->f0x18_64 = 0;
            v3->f0x20_64 = 0;
            v3->f0x28_64 = 0;
            v3->f0x30_64 = 0;
            v3->f0x38_64 = 0;
            v3->f0x40_64 = 0;
            a1->f0x90_64 = (uint64_t)v1;
            a1->f0x98_64 = (uint64_t)v3;
            a1->f0xa0_64 = 96;
            v7 = (uint64_t)sub_1411500d0;
            goto L_b10;
        }
    }
    v3 = (struct s_14114f940_32 *)((fn_t)*(uint64_u *)&g_142398520)(96, 16, v2) /* likely */;
    if (v3 != NULL) {
        v3->f0x0_64 = 0;
        v3->f0x8_64 = 0;
        v3->f0x10_64 = 0;
        v3->f0x18_64 = 0;
        v3->f0x20_64 = 0;
        v3->f0x28_64 = 0;
        v3->f0x30_64 = 0;
        v3->f0x38_64 = 0;
        v3->f0x40_64 = 0;
    } else {
        sub_141124330((uint32_t)(uint64_t)&v3->f0x60_64);
        v3 = NULL;
    }
    v7 = (uint64_t)sub_141150080;
L_b10:
    a1->f0x30_64 = v7;
    v3->f0x50_32 = 0xffff;
    v8 = a4 < 19 ? a4 : 19;
    v9 = (uint32_t)1 << ((uint8_t)v8 & 0x1f);
    v10 = v9 - 1;
    v3->f0x54_32 = v8;
    v3->f0x58_32 = v8;
    v3->f0x48_32 = v10;
    v3->f0x4c_32 = v10;
    sub_14112d620((void *)v3 + 8, v1, v9, 64);
    v11 = v3->f0x4c_32 + 1;
    v3->f0x0_64 = (uint64_t)v1;
    sub_14112d620((void *)v3 + 24, v1, v11, 64);
    sub_14112d500((void *)v3 + 40, v1, v3->f0x50_32 + 1, 64);
    memset(v3->f0x8_64, 0, (uint64_t)(v3->f0x48_32 + 1) << 2) /* likely */;
    v12 = v3->f0x18_64;
    if (v12 != 0) {
        memset(v12, 0, (uint64_t)(v3->f0x4c_32 + 1) << 2) /* likely */;
    }
    v13 = v3->f0x28_64;
    if (v13 != 0) {
        memset(v13, 0, (uint64_t)(v3->f0x50_32 + 1) << 1) /* likely */;
    }
    if (a3 == a2) {
        v3->f0x38_64 = (uint64_t)a3;
    } else {
        v14 = (struct s_14114f940_33 *)a1->f0x10_64;
        v15 = (uint64_t)a3 - (uint64_t)a2;
        if ((int32_t)a1->f0x4_32 >= 5 && v14->f0x28_32 != 0) {
            v16 = (int32_t)v14->f0x24_32;
            v15 = v15 >= v16 ? v16 : v15;
        }
        v17 = v14->f0x14_32;
        if (v17 >= 1) {
            v15 = v15 >= v17 ? (int64_t)v17 : v15;
        }
        sub_14115d4e0(v3, a2, a3, v15 < 67108864 ? v15 : 67108864);
    }
    a1->f0x20_64 = (uint64_t)v3;
    return;
}
