/* sub_141553610 @ 0x141553610
 * 406 bytes, 25 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141553659 sub_141621d70
 *   0x14155366c class_142027670::class_142027670 (2)
 *   0x1415536a2 sub_14157ac90
 *   0x1415536b6 sub_1413c5580
 *   0x1415536c9 sub_14157ac90
 *   0x1415536f8 sub_141543270
 *   0x141553709 sub_1413c5580
 *   0x14155372e (indirect)
 *   0x141553746 sub_1415534c0
 *   0x141553764 sub_1415607b0
 *   0x141553780 sub_141543270
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029dc8 g_142029dc8 stored
 * interface:
 *   signature: void sub_141553610(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141553610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141553610_32 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553610_0) == 104, "");

struct s_141553610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141553610_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553610_32) == 136, "");

struct s_141553610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141553610_34 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553610_33) == 440, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141553610_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141553610_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553610_34) == 512, "");

struct s_141553610_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553610_35) == 132, "");

struct s_141553610_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553610_36) == 28, "");

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

struct s_141553610_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553610_37) == 8, "");

struct s_141553610_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[52];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553610_38) == 104, "");

// 0x141553610 sub_141553610 (406 bytes)
// likely: that there is no result (heuristic)
void sub_141553610(struct s_141553610_0 *a1, void *a2)
{
    struct s_141553610_33 *v1;
    struct s_14157ac90_1 *v2;
    struct s_141553610_35 *v3;
    struct s_141553610_36 *v4, *v7;
    struct s_141553610_32 *v5;
    struct class_142029dc8 *v6, *v9;
    uint32_t v8, v10, v11, v17;
    uint64_t v12, v13, v16;
    struct s_141553610_37 *v14;
    struct s_141553610_38 *v15;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = (struct s_14157ac90_1 *)v1->f0x1b0_64;
    v3 = *(ptr_u *)(v1->f0x10_64 + 504);
    v4 = (void *)v3 + 104;
    v3->f0x80_32 = v3->f0x80_32 + 1;
    v5 = (struct s_141553610_32 *)a1->f0x28_64;
    v6 = (struct class_142029dc8 *)sub_141621d70(v5);
    if (v6 != NULL) {
        class_142027670__ctor_2((struct class_142027670 *)v6, v5);
        v6->vt = (void *)&g_142029dc8;
        v6->f0x40_64 = 0;
        v6->f0x48_64 = 0;
        v6->f0x50_64 = 0;
        v6->f0x58_64 = 0;
        v6->f0x60_64 = 0;
        v6->f0x68_64 = 0;
    }
    sub_14157ac90((void *)v6 + 64, a1);
    v7 = (struct s_141553610_36 *)v6->f0x48_64;
    if (v7 != NULL) {
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
    }
    v6->f0x48_64 = (uint64_t)v4;
    v3->f0x80_32 = v3->f0x80_32 + 1;
    sub_14157ac90((void *)v6 + 80, v2);
    v9 = *(ptr_u *)a2;
    if (v6 != v9) {
        if (v9 != NULL) {
            if (((uint8_t)(uint64_t)v9 & 1) == 0) {
                v10 = v9->f0x20_32;
                if ((v10 & 0x3fffff) != 0) {
                    v9->f0x20_32 = v10 - 1;
                    sub_141543270(v9);
                }
            } else {
                *(ptr_u *)a2 = (void *)v9 - 1;
            }
        }
        *(ptr_u *)a2 = v6;
    }
    v11 = v3->f0x80_32;
    v3->f0x80_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v4);
    }
    v12 = a1->f0x60_64;
    if (v12 == 0) {
        return;
    }
    v13 = 0;
    do {
        v14 = *(ptr_u *)(a1->f0x58_64 + (v13 << 3));
        if ((uint32_t)VCALL(v14, 26)(v14) /* likely */ != 1) goto continue_b23;
        shadow_0 = 0;
        sub_1415534c0(v14, &shadow_0);
        v15 = (struct s_141553610_38 *)shadow_0;
        v16 = v15->f0x60_64;
        if (v16 != 0) {
            sub_1415607b0(*(uint64_u *)a2 + 88, v15->f0x58_64, v16);
        }
        if (((uint8_t)(uint64_t)v15 & 1) != 0) goto continue_b23;
        v17 = v15->f0x20_32;
        if ((v17 & 0x3fffff) != 0) {
            v15->f0x20_32 = v17 - 1;
            sub_141543270(v15);
        }
    continue_b23:
        v13 = v13 + 1;
    } while (v13 < v12);
    return;
}
