/* sub_14108ad60 @ 0x14108ad60
 * 199 bytes, 18 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108ae11 sub_14108b2c0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x142518f48 g_142518f48 read|addr|indexed 8
 * interface:
 *   signature: i32@rax sub_14108ad60(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108ad60_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[36];
    uint64_t f0x48_64; /* struct s_14108ad60_32 * */
    uint64_t f0x50_64; /* struct s_14108ad60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ad60_3) == 88, "");

struct s_14108ad60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14108ad60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ad60_32) == 88, "");

struct s_14108ad60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14108ad60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ad60_33) == 80, "");

// 0x14108ad60 sub_14108ad60 (199 bytes)
// likely: the result (heuristic)
int32_t sub_14108ad60(int32_t a1, void *a2, uint64_t a3, struct s_14108ad60_3 *a4, uint64_t a5)
{
    void *v1, *v3, *v4, *v5, *v6;
    uint64_t v2;
    uint32_t v7;
    struct s_14108ad60_32 *v8;
    struct s_14108ad60_33 *v9;

    v1 = (void *)a5;
    v2 = (uint64_t)a2 + a3 * 24 + 8;
    v3 = *(ptr_u *)v2;
    if ((uint64_t)a4 == (*(uint64_u *)(g_142518f48 + (int64_t)a1 * 1592) & (uint64_t)v3)) {
        v4 = (void *)a4->f0x0_64;
        if (v4 != NULL) {
            for (;;) {
                v5 = *(ptr_u *)v4;
                if (v5 != NULL) {
                    v4 = v5;
                } else {
                    break;
                }
            }
        }
        v6 = v3;
        v7 = 0;
        while (v6 != NULL) {
            v6 = *(ptr_u *)v6;
            v7 = v7 + 1;
        }
        if (v4 == NULL) {
            a4->f0x0_64 = (uint64_t)v3;
        } else {
            *(ptr_u *)v4 = v3;
        }
        *(uint64_u *)v2 = 0;
        a4->f0x14_32 = a4->f0x14_32 - v7;
    }
    if (a4->f0x20_32 != a4->f0x14_32) {
        return 0;
    }
    if (v1 == NULL) {
        sub_14108b2c0((uint32_t)a1, a4);
        return 1;
    }
    v8 = (struct s_14108ad60_32 *)a4->f0x48_64;
    if (*(uint64_u *)v1 != (uint64_t)a4) {
        v9 = (struct s_14108ad60_33 *)a4->f0x50_64;
        v9->f0x48_64 = (uint64_t)v8;
        if (v8 != NULL) {
            v8->f0x50_64 = (uint64_t)v9;
        }
    } else {
        *(ptr_u *)v1 = v8;
    }
    sub_14108b2c0((uint32_t)a1, a4);
    return 1;
}
