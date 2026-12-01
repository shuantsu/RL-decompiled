/* sub_1411e3d20 @ 0x1411e3d20
 * 286 bytes, 24 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e3d36 __chkstk
 *   0x1411e3d60 sub_1411e2540
 *   0x1411e3dbd sub_1411e2540
 *   0x1411e3de9 memcpy (import)
 *   0x1411e3e10 sub_1411e33f0
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411e3d20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1411e3d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1411e3d20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3d20_0) == 72, "");

struct s_1411e3d20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411e3d20_33 * */
    uint64_t f0x8_64; /* struct s_1411e3d20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3d20_32) == 16, "");

struct s_1411e3d20_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* pointer */
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3d20_33) == 24, "");

// 0x1411e3d20 sub_1411e3d20 (286 bytes)
// likely: the result (heuristic)
int32_t sub_1411e3d20(struct s_1411e3d20_0 *a1, void *a2, uint32_t a3)
{
    struct s_1411e3d20_32 *v1, *v8;
    struct s_1411e3d20_33 *v2, *v9;
    int32_t v3, v4;
    void *v5;
    uint32_t v6, v12, v13;
    int64_t v7;
    uint64_t v10, v11;

    __chkstk();
    v1 = (struct s_1411e3d20_32 *)a1->f0x40_64;
    if ((a1->f0x30_32 & 0x200) == 0) {
        v2 = (struct s_1411e3d20_33 *)v1->f0x8_64;
    } else {
        v2 = (struct s_1411e3d20_33 *)v1->f0x0_64;
    }
    sub_1411e2540(a1, 15);
    v3 = a3 - 1;
    v4 = v3 >= (int32_t)v2->f0x0_32 ? v2->f0x0_32 : (uint32_t)v3;
    if (v4 > 0) {
        v5 = (void *)v2->f0x8_64;
        if (v4 < 1) {
            v6 = 0;
        } else {
            v6 = 0;
            v7 = 0;
            do {
                v6 = v6 + 1;
                if (*(uint8_t *)(v5 + v7) == 10) break;
                v7 = v7 + 1;
            } while (v7 < v4);
        }
        v8 = (struct s_1411e3d20_32 *)a1->f0x40_64;
        if ((a1->f0x30_32 & 0x200) == 0) {
            v9 = (struct s_1411e3d20_33 *)v8->f0x8_64;
        } else {
            v9 = (struct s_1411e3d20_33 *)v8->f0x0_64;
        }
        sub_1411e2540(a1, 15);
        if ((int32_t)v6 < 0) {
            v10 = v6;
        } else {
            v10 = v9->f0x0_64;
            if ((uint64_t)(int32_t)v6 <= v10) {
                v10 = v6;
            }
        }
        if (a2 != NULL) {
            if ((int32_t)v10 >= 1) {
                v11 = (int32_t)v10;
                memcpy(a2, v9->f0x8_64, v11) /* likely */;
                v9->f0x0_64 = v9->f0x0_64 - v11;
                v9->f0x10_64 = v9->f0x10_64 - v11;
                v9->f0x8_64 = v9->f0x8_64 + v11;
                goto L_b19;
            }
        }
        if (v9->f0x0_64 == 0) {
            v12 = a1->f0x38_32;
            if (v12 == 0) {
                v10 = v12;
            } else {
                sub_1411e33f0(a1, 9);
                v10 = v12;
            }
        }
    L_b19:
        if ((int32_t)v10 >= 1) {
            *(uint8_t *)(a2 + (int32_t)v10) = 0;
        }
        v13 = v10;
    } else {
        *(uint8_t *)a2 = 0;
        v13 = 0;
    }
    return v13;
}
