/* sub_140fb7440 @ 0x140fb7440
 * 303 bytes, 27 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb7478 sub_1410220c0
 *   0x140fb7493 sub_140fb8ab0
 *   0x140fb74f0 (indirect)
 *   0x140fb751b sub_1410220c0
 *   0x140fb7531 sub_14102f040
 *   0x140fb7554 (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fb7440(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb19d0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140fb7440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fb7440_35 * */
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64; /* struct s_140fb7440_32 * */
    uint64_t f0x68_64; /* struct s_140fb7440_32 * */
    uint64_t f0x70_64; /* struct s_140fb7440_32 * */
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7440_0) == 136, "");

struct s_140fb7440_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb7440_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb7440_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7440_32) == 24, "");

struct s_140fb7440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410220c0_0 * */
    uint8_t _pad_0x10[36];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7440_33) == 56, "");

struct s_1410220c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb7440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7440_34) == 40, "");

struct s_140fb7440_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb7440_35 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb7440_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7440_35) == 24, "");

struct s_140fb7440_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb7440_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7440_36) == 16, "");

struct s_140fb7440_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7440_37) == 54, "");

struct s_140fb7440_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7440_38) == 40, "");

// 0x140fb7440 sub_140fb7440 (303 bytes)
// likely: that there is no result (heuristic)
void sub_140fb7440(struct s_140fb7440_0 *a1, void *a2)
{
    struct s_140fb7440_32 *v1, *v2, *v6;
    struct s_140fb7440_33 *v3;
    struct s_140fb7440_34 *v4;
    uint32_t v5, v7, v11;
    struct s_140fb7440_35 *v8;
    struct s_140fb7440_37 *v9;
    struct s_140fb7440_38 *v10;

    v1 = (struct s_140fb7440_32 *)a1->f0x60_64;
    v2 = NULL;
    while (v1 != NULL) {
        v3 = (struct s_140fb7440_33 *)v1->f0x10_64;
        v4 = (struct s_140fb7440_34 *)sub_1410220c0(v3->f0x8_64);
        if (v3->f0x8_64 != (uint64_t)a2) {
            v2 = v1;
            v1 = (struct s_140fb7440_32 *)v1->f0x0_64;
        } else {
            v5 = v3->f0x34_32;
            if (v5 != 0) {
                v3->f0x34_32 = v5 - 1;
                v2 = v1;
                v1 = (struct s_140fb7440_32 *)v1->f0x0_64;
            } else {
                sub_140fb8ab0(a1, v3);
                v6 = (struct s_140fb7440_32 *)v1->f0x0_64;
                if ((uint64_t)v1 != a1->f0x60_64) {
                    v2->f0x0_64 = (uint64_t)v6;
                } else {
                    a1->f0x60_64 = (uint64_t)v6;
                }
                if ((uint64_t)v1 == a1->f0x68_64) {
                    a1->f0x68_64 = (uint64_t)v2;
                }
                v1->f0x0_64 = a1->f0x70_64;
                a1->f0x84_32 = a1->f0x84_32 - 1;
                a1->f0x70_64 = (uint64_t)v1;
                v1 = v6;
            }
        }
        if (v4 == NULL) continue;
        v7 = v4->f0x24_32;
        v4->f0x24_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(&v4->f0x10_64, 3)((void *)v4 + 16) /* likely */;
        }
    }
    v8 = (struct s_140fb7440_35 *)a1->f0x38_64;
    if (v8 == NULL) {
        return;
    }
    do {
        v9 = *(ptr_u *)(v8->f0x10_64 + 8);
        v10 = (struct s_140fb7440_38 *)sub_1410220c0(v9);
        if (v9 == a2 && v9->f0x34_16 == 1283) {
            sub_14102f040(v9);
        }
        v8 = (struct s_140fb7440_35 *)v8->f0x0_64;
        if (v10 == NULL) continue;
        v11 = v10->f0x24_32;
        v10->f0x24_32 = v11 - 1;
        if (v11 == 1) {
            VCALL(&v10->f0x10_64, 3)((void *)v10 + 16) /* likely */;
        }
    } while (v8 != NULL);
    return;
}
