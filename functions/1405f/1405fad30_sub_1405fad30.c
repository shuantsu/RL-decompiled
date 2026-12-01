/* sub_1405fad30 @ 0x1405fad30
 * 307 bytes, 25 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fadcb sub_1405ce6b0
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405fad30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405e1180_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1405fad30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fad30_1) == 188, "");

struct s_1405fad30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fad30_0) == 12, "");

struct s_1405ce6b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405fad30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fad30_32) == 316, "");

// 0x1405fad30 sub_1405fad30 (307 bytes)
// likely: that there is no result (heuristic)
void sub_1405fad30(struct s_1405fad30_0 *a1, struct s_1405fad30_1 *a2, int32_t a3)
{
    int32_t v1, v2, v7, v9, v15;
    void *v3, *v10;
    int64_t v4, v11;
    uint64_t v5, v6, v12, v13, v14;
    struct s_1405fad30_32 *v8;

    if (a2 == NULL) {
        return;
    }
    if (a3 < 0 || a3 >= (int32_t)a1->f0x8_32) {
        v1 = a1->f0x8_32;
        if (v1 < 1) {
            v2 = 0xffffffff;
        } else {
            v3 = (void *)a1->f0x0_64;
            v2 = 0;
            v4 = 0;
            while (*(uint64_u *)v3 != (uint64_t)a2) {
                v4 = v4 + 1;
                if (v4 >= v1) {
                    v2 = 0xffffffff;
                    break;
                }
                v3 = v3 + 16;
                v2 = v2 + 1;
            }
        }
        if (v2 == -1) {
            return;
        }
    } else {
        v2 = a3;
    }
    v5 = (int64_t)v2 << 4;
    if (*(uint32_u *)(a1->f0x0_64 + v5 + 8) == 2) {
        if ((int32_t)a2->f0xb8_32 < 1) {
            *(uint32_u *)(a1->f0x0_64 + v5 + 8) = 3;
            return;
        }
        v6 = 0;
        v7 = 0;
        do {
            v8 = (struct s_1405fad30_32 *)sub_1405ce6b0(*(uint64_u *)(v6 + a2->f0xb0_64));
            if (v8 == NULL) goto continue_1405fae2c;
            v9 = v8->f0x138_32;
            if (v9 < 1) goto continue_1405fae2c;
            v10 = (void *)(v8->f0x130_64 + 8);
            v11 = 0;
            do {
                if (*(uint64_u *)v10 == (uint64_t)a2) {
                    v12 = v11 << 5;
                    *(uint64_u *)(v8->f0x130_64 + v12 + 8) = 0;
                    v13 = v8->f0x130_64 + v12 + 24;
                    *(uint32_u *)v13 = *(uint32_u *)v13 & 0xfffffffd;
                    v14 = v8->f0x130_64 + v12 + 24;
                    *(uint32_u *)v14 = *(uint32_u *)v14 & 0xfffffffe;
                    break;
                }
                v11 = v11 + 1;
                v10 = v10 + 32;
            } while (v11 < v9);
        continue_1405fae2c:
            v15 = v7 + 1;
            v6 = v6 + 8;
            v7 = v15;
        } while (v7 < (int32_t)a2->f0xb8_32);
        *(uint32_u *)(a1->f0x0_64 + v5 + 8) = 3;
    }
    return;
}
