/* sub_14173ad80 @ 0x14173ad80
 * 385 bytes, 26 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173ae1f sub_141739910
 *   0x14173ae57 sub_141739910
 *   0x14173aec1 sub_141739910
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14173ad80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417391c0_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_14173ad80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173ad80_1) == 53, "");

struct s_141739910_0; /* likely: accessed elsewhere (types.h) */

// 0x14173ad80 sub_14173ad80 (385 bytes)
// likely: the result (heuristic)
struct s_14173ad80_1 *sub_14173ad80(struct s_141739910_0 *a1, struct s_14173ad80_1 *a2, int32_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v9, v14;
    uint64_t v3, v5, v6, v11, v12, v13, v15, v17;
    bool v4;
    struct s_14173ad80_1 *v7, *v8, *v16;
    void *v10;

    v1 = a6;
    v2 = a5;
    v3 = a3 * a4;
    v4 = v1 == 0;
    if (v4 || v2 != 0) {
        v5 = a2->f0x28_64;
        v6 = v5 - v3;
        if (v5 == v3) {
            v7 = a2;
        } else {
            if (v4) {
                v8 = (void *)a2 + v3;
                v8->f0x0_64 = 0;
                v8->f0x8_64 = 0;
                v7 = a2;
                a2 = v8;
            } else {
                v7 = (void *)a2 + v6;
                v7->f0x0_64 = 0;
                v7->f0x8_64 = 0;
            }
            if (v2 == v1) {
                v9 = v2;
            } else {
                v10 = (void *)a2 + v6;
                if (((uint64_t)v10 & 0x3fff) != 0 || v6 < 0x4000) {
                    v9 = 0;
                } else {
                    v9 = 1;
                }
            }
            a2->f0x28_64 = v6;
            a2->f0x20_64 = 0;
            a2->f0x34_8 = v9;
            sub_141739910(a1, a2, 0, 0);
        }
    } else {
        v11 = a2->f0x28_64 + (uint64_t)a2;
        v7 = (struct s_14173ad80_1 *)(((uint64_t)a2 + 0x3fff) & 0xffffffffffffc000);
        v12 = v3 + (uint64_t)v7;
        if (v12 != v11) {
            *(uint64_u *)v12 = 0;
            v13 = v11 - v12;
            *(uint64_u *)(v12 + 8) = 0;
            if ((v11 & 0x3fff) != 0) {
                v14 = 0;
            } else if (v13 > 0x3fff) {
                v14 = 1;
            } else {
                v14 = 0;
            }
            *(uint8_t *)(v12 + 52) = v14;
            *(uint64_u *)(v12 + 40) = v13;
            *(uint64_u *)(v12 + 32) = 0;
            sub_141739910(a1, v12, 0, 0);
        }
        if (v7 != a2) {
            v7->f0x0_64 = 0;
            v15 = (uint64_t)v7 - (uint64_t)a2;
            v7->f0x8_64 = 0;
            a2->f0x28_64 = v15;
            a2->f0x20_64 = 0;
            a2->f0x34_8 = v15 > 0x3fff;
            sub_141739910(a1, a2, 0, 0);
        }
    }
    if (a3 >= 2) {
        v16 = v7;
        v17 = (uint32_t)(a3 - 1);
        do {
            v16 = (void *)v16 + a4;
            v16->f0x0_64 = 0;
            v16->f0x8_64 = 0;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    return v7;
}
