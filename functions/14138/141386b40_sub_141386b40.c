/* sub_141386b40 @ 0x141386b40
 * 557 bytes, 23 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141386b90 (indirect)
 *   0x141386bb8 class_142010358::class_142010358
 *   0x141386be4 sub_1413bb140
 *   0x141386c05 (indirect)
 *   0x141386c31 class_14200fcb0::class_14200fcb0
 *   0x141386c59 sub_141376750
 *   0x141386c73 (indirect)
 *   0x141386c9b sub_1413bd1e0
 *   0x141386cae sub_14135f700
 *   0x141386cc3 sub_1413c2910
 *   0x141386cd6 (indirect)
 *   0x141386d0f class_14200fd78::class_14200fd78
 *   0x141386d1a sub_14137b5a0
 *   0x141386d31 (indirect)
 *   0x141386d5b sub_14135f700
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141386b40(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141386b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* struct s_141386b40_34 * */
    uint8_t _pad_0x50[48];
    uint64_t f0x80_64; /* struct s_141386b40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141386b40_0) == 136, "");

struct s_141386b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135f680_0 * */
    uint64_t f0x18_64; /* struct s_141386b40_36 * */
    uint8_t _pad_0x20[72];
    uint64_t f0x68_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141386b40_32) == 112, "");

struct class_142010358; /* likely: a class, its layout is in types.h */

struct s_141386b40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141386b40_33) == 40, "");

struct s_141386b40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413c0710_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141386b40_34) == 48, "");

struct s_1413c0710_1; /* likely: accessed elsewhere (types.h) */

struct class_14200fcb0; /* likely: a class, its layout is in types.h */

struct s_141386b40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bd1e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141386b40_35) == 72, "");

struct s_141386b40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141386b40_36) == 40, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413bd1e0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413bd1e0_0; /* likely: accessed elsewhere (types.h) */

struct class_14200fd78; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x141386b40 sub_141386b40 (557 bytes)
// likely: the result (heuristic)
void *sub_141386b40(struct s_141386b40_0 *a1, void *a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_141386b40_32 *v1, *v2;
    void *v3, *v7, *v8, *v16;
    struct class_142010358 *v4;
    struct s_141386b40_33 *v5;
    struct class_14200fd78 *v6;
    struct class_14200fcb0 *v9;
    struct s_141386b40_35 *v10;
    struct s_141386b40_36 *v11;
    uint64_t v12;
    struct s_14135f700_0 *v13;
    bool v14;
    struct class_14200fd78 *v15;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    v1 = (struct s_141386b40_32 *)a5;
    if (v1 != NULL) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14251f348;
        v4 = (struct class_142010358 *)VCALL(v3, 10)(v3, 152, 0) /* likely */;
        if (v4 == NULL) {
            v1 = NULL;
        } else {
            v5 = (struct s_141386b40_33 *)a1->f0x80_64;
            v1 = (struct s_141386b40_32 *)class_142010358__ctor(v4, *(uint64_u *)(a1->f0x48_64 + 40), v5 == NULL ? 0 : (uint64_t)v5 + 16, 0);
        }
        v2 = v1;
    }
    if (a2 == NULL) {
        v6 = NULL;
    } else {
        sub_1413bb140(&local_48, a4, 0, 0, 0);
        v7 = (void *)a1->f0x40_64;
        v8 = (void *)(v7 != NULL ? (uint64_t)v7 : *(uint64_u *)&g_14251f348);
        v9 = (struct class_14200fcb0 *)VCALL(v8, 10)(v8, 72, 0) /* likely */;
        if (v9 == NULL) {
            v6 = NULL;
        } else {
            v10 = (struct s_141386b40_35 *)class_14200fcb0__ctor(v9, &local_48, 2, a4, v7, 0, 0);
            if (v10 == NULL) {
                v6 = NULL;
            } else {
                v11 = (struct s_141386b40_36 *)v1->f0x18_64;
                if (v11 == NULL) {
                    v12 = 0;
                } else {
                    v12 = v11->f0x20_64;
                    if (v12 == 0) {
                        v12 = sub_141376750();
                    }
                }
                v13 = (struct s_14135f700_0 *)VCALL(&a1->f0x10_64, 3)((void *)a1 + 16, 11) /* likely */;
                v14 = (uint8_t)sub_1413bd1e0(v10->f0x40_64, 0, shadow_1, v13, v12, shadow_2) == 0;
                if (v13 != NULL) {
                    sub_14135f700(v13);
                }
                if (v14) {
                    v6 = NULL;
                } else {
                    sub_1413c2910(v1, v10);
                    v15 = (struct class_14200fd78 *)VCALL(v7, 10)(v7, 64, 0) /* likely */;
                    if (v15 == NULL) {
                        v6 = NULL;
                    } else {
                        v6 = (struct class_14200fd78 *)class_14200fd78__ctor(v15, v10, v1->f0x10_64, v1->f0x68_64, 0, *(uint64_u *)(a1->f0x80_64 + 32), v7, 1, 0);
                    }
                }
                sub_14137b5a0(v10);
            }
        }
        v16 = (void *)local_48;
        if (v16 != NULL) {
            VCALL(v16, 2)(v16, local_40) /* likely */;
        }
    }
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    return (void *)v6;
}
