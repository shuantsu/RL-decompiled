/* sub_1403b3a30 @ 0x1403b3a30
 * 317 bytes, 28 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b3a4b sub_1403197c0
 *   0x1403b3b4c (indirect)
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f1f80 g_1424f1f80 read 8
 *   0x1424f1f88 g_1424f1f88 read 8
 * interface:
 *   signature: void sub_1403b3a30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b3a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403b3a30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3a30_0) == 72, "");

struct s_1403b3a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3a30_32) == 104, "");

struct s_1403b3a30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[232];
    uint64_t f0x150_64; /* pointer */
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3a30_33) == 348, "");

// 0x1403b3a30 sub_1403b3a30 (317 bytes)
// likely: that there is no result (heuristic)
void sub_1403b3a30(struct s_1403b3a30_0 *a1)
{
    uint64_t v1, v9, v11;
    struct s_1403b3a30_32 *v2;
    struct s_1403b3a30_0 *v3;
    int32_t v4, v6, v10, v12;
    int64_t v5, v7;
    struct s_1403b3a30_33 *v8;

    sub_1403197c0(0) /* likely */;
    v1 = *(uint64_u *)&g_1424f1f88;
    if (a1 == NULL) {
        v2 = NULL;
    } else {
        for (;;) {
            v3 = (struct s_1403b3a30_0 *)a1->f0x40_64;
            if (v3 == NULL) break;
            a1 = v3;
        }
        if (a1 == NULL) {
            v2 = NULL;
        } else {
            v4 = v1 - 1;
            if (v4 < 0) {
                return;
            }
            v5 = v4;
            for (;;) {
                v2 = *(ptr_u *)(*(uint64_u *)&g_1424f1f80 + (v5 << 3));
                if (v2->f0x60_64 == (uint64_t)a1) break;
                v5 = v5 - 1;
                if (v5 <= -1) {
                    return;
                }
            }
            if (v2 == NULL) {
                return;
            }
        }
    }
    v6 = v1 - 1;
    if (v6 < 0) {
        return;
    }
    v7 = v6;
    do {
        v8 = *(ptr_u *)(*(uint64_u *)&g_1424f1f80 + (v7 << 3));
        if (a1 == NULL || v8->f0x60_64 == (uint64_t)a1) {
            VCALL(v8, 79)(v8, 1) /* likely */;
        } else {
            if ((int32_t)v8->f0x158_32 < 1) goto continue_b24;
            v9 = 0;
            v10 = 0;
            do {
                v11 = v8->f0x150_64 + v9 + 40;
                if (*(uint64_u *)v11 == (uint64_t)v2) {
                    *(uint64_u *)v11 = 0;
                    *(uint32_u *)(v8->f0x150_64 + v9 + 48) = 0xffffffff;
                }
                v12 = v10 + 1;
                v9 = v9 + 56;
                v10 = v12;
            } while (v10 < (int32_t)v8->f0x158_32);
        }
    continue_b24:
        v7 = v7 - 1;
    } while (v7 > -1);
    return;
}
