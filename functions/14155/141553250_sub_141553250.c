/* sub_141553250 @ 0x141553250
 * 612 bytes, 40 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415532af sub_141621d70
 *   0x1415532c2 class_142027670::class_142027670 (2)
 *   0x1415532f8 sub_14157ac90
 *   0x141553314 sub_1413c5580
 *   0x141553327 sub_14157ac90
 *   0x141553335 sub_1413c5580
 *   0x14155333f sub_141621d70
 *   0x141553352 class_142027670::class_142027670 (2)
 *   0x1415533b0 sub_141543270
 *   0x1415533c8 sub_141613db0
 *   0x14155340b (indirect)
 *   0x14155343e sub_141566630
 *   0x14155347d sub_141650600
 *   0x141553484 sub_141650390
 *   0x1415534a7 sub_141543270
 * structure: 19 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029dc8 g_142029dc8 stored
 *   0x14202a0b8 g_14202a0b8 stored
 * interface:
 *   signature: void sub_141553250(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141553250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141553250_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_14157ac90_1 * */
    uint64_t f0x48_64; /* struct s_141553250_33 * */
    uint64_t f0x50_64; /* struct s_14157ac90_1 * */
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553250_0) == 104, "");

struct s_141553250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613db0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553250_32) == 136, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141553250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553250_33) == 28, "");

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

struct s_141613db0_1; /* likely: accessed elsewhere (types.h) */

struct s_141553250_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553250_34) == 36, "");

// 0x141553250 sub_141553250 (612 bytes)
// likely: that there is no result (heuristic)
void sub_141553250(struct s_141553250_0 *a1, void *a2)
{
    struct s_141553250_32 *v1;
    struct s_14157ac90_1 *v2;
    struct s_141553250_33 *v3, *v6;
    struct s_14157ac90_1 *v4;
    struct class_142029dc8 *v5, *v9;
    uint32_t v7, v8, v10, v15, v17;
    uint64_t v11, v12, v13;
    void *v14;
    struct s_141553250_34 *v16;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_141553250_32 *)a1->f0x28_64;
    v2 = (struct s_14157ac90_1 *)a1->f0x50_64;
    if (v2 != NULL) {
        if (a1->f0x40_64 != 0) {
            v3 = (struct s_141553250_33 *)a1->f0x48_64;
            if (v3 != NULL) {
                v3->f0x18_32 = v3->f0x18_32 + 1;
                v4 = (struct s_14157ac90_1 *)a1->f0x40_64;
                v5 = (struct class_142029dc8 *)sub_141621d70(v1);
                if (v5 != NULL) {
                    class_142027670__ctor_2((struct class_142027670 *)v5, v1);
                    v5->vt = (void *)&g_142029dc8;
                    v5->f0x40_64 = 0;
                    v5->f0x48_64 = 0;
                    v5->f0x50_64 = 0;
                    v5->f0x58_64 = 0;
                    v5->f0x60_64 = 0;
                    v5->f0x68_64 = 0;
                }
                sub_14157ac90((void *)v5 + 64, v4);
                v6 = (struct s_141553250_33 *)v5->f0x48_64;
                if (v6 != NULL) {
                    v7 = v6->f0x18_32;
                    v6->f0x18_32 = v7 - 1;
                    if (v7 == 1) {
                        sub_1413c5580(v6);
                    }
                }
                v5->f0x48_64 = (uint64_t)v3;
                v3->f0x18_32 = v3->f0x18_32 + 1;
                sub_14157ac90((void *)v5 + 80, v2);
                v8 = v3->f0x18_32;
                v3->f0x18_32 = v8 - 1;
                if (v8 != 1) goto L_b14;
                sub_1413c5580(v3);
                goto L_b14;
            }
        }
    }
    v5 = (struct class_142029dc8 *)sub_141621d70(v1);
    if (v5 != NULL) {
        class_142027670__ctor_2((struct class_142027670 *)v5, v1);
        v5->vt = (void *)&g_142029dc8;
        v5->f0x40_64 = 0;
        v5->f0x48_64 = 0;
        v5->f0x50_64 = 0;
        v5->f0x58_64 = 0;
        v5->f0x60_64 = 0;
        v5->f0x68_64 = 0;
    }
L_b14:
    v9 = *(ptr_u *)a2;
    if (v5 != v9) {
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
        *(ptr_u *)a2 = v5;
    }
    sub_141613db0(&local_60, *(uint64_u *)(a1->f0x28_64 + 128));
    v11 = *(uint64_u *)a2;
    if (((uint8_t)(local_60 >> 3) & 1) == 0) {
        local_70 = (uint64_t)a1;
        local_78 = (uint64_t)&g_14202a0b8;
        local_68 = v11;
        sub_141566630(a1, &local_60, &local_78);
    } else {
        v12 = a1->f0x60_64;
        if (v12 != 0) {
            v13 = 0;
            do {
                v14 = *(ptr_u *)(a1->f0x58_64 + (v13 << 3));
                VCALL(v14, 54)(v14, shadow_0, &local_60, v11) /* likely */;
                v13 = v13 + 1;
            } while (v13 < v12);
        }
    }
    v15 = local_50;
    if ((uint8_t)(v15 & 0x1f) >= 10) {
        if (((uint8_t)(v15 >> 9) & 1) == 0) {
            sub_141650390(&local_50);
        } else {
            sub_141650600(&local_50);
        }
    }
    v16 = (struct s_141553250_34 *)local_58;
    if (v16 != NULL && ((uint8_t)(uint64_t)v16 & 1) == 0) {
        v17 = v16->f0x20_32;
        if ((v17 & 0x3fffff) != 0) {
            v16->f0x20_32 = v17 - 1;
            sub_141543270(v16);
        }
    }
    return;
}
