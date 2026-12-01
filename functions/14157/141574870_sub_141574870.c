/* sub_141574870 @ 0x141574870
 * 610 bytes, 34 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415748c0 sub_14028ee20
 *   0x1415748d5 sub_141566170
 *   0x141574911 sub_141566170
 *   0x14157492b sub_141621d70
 *   0x14157493e class_142027670::class_142027670 (2)
 *   0x141574971 sub_14157ac90
 *   0x141574985 sub_1413c5580
 *   0x141574998 sub_14157ac90
 *   0x1415749ad sub_1413c5580
 *   0x1415749e9 sub_141621d70
 *   0x1415749fc class_142027670::class_142027670 (2)
 *   0x141574a2f sub_14157ac90
 *   0x141574a43 sub_1413c5580
 *   0x141574a56 sub_14157ac90
 *   0x141574a64 sub_1413c5580
 *   0x141574a6e sub_141621d70
 *   0x141574a81 class_142027670::class_142027670 (2)
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029dc8 g_142029dc8 stored
 * interface:
 *   signature: i64@rax sub_141574870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141574870_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_141574870_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574870_2) == 40, "");

struct s_141574870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141574870_33 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_14157ac90_1 * */
    uint64_t f0x48_64; /* struct s_141574870_35 * */
    uint64_t f0x50_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574870_0) == 88, "");

struct s_141574870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574870_32) == 73, "");

struct s_141574870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141574870_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574870_33) == 136, "");

struct s_141574870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_141574870_32 * */
    uint8_t _pad_0x1b8[208];
    uint64_t f0x288_64; /* struct s_141574870_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574870_34) == 656, "");

struct s_141574870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574870_35) == 28, "");

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x141574870 sub_141574870 (610 bytes)
// likely: the result (heuristic)
void *sub_141574870(struct s_141574870_0 *a1, void *a2, struct s_141574870_2 *a3)
{
    uint8_t v1;
    struct s_14157ac90_1 *v2;
    struct s_141574870_33 *v3, *v15;
    struct s_141574870_35 *v4, *v7, *v14, *v17;
    struct s_14157ac90_1 *v5;
    struct class_142029dc8 *v6, *v16;
    uint32_t v8, v9, v18, v19;
    struct s_141574870_34 *v10;
    struct s_141574870_32 *v11, *v12, *v13;

    v1 = a3->f0x10_32 & 0x1f;
    *(uint64_u *)a2 = 0;
    if (v1 != 10) {
        v2 = (struct s_14157ac90_1 *)a1->f0x50_64;
        v3 = (struct s_141574870_33 *)a1->f0x28_64;
        if (v2 != NULL) {
            if (a1->f0x40_64 != 0) {
                v4 = (struct s_141574870_35 *)a1->f0x48_64;
                if (v4 != NULL) {
                    v4->f0x18_32 = v4->f0x18_32 + 1;
                    v5 = (struct s_14157ac90_1 *)a1->f0x40_64;
                    v6 = (struct class_142029dc8 *)sub_141621d70(v3);
                    if (v6 != NULL) {
                        class_142027670__ctor_2((struct class_142027670 *)v6, v3);
                        v6->vt = (void *)&g_142029dc8;
                        v6->f0x40_64 = 0;
                        v6->f0x48_64 = 0;
                        v6->f0x50_64 = 0;
                        v6->f0x58_64 = 0;
                        v6->f0x60_64 = 0;
                        v6->f0x68_64 = 0;
                    }
                    sub_14157ac90((void *)v6 + 64, v5);
                    v7 = (struct s_141574870_35 *)v6->f0x48_64;
                    if (v7 != NULL) {
                        v8 = v7->f0x18_32;
                        v7->f0x18_32 = v8 - 1;
                        if (v8 == 1) {
                            sub_1413c5580(v7);
                        }
                    }
                    v6->f0x48_64 = (uint64_t)v4;
                    v4->f0x18_32 = v4->f0x18_32 + 1;
                    sub_14157ac90((void *)v6 + 80, v2);
                    v9 = v4->f0x18_32;
                    v4->f0x18_32 = v9 - 1;
                    if (v9 != 1) {
                        *(ptr_u *)a2 = v6;
                        return a2;
                    }
                    sub_1413c5580(v4);
                    *(ptr_u *)a2 = v6;
                    return a2;
                }
            }
        }
        v6 = (struct class_142029dc8 *)sub_141621d70(v3);
        if (v6 == NULL) {
            *(ptr_u *)a2 = v6;
            return a2;
        }
        class_142027670__ctor_2((struct class_142027670 *)v6, v3);
        v6->vt = (void *)&g_142029dc8;
        v6->f0x40_64 = 0;
        v6->f0x48_64 = 0;
        v6->f0x50_64 = 0;
        v6->f0x58_64 = 0;
        v6->f0x60_64 = 0;
        v6->f0x68_64 = 0;
        *(ptr_u *)a2 = v6;
        return a2;
    }
    if ((a3->f0x0_32 & 3) > 1 || a3->f0x8_64 == 0) {
        v10 = *(ptr_u *)(a1->f0x28_64 + 128);
        v11 = (struct s_141574870_32 *)v10->f0x288_64;
        if (v11 != NULL) {
            if ((v11->f0x48_8 & 0x1f) == 0) {
                v12 = (struct s_141574870_32 *)sub_141566170(a1, (void *)v11 + 56);
                v11 = v12 != NULL ? v12 : v11;
            }
        } else {
            v11 = (struct s_141574870_32 *)v10->f0x1b0_64;
        }
    } else {
        v11 = (struct s_141574870_32 *)sub_14028ee20(a3);
        if ((v11->f0x48_8 & 0x1f) == 0) {
            v13 = (struct s_141574870_32 *)sub_141566170(a1, (void *)v11 + 56);
            if (v13 != NULL) {
                v11 = v13;
            }
        }
    }
    v14 = (struct s_141574870_35 *)a3->f0x20_64;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    v15 = (struct s_141574870_33 *)a1->f0x28_64;
    v16 = (struct class_142029dc8 *)sub_141621d70(v15);
    if (v16 != NULL) {
        class_142027670__ctor_2((struct class_142027670 *)v16, v15);
        v16->vt = (void *)&g_142029dc8;
        v16->f0x40_64 = 0;
        v16->f0x48_64 = 0;
        v16->f0x50_64 = 0;
        v16->f0x58_64 = 0;
        v16->f0x60_64 = 0;
        v16->f0x68_64 = 0;
    }
    sub_14157ac90((void *)v16 + 64, a1);
    v17 = (struct s_141574870_35 *)v16->f0x48_64;
    if (v17 != NULL) {
        v18 = v17->f0x18_32;
        v17->f0x18_32 = v18 - 1;
        if (v18 == 1) {
            sub_1413c5580(v17);
        }
    }
    v16->f0x48_64 = (uint64_t)v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    sub_14157ac90((void *)v16 + 80, v11);
    v19 = v14->f0x18_32;
    v14->f0x18_32 = v19 - 1;
    *(ptr_u *)a2 = v16;
    if (v19 == 1) {
        sub_1413c5580(v14);
    }
    return a2;
}
