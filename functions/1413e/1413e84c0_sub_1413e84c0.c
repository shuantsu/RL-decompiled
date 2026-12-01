/* sub_1413e84c0 @ 0x1413e84c0
 * 473 bytes, 35 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e8501 (indirect)
 *   0x1413e8597 (indirect)
 *   0x1413e85cc sub_14135f680
 *   0x1413e85da sub_14135f700
 *   0x1413e85f9 sub_1413eac40
 *   0x1413e863d class_142011a40::vf104
 *   0x1413e864f sub_1413d1a30
 *   0x1413e8674 sub_14135f680
 * tail calls:
 *   sub_14135f720
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142011a38 g_142011a38 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413e84c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e84c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e84c0_3) == 56, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e84c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[100];
    uint64_t f0x120_64; /* struct s_1413e84c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e84c0_0) == 296, "");

struct s_1413e84c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e84c0_32) == 72, "");

struct s_1413e84c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e84c0_33) == 24, "");

struct s_1413e84c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e84c0_34) == 12, "");

struct class_142011a38; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64 */

// 0x1413e84c0 sub_1413e84c0 (473 bytes)
// likely: that there is no result (heuristic)
void sub_1413e84c0(struct s_1413e84c0_0 *a1, struct s_14135f680_0 *a2, void *a3, struct s_1413e84c0_3 *a4)
{
    void *v1, *v5, *v6, *v8, *v11;
    struct s_1413e84c0_32 *v2, *v3, *v13;
    uint64_t v4, v7, v14, v16;
    struct s_1413e84c0_34 *v9;
    struct class_142011a38 *v10;
    struct s_14135f680_0 *v12;
    uint32_t v15, v17;

    if (a1->f0x120_64 == 0) {
        v1 = *(ptr_u *)&g_14251f348;
        v2 = (struct s_1413e84c0_32 *)VCALL(v1, 10)(v1, 72, 0) /* likely */;
        if (v2 != NULL) {
            v2->f0x10_64 = 0;
            v2->f0x18_64 = 0;
            v2->f0x20_64 = 0;
            v2->f0x28_64 = 0;
            v2->f0x30_64 = 0;
            v2->f0x38_64 = 0;
            v2->f0x40_64 = 0;
            v2->f0x0_64 = 100;
            v2->f0x8_32 = 0;
        }
        a1->f0x120_64 = (uint64_t)v2;
    }
    v3 = (struct s_1413e84c0_32 *)a1->f0x120_64;
    v4 = v3->f0x18_64;
    if (v4 != 0) {
        v5 = (void *)v3->f0x10_64;
        v6 = v5;
        v7 = 0;
        do {
            if (*(uint64_u *)(*(uint64_u *)v6 + 16) != (uint64_t)a2) goto continue_1413e855f;
            v8 = v5 + (v7 << 3);
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                v9->f0x8_32 = v9->f0x8_32 + 1;
            }
            v10 = *(ptr_u *)v8;
            if (v10 != NULL) goto L_b31;
            break;
        continue_1413e855f:
            v7 = v7 + 1;
            v6 = v6 + 8;
        } while (v7 < v4);
    }
    v11 = *(ptr_u *)&g_14251f348;
    v10 = (struct class_142011a38 *)VCALL(v11, 10)(v11, 40, 0) /* likely */;
    if (v10 != NULL) {
        v10->f0x8_32 = 1;
        v10->vt = (void *)&g_142011a38;
        v10->f0x10_64 = 0;
        v10->f0x18_64 = 0;
        v10->f0x20_64 = 0;
    }
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    v12 = (struct s_14135f680_0 *)v10->f0x10_64;
    if (v12 != NULL) {
        sub_14135f700(v12);
    }
    v10->f0x10_64 = (uint64_t)a2;
    v13 = (struct s_1413e84c0_32 *)a1->f0x120_64;
    sub_1413eac40((void *)v13 + 16, (void *)v13 + 16, v13->f0x18_64 + 1);
    v14 = v13->f0x10_64 + ((v13->f0x18_64 - 1) << 3);
    if (v14 != 0) {
        if (v10 != NULL) {
            v10->f0x8_32 = v10->f0x8_32 + 1;
        }
        *(ptr_u *)v14 = v10;
    }
    v15 = a1->f0xb8_32;
    if (((uint8_t)(v15 >> 21) & 1) == 0 || ((uint8_t)(v15 >> 22) & 1) != 0) {
        v16 = 0;
    } else {
        v16 = (v14 & 0xffffffffffffff00) | 1;
    }
    v17 = (uint32_t)class_142011a40__vf104((struct class_142011a40 *)a1, v16);
    if (v17 == -1) {
        a1->f0xb8_32 = a1->f0xb8_32 | 0x400000;
    } else if (v17 == 1) {
        sub_1413d1a30(a1);
    }
L_b31:
    v10->f0x18_64 = (uint64_t)a3;
    v10->f0x20_64 = (uint64_t)a4;
    if (a4 != NULL) {
        a4->f0x34_32 = a4->f0x34_32 + 1;
        sub_14135f680(v10->f0x20_64);
    }
    sub_14135f720(v10); return;
}
