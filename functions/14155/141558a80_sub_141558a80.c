/* sub_141558a80 @ 0x141558a80
 * 546 bytes, 28 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141558add sub_141621d70
 *   0x141558af0 class_142027670::class_142027670 (2)
 *   0x141558b26 sub_14157ac90
 *   0x141558b3a sub_1413c5580
 *   0x141558b4d sub_14157ac90
 *   0x141558b5b sub_1413c5580
 *   0x141558b6b sub_14164b510
 *   0x141558bb5 (indirect)
 *   0x141558bd1 sub_141621d70
 *   0x141558be4 class_142027670::class_142027670 (2)
 *   0x141558c4a sub_141625d40
 *   0x141558c79 (indirect)
 *   0x141558c92 sub_1413c5580
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029dc8 g_142029dc8 stored
 * interface:
 *   signature: void sub_141558a80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_141558a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141558a80_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_14157ac90_1 * */
    uint64_t f0x48_64; /* struct s_141558a80_33 * */
    uint64_t f0x50_64; /* struct s_14157ac90_1 * */
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558a80_0) == 104, "");

struct s_14164b510_0; /* likely: accessed elsewhere (types.h) */

struct s_141558a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141558a80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558a80_32) == 136, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141558a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558a80_33) == 28, "");

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

struct s_141558a80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141558a80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558a80_34) == 24, "");

struct s_141558a80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141558a80_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558a80_35) == 512, "");

struct s_141558a80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558a80_36) == 92, "");

struct s_141558a80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558a80_37) == 28, "");

// 0x141558a80 sub_141558a80 (546 bytes)
// likely: that there is no result (heuristic)
void sub_141558a80(struct s_141558a80_0 *a1, struct s_14164b510_0 *a2, uint32_t a3, struct s_141625d40_0 *a4)
{
    struct s_141558a80_32 *v1;
    struct s_14157ac90_1 *v2;
    struct s_141558a80_33 *v3, *v6;
    struct s_14157ac90_1 *v4;
    struct class_142029dc8 *v5;
    uint32_t v7, v8, v14;
    struct s_141558a80_36 *v9;
    uint64_t v10, v11, v15, v16;
    void *v12, *v17;
    struct s_141558a80_37 *v13;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = (struct s_141558a80_32 *)a1->f0x28_64;
    v2 = (struct s_14157ac90_1 *)a1->f0x50_64;
    if (v2 != NULL) {
        if (a1->f0x40_64 != 0) {
            v3 = (struct s_141558a80_33 *)a1->f0x48_64;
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
                v6 = (struct s_141558a80_33 *)v5->f0x48_64;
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
                if (v8 == 1) {
                    sub_1413c5580(v3);
                }
                a4 = (struct s_141625d40_0 *)shadow_3;
                goto L_b12;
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
L_b12:
    sub_14164b510(a2, v5);
    if (a3 != 0) {
        v9 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
        shadow_0 = (uint64_t)v9 + 64;
        v9->f0x58_32 = v9->f0x58_32 + 1;
        if (*(uint8_t *)sub_141625d40(a4, shadow_2, &shadow_0) != 0) {
            v10 = a1->f0x60_64;
            if (v10 != 0) {
                v11 = 0;
                do {
                    v12 = *(ptr_u *)(a1->f0x58_64 + (v11 << 3));
                    VCALL(v12, 36)(v12, v5, 4, &shadow_0) /* likely */;
                    v11 = v11 + 1;
                } while (v11 < v10);
            }
        }
        v13 = (struct s_141558a80_37 *)shadow_0;
        v14 = v13->f0x18_32;
        v13->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            sub_1413c5580(v13);
        }
    } else {
        v15 = a1->f0x60_64;
        if (v15 != 0) {
            v16 = 0;
            do {
                v17 = *(ptr_u *)(a1->f0x58_64 + (v16 << 3));
                VCALL(v17, 36)(v17, v5, 4, 0) /* likely */;
                v16 = v16 + 1;
            } while (v16 < v15);
            return;
        }
    }
    return;
}
