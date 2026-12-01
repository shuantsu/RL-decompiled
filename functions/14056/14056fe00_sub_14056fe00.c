/* sub_14056fe00 @ 0x14056fe00
 * 770 bytes, 26 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14056fe34 (indirect)
 *   0x14056fe69 (indirect)
 *   0x14056feb3 sub_1409c0100
 *   0x14056fec5 sub_140a68fb0
 *   0x14056ff13 sub_14041aa90
 *   0x14056ff2a sub_140581920
 *   0x14056ff3f (indirect)
 *   0x14056ff96 (indirect)
 *   0x14056ffae sub_14057dcb0
 *   0x14056fffd sub_14045bc40
 *   0x140570027 (indirect)
 *   0x14057006b sub_1409c0450
 *   0x140570087 sub_140581920
 *   0x14057009c (indirect)
 *   0x1405700b0 sub_140510c20
 *   0x1405700cb sub_140460d80
 *   0x1405700db sub_140460cf0
 * structure: 16 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fef00 g_1424fef00 read 8
 *   0x142506988 g_142506988 read 8
 *   0x1425069b8 g_1425069b8 read 4
 * interface:
 *   signature: void sub_14056fe00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14056fe00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[15];
    uint64_t f0x30_64; /* struct s_140510c20_2 * */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_14056fe00_34 * */
    uint64_t f0x48_64; /* struct s_14056fe00_32 * */
    uint64_t f0x50_64; /* struct s_140575060_0 * */
    uint64_t f0x58_64; /* struct s_140574680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fe00_0) == 96, "");

struct s_14056fe00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14056fe00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fe00_1) == 24, "");

struct s_14056fe00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint64_t f0x118_64; /* pointer */
    uint8_t _pad_0x120[696];
    uint16_t f0x3d8_16;
    uint16_t f0x3da_16;
    uint16_t f0x3dc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fe00_32) == 990, "");

struct s_14056fe00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fe00_33) == 60, "");

struct s_140510c20_2; /* likely: accessed elsewhere (types.h) */

struct s_14056fe00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fe00_34) == 288, "");

struct s_140575060_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

// 0x14056fe00 sub_14056fe00 (770 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14056fe00(struct s_14056fe00_0 *a1, struct s_14056fe00_1 *a2, uint64_t a3)
{
    void *v1, *v6, *v13, *v21;
    struct s_14056fe00_32 *v2, *v14, *v16, *v17;
    uint32_t v3, v8, v9, v23;
    uint64_t v4, v5, v10, v11, v12, v15, v19, v20;
    struct s_14056fe00_33 *v7, *v22;
    struct s_14056fe00_34 *v18, *v24;
    struct s_140510c20_2 *v25;
    struct s_140575060_0 *v26;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 96)(v1, a3) /* likely */;
    v2 = (struct s_14056fe00_32 *)a1->f0x48_64;
    v3 = a1->f0x38_32;
    v4 = a1->f0x18_64;
    v5 = a1->f0x10_64;
    v6 = (void *)v2->f0x118_64;
    if (v6 != NULL) {
        VCALL(v6, 3)(v6, v2, a1->f0x8_64, a2) /* likely */;
    }
    v7 = (struct s_14056fe00_33 *)a2->f0x10_64;
    v8 = v7->f0x38_32;
    v9 = v7->f0x30_32;
    local_40 = v4;
    local_38 = v9;
    local_34 = v8;
    local_48 = v5;
    local_30 = (uint64_t)a2;
    local_28 = 1;
    sub_1409c0100((void *)v2 + 352, v2, &local_48, 0);
    sub_140a68fb0((void *)v2 + 990, v2, v3 & 1);
    if (v2->f0x3da_16 != 0) {
        if (((uint8_t)v3 & 4) == 0) {
            if (*(uint32_u *)&g_1425069b8 == 0) {
                v10 = *(uint64_u *)&g_1424fef00 + 40;
            } else {
                v10 = *(uint64_u *)&g_142506988 + 800;
            }
        } else {
            v10 = *(uint64_u *)&g_142506988 + 960;
        }
        v11 = *(uint64_u *)v10;
        v12 = sub_14041aa90();
        if ((v2->f0x20_8 & 1) == 0) {
            if (*(uint32_u *)&g_1423b8e00 == 0) {
                if ((uint32_t)sub_140581920() == 0) goto L_14056ff42;
            }
            if ((v2->f0x20_8 & 1) == 0) {
                VCALL(v2, 6)(v2) /* likely */;
            }
        }
    L_14056ff42:
        if (v2->f0x3da_16 != 0) {
            v13 = *(ptr_u *)&g_1424f43b0;
            VCALL(v13, 107)(v13, v2->f0x60_64, v2->f0x3d8_16, v2->f0x3dc_16, v12, v11, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        }
    }
    v14 = (struct s_14056fe00_32 *)a1->f0x48_64;
    sub_14057dcb0((void *)v14 + 320, v14, a1->f0x30_64, a2) /* likely */;
    v15 = a1->f0x40_64;
    v16 = (struct s_14056fe00_32 *)a1->f0x48_64;
    v17 = (a1->f0x20_8 & 8) == 0 ? v16 : NULL;
    sub_14045bc40((void *)a1 + 96, v15 == 0 ? 0 : v15 + 326, v17 == NULL ? 0 : (uint64_t)v17 + 338, v16, a1->f0x8_64, a1->f0x10_64, a2) /* likely */;
    v18 = (struct s_14056fe00_34 *)a1->f0x40_64;
    v19 = a1->f0x18_64;
    v20 = a1->f0x10_64;
    v21 = (void *)v18->f0x118_64;
    if (v21 != NULL) {
        VCALL(v21, 3)(v21, v18, a1->f0x8_64, a2) /* likely */;
    }
    v22 = (struct s_14056fe00_33 *)a2->f0x10_64;
    v23 = v22->f0x38_32;
    local_38 = v22->f0x30_32;
    local_34 = v23;
    local_48 = v20;
    local_40 = v19;
    local_30 = (uint64_t)a2;
    local_28 = 1;
    sub_1409c0450((void *)v18 + 336, v18, &local_48);
    v24 = (struct s_14056fe00_34 *)a1->f0x40_64;
    v25 = (struct s_140510c20_2 *)a1->f0x30_64;
    if ((v24->f0x20_8 & 1) == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_14057009f;
        }
        if ((v24->f0x20_8 & 1) == 0) {
            VCALL(v24, 6)(v24) /* likely */;
        }
    }
L_14057009f:
    sub_140510c20((void *)v24 + 320, v24->f0x58_64, v25, a2);
    v26 = (struct s_140575060_0 *)a1->f0x50_64;
    if (v26 != NULL) {
        if (a1->f0x58_64 != 0) {
            sub_140460d80(v26, a1->f0x10_64, a2);
            sub_140460cf0(a1->f0x58_64, a1->f0x10_64, a2);
        }
    }
    return;
}
