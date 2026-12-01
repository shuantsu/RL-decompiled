/* sub_1405fcc70 @ 0x1405fcc70
 * 286 bytes, 19 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fccee sub_14094d1d0
 *   0x1405fcd04 sub_1406531b0
 *   0x1405fcd3f sub_1402d7bd0
 *   0x1405fcd67 sub_140324c10
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1405fcc70(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405fcc70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1405fcc70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fcc70_0) == 336, "");

struct s_1405fcc70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64; /* pointer */
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fcc70_32) == 580, "");

struct s_1405fcc70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fcc70_33) == 337, "");

struct s_1405fcc70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fcc70_34) == 336, "");

struct s_1405fcc70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64; /* struct s_1406531b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fcc70_35) == 1496, "");

struct s_1406531b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405fcc70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fcc70_36) == 1108, "");

struct s_1405fcc70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64; /* pointer */
    uint32_t f0x240_32;
    uint32_t f0x244_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fcc70_37) == 584, "");

// 0x1405fcc70 sub_1405fcc70 (286 bytes)
// likely: that there is no result (heuristic)
void sub_1405fcc70(struct s_1405fcc70_0 *a1)
{
    struct s_1405fcc70_32 *v1;
    struct s_1405fcc70_33 *v2;
    int32_t v3, v8, v12, v13, v14;
    uint64_t v4, v6, v15, v16;
    void *v5;
    struct s_1405fcc70_35 *v7;
    struct s_1406531b0_0 *v9;
    struct s_1405fcc70_36 *v10;
    struct s_1405fcc70_37 *v11;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1405fcc70_33 *)a1->f0x148_64;
    if (v2 == NULL || (v2->f0x150_8 & 1) == 0) {
        return;
    }
    v3 = v1->f0x240_32;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = (void *)v1->f0x238_64;
        v4 = 0;
        v6 = v3;
        do {
            v4 = *(uint64_u *)(*(uint64_u *)v5 + 328) != (uint64_t)v2 ? (uint32_t)v4 : (uint32_t)(v4 + 1);
            v5 = v5 + 8;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    v7 = (struct s_1405fcc70_35 *)sub_14094d1d0(v1, 0);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = (struct s_1406531b0_0 *)v7->f0x5d0_64;
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v10 = (struct s_1405fcc70_36 *)sub_1406531b0(v9);
            if (v10 == NULL) {
                v8 = 0;
            } else {
                v8 = v10->f0x450_32;
            }
        }
    }
    if ((int32_t)v4 >= v8) {
        return;
    }
    v11 = *(ptr_u *)&g_1424ffc98;
    v12 = v11->f0x240_32;
    v13 = v11->f0x244_32;
    v14 = v12 + 1;
    v11->f0x240_32 = v14;
    if (v14 > v13) {
        v15 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 8);
        v11->f0x244_32 = v15;
        v16 = v11->f0x238_64;
        if (v16 != 0 || (int32_t)v15 >= 1) {
            v11->f0x238_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v11->f0x238_64 + ((int64_t)v12 << 3)) = a1;
    return;
}
