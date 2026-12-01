/* sub_140b29e00 @ 0x140b29e00
 * 565 bytes, 39 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b29e60 sub_140324c10
 *   0x140b29ead sub_140afae90
 *   0x140b29ec6 sub_1406cb000
 *   0x140b29f78 sub_1402d7bd0
 *   0x140b29fa0 sub_140324c10
 *   0x140b29fd0 sub_1402d7bd0
 *   0x140b29ff2 sub_140324c10
 * structure: 24 ifs, 0 switches, 3 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140b29e00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b29e00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* pointer */
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[28];
    uint64_t f0x288_64; /* struct s_140b29e00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b29e00_1) == 656, "");

struct s_140b29e00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140afae90_0 * */
    uint64_t f0x10_64; /* struct s_140b29e00_39 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[436];
    uint64_t f0x1d0_64; /* pointer */
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b29e00_2) == 476, "");

struct s_140b29e00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b29e00_0) == 16, "");

struct s_140b29e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b29e00_32) == 104, "");

struct s_140b29e00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b29e00_33) == 420, "");

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct s_140b29e00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b29e00_37 * */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* struct s_140b29e00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b29e00_34) == 136, "");

struct s_140b29e00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b29e00_36 * */
    uint8_t _pad_0x58[40];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b29e00_35) == 129, "");

struct s_140b29e00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b29e00_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b29e00_36) == 136, "");

struct s_140b29e00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b29e00_37) == 120, "");

struct s_140b29e00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b29e00_38) == 448, "");

struct s_140b29e00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* pointer */
    uint32_t f0x2a8_32;
    uint32_t f0x2ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b29e00_39) == 688, "");

// 0x140b29e00 sub_140b29e00 (565 bytes)
// likely: that there is no result (heuristic)
void sub_140b29e00(struct s_140b29e00_0 *a1, struct s_140b29e00_1 *a2, struct s_140b29e00_2 *a3, int32_t a4)
{
    uint64_t v1, v3, v5, v6, v7, v10, v19, v20, v24, v25;
    int32_t v2, v4, v13, v15, v16, v17, v18, v21, v22, v23, v26;
    struct s_140b29e00_34 *v8;
    struct s_140b29e00_35 *v9;
    struct s_140b29e00_36 *v11;
    struct s_140b29e00_39 *v12;
    void *v14;

    v1 = *(uint64_u *)(*(uint64_u *)(a2->f0x288_64 + 96) + ((int64_t)a4 << 3)) + 416;
    v2 = *(uint32_u *)v1;
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)v2) {
        a1->f0xc_32 = v2;
        v3 = a1->f0x0_64;
        if (v3 != 0 || v2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v3, (uint32_t)(v2 << 3), 8) /* likely */;
        }
    }
    if (*(int32_u *)v1 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        if (v4 < (int32_t)a3->f0x1d8_32) {
            v7 = *(uint64_u *)(a3->f0x1d0_64 + v5);
            if (v7 != 0) goto L_b23;
        }
        if (v6 == 0) {
            v8 = (struct s_140b29e00_34 *)sub_140afae90(a3->f0x8_64, a3->f0x18_32);
            if (v8 != NULL) {
                v9 = (struct s_140b29e00_35 *)v8->f0x80_64;
                if (v9 == NULL) goto L_b20;
                v10 = sub_1406cb000();
                if (v10 != 0) {
                    v11 = (struct s_140b29e00_36 *)v9->f0x50_64;
                    if (v11 == NULL) goto L_b20;
                    while ((uint64_t)v11 != v10) {
                        v11 = (struct s_140b29e00_36 *)v11->f0x80_64;
                        if (v11 == NULL) goto L_b20;
                    }
                }
                if ((v9->f0x80_8 & 8) != 0) {
                    v6 = *(uint64_u *)(v8->f0x68_64 + 112);
                }
            }
        }
        if (v6 != 0) {
            v7 = v6;
        } else {
        L_b20:
            if (v4 >= (int32_t)a2->f0x268_32) {
                v7 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 440);
            } else {
                v7 = *(uint64_u *)(a2->f0x260_64 + v5);
                if (v7 == 0) {
                    v7 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 440);
                }
            }
        }
    L_b23:
        v12 = (struct s_140b29e00_39 *)a3->f0x10_64;
        v13 = v12->f0x2a8_32;
        if (v13 >= 1) {
            v14 = (void *)v12->f0x2a0_64;
            v15 = 0;
            do {
                if (*(uint64_u *)v14 == v7) goto L_b32;
                v16 = v15 + 1;
                v14 = v14 + 8;
                v15 = v16;
            } while (v15 < v13);
        }
        v17 = v12->f0x2ac_32;
        v18 = v13 + 1;
        v12->f0x2a8_32 = v18;
        if (v18 <= v17) {
            *(uint64_u *)(v12->f0x2a0_64 + ((int64_t)v13 << 3)) = v7;
        } else {
            v19 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 8);
            v12->f0x2ac_32 = v19;
            v20 = v12->f0x2a0_64;
            if (v20 != 0 || (int32_t)v19 >= 1) {
                v12->f0x2a0_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
                *(uint64_u *)(v12->f0x2a0_64 + ((int64_t)v13 << 3)) = v7;
            } else {
                *(uint64_u *)(v12->f0x2a0_64 + ((int64_t)v13 << 3)) = v7;
            }
        }
    L_b32:
        v21 = a1->f0x8_32;
        v22 = a1->f0xc_32;
        v23 = v21 + 1;
        a1->f0x8_32 = v23;
        if (v23 <= v22) goto continue_b36;
        v24 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v22, 8);
        a1->f0xc_32 = v24;
        v25 = a1->f0x0_64;
        if (v25 != 0 || (int32_t)v24 >= 1) {
            a1->f0x0_64 = sub_140324c10(v25, (uint32_t)(v24 << 3), 8) /* likely */;
        }
    continue_b36:
        v26 = v4 + 1;
        *(uint64_u *)(a1->f0x0_64 + ((int64_t)v21 << 3)) = v7;
        v4 = v26;
        v5 = v5 + 8;
    } while (v4 < *(int32_u *)v1);
    return;
}
