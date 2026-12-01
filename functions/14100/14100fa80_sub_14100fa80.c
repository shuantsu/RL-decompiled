/* sub_14100fa80 @ 0x14100fa80
 * 494 bytes, 33 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100fb43 sub_140fe34a0
 *   0x14100fb62 sub_1410044d0
 *   0x14100fb74 sub_1410603c0
 *   0x14100fb8e sub_140fe37e0
 *   0x14100fbbf sub_141000510
 *   0x14100fbca sub_14104fca0
 *   0x14100fbf9 sub_140fe3530
 *   0x14100fc19 (indirect)
 *   0x14100fc36 sub_1410044d0
 *   0x14100fc4c sub_140fe3a60
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c28 g_142517c28 read 8
 * interface:
 *   signature: i32@rax sub_14100fa80(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100fa80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141000510_0 * */
    uint8_t _pad_0x10[288];
    uint64_t f0x130_64; /* struct s_140fe3530_1 * */
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[64];
    uint8_t f0x17c_8;
    uint8_t f0x17d_8;
    uint8_t _pad_0x17e[50];
    uint64_t f0x1b0_64; /* struct s_14100fa80_32 * */
    uint64_t f0x1b8_64; /* struct s_1410044d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100fa80_0) == 448, "");

struct s_14100fa80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100fa80_1) == 12, "");

struct s_14100fa80_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100fa80_32) == 52, "");

struct s_140fe34a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe3530_1; /* likely: accessed elsewhere (types.h) */

struct s_1410044d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe37e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141000510_0; /* likely: accessed elsewhere (types.h) */

struct s_14104fca0_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe3530_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe3a60_2; /* likely: accessed elsewhere (types.h) */

// 0x14100fa80 sub_14100fa80 (494 bytes)
// likely: the result (heuristic)
int32_t sub_14100fa80(struct s_14100fa80_0 *a1, struct s_14100fa80_1 *a2, uint8_t a3)
{
    uint8_t v1;
    struct s_14100fa80_32 *v2, *v7;
    uint32_t v3, v4, v9, v10, v13;
    uint64_t v5, v8;
    struct s_140fe3530_1 *v6, *v11, *v12;
    struct s_140fe3a60_2 *v14;

    if (a1->f0x130_64 != 0) {
        return 1;
    }
    v1 = a1->f0x17c_8 & 7;
    if (v1 == 1 || v1 == 2) {
        v2 = (struct s_14100fa80_32 *)a1->f0x1b0_64;
        if (v2 == NULL) {
            v3 = 1;
        } else {
            v4 = v2->f0x0_32;
            if (a2 != NULL) {
                v5 = a2->f0x0_64;
                if (v5 != 0) {
                    if (a2->f0x8_32 == v4) {
                        a1->f0x130_64 = v5;
                        a1->f0x138_32 = a2->f0x8_32;
                    }
                }
            }
            if (v2->f0x28_64 == 0 || (v2->f0x30_32 & 0x7fffffff) == 0 || (a1->f0x130_64 != 0 && (v2->f0x10_8 & 4) == 0)) {
                v3 = 1;
            } else {
                v6 = (struct s_140fe3530_1 *)sub_140fe34a0(*(uint64_u *)&g_142517c28);
                a1->f0x130_64 = (uint64_t)v6;
                if (v6 == NULL) {
                    v3 = 1;
                } else {
                    v7 = (struct s_14100fa80_32 *)a1->f0x1b0_64;
                    v8 = sub_1410044d0(a1->f0x1b8_64);
                    v9 = (uint32_t)sub_1410603c0(v7, a1->f0x130_64, v8);
                    if (v9 == 1) {
                        v10 = v4;
                    } else {
                        sub_140fe37e0(*(uint64_u *)&g_142517c28, a1->f0x130_64);
                        a1->f0x130_64 = 0;
                        v10 = 0;
                    }
                    a1->f0x138_32 = v10;
                    v3 = v9;
                }
            }
            if ((a1->f0x17d_8 & 1) != 0) {
                v11 = (struct s_140fe3530_1 *)a1->f0x130_64;
                if (v11 != NULL) {
                    sub_14104fca0(v11, sub_141000510(a1->f0x8_64));
                }
            }
            if (v3 != 1) {
                return v3;
            }
        }
    } else {
        v3 = 1;
    }
    v12 = (struct s_140fe3530_1 *)a1->f0x130_64;
    if (v12 == NULL) {
        return v3;
    }
    v13 = (uint32_t)sub_140fe3530(*(uint64_u *)&g_142517c28, v12, a1);
    if (v13 != 2) {
        VCALL(a1, 16)(a1, a1->f0x130_64) /* likely */;
        if (v13 == 1 && a3 != 0 && a1->f0x130_64 != 0) {
            v14 = (struct s_140fe3a60_2 *)sub_1410044d0(a1->f0x1b8_64);
            sub_140fe3a60(*(uint64_u *)&g_142517c28, a1->f0x130_64, v14);
        }
    } else {
        a1->f0x130_64 = 0;
    }
    return v13;
}
