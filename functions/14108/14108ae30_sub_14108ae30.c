/* sub_14108ae30 @ 0x14108ae30
 * 468 bytes, 24 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108aedc sub_14108b010
 *   0x14108af24 Sleep (import)
 *   0x14108af78 sub_141089970
 *   0x14108afd3 sub_14108b010
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518f20 g_142518f20 read|addr|indexed 8
 *   0x142518f38 g_142518f38 read|addr|indexed 8
 *   0x142518f40 g_142518f40 read|addr|indexed 8
 *   0x142518f50 g_142518f50 read|addr|indexed 8
 *   0x142518f58 g_142518f58 read|addr|indexed 8
 *   0x142519368 g_142519368 read|addr|indexed 8
 *   0x142519370 g_142519370 read|addr|indexed 8
 *   0x1425194f0 g_1425194f0 read|write|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_14108ae30(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108ae30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3312];
    uint64_t f0xcf0_64; /* struct s_14108ae30_32 * */
    uint64_t f0xcf8_64; /* pointer */
    uint32_t f0xd00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ae30_1) == 3332, "");

struct s_14108ae30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ae30_32) == 64, "");

struct s_14108ae30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ae30_33) == 48, "");

// 0x14108ae30 sub_14108ae30 (468 bytes)
// likely: the result (heuristic)
void *sub_14108ae30(int32_t a1, struct s_14108ae30_1 *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v3, v8, v9, v12, v13;
    struct s_14108ae30_32 *v10, *v11;

    v1 = a2->f0xd00_32;
    v2 = (int64_t)a1 * 1592;
    if (a3 > v1) {
        if (*(uint64_u *)(g_142518f20 + v2) > *(uint64_u *)(g_142518f38 + v2) || *(uint64_u *)(g_142518f50 + v2) > *(uint64_u *)(g_142518f58 + v2)) {
            v3 = v2 + (uint64_t)g_1425194f0;
            v4 = *(uint32_u *)v3;
            *(uint32_u *)v3 = v4 == 0 ? 1 : v4;
            if (-v4 != 0) {
                v5 = 1000;
                for (;;) {
                    if (v5 == 0) break;
                    pause();
                    v6 = *(uint32_u *)v3;
                    *(uint32_u *)v3 = v6 == 0 ? 1 : v6;
                    if (-v6 == 0) {
                        if (v5 != 1) goto L_b12;
                        break;
                    }
                    v5 = v5 - 1;
                }
                do {
                    Sleep(1) /* likely */;
                    v7 = *(uint32_u *)v3;
                    *(uint32_u *)v3 = v7 == 0 ? 1 : v7;
                } while (-v7 != 0);
            }
        L_b12:
            v8 = *(uint64_u *)(g_142519368 + v2);
            if (v8 >= a3) {
                if (a2->f0xd00_32 != 0) {
                    v9 = a3;
                } else {
                    v9 = *(uint64_u *)(g_142518f58 + v2);
                    if (v8 < v9) {
                        v9 = v8;
                    }
                }
                v10 = (struct s_14108ae30_32 *)sub_141089970((uint32_t)a1, v9);
                if (v10 != NULL) {
                    if (v9 > a3) {
                        v11 = (void *)v10 + (a3 << ((uint8_t)*(uint64_u *)(g_142518f40 + v2) & 0x3f));
                        a2->f0xcf8_64 = *(uint64_u *)(g_142519370 + v2);
                        a2->f0xcf0_64 = (uint64_t)v11;
                        a2->f0xd00_32 = (uint32_t)v9 - (uint32_t)a3;
                    }
                    v10->f0x2c_32 = a3;
                    *(uint32_u *)v3 = 0;
                    return (void *)v10;
                }
            }
            v10 = (struct s_14108ae30_32 *)sub_14108b010((uint32_t)a1, a2, a3) /* likely */;
            *(uint32_u *)v3 = 0;
            return (void *)v10;
        }
        v10 = (struct s_14108ae30_32 *)sub_14108b010((uint32_t)a1, a2, a3) /* likely */;
    } else {
        v10 = (struct s_14108ae30_32 *)a2->f0xcf0_64;
        v12 = a3 * *(uint64_u *)(g_142518f38 + v2);
        a2->f0xd00_32 = v1 - (uint32_t)a3;
        a2->f0xcf0_64 = v12 + (uint64_t)v10;
        v13 = a2->f0xcf8_64;
        if ((uint64_t)v10 != v13) {
            v10->f0x28_32 = 2;
            v10->f0x34_32 = ((uint64_t)v10 - v13) >> ((uint8_t)*(uint64_u *)(g_142518f40 + v2) & 0x3f);
            v10->f0x3c_32 = 0;
        }
        v10->f0x2c_32 = a3;
    }
    return (void *)v10;
}
