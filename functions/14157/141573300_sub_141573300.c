/* sub_141573300 @ 0x141573300
 * 357 bytes, 23 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157334a sub_141573540
 *   0x141573387 sub_141576ad0
 *   0x1415733ba sub_141575ce0
 *   0x1415733db sub_141575ce0
 *   0x1415733f6 sub_141575ce0
 *   0x141573437 sub_141549ef0
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141573300(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141573300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141573300_0) == 104, "");

struct s_141573540_2; /* likely: accessed elsewhere (types.h) */

// 0x141573300 sub_141573300 (357 bytes)
// likely: that there is no result (heuristic)
void sub_141573300(struct s_141573300_0 *a1, uint64_t a2, uint32_t a3, struct s_141573540_2 *a4)
{
    uint64_t v1, v2, v3, v4, v6, v8, v9;
    void *v5, *v7;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x40_64;
    v2 = a3;
    if (a2 >= v1) {
        if (a2 != v1) {
            v3 = a1->f0x8_64;
            if (a2 >= v3) {
                if (a2 > a1->f0x10_64) {
                    a1->f0x10_64 = a2 - 1 + v2;
                } else {
                    sub_141575ce0(a1, a2, v2);
                    a1->f0x10_64 = a1->f0x10_64 + v2;
                }
            } else {
                sub_141575ce0(a1, v3, v2);
                a1->f0x10_64 = a1->f0x10_64 + v2;
                a1->f0x8_64 = a2;
            }
            if (a3 == 0) {
                a1->f0x0_64 = a1->f0x0_64 + v2;
                return;
            }
            local_28 = (uint64_t)&shadow_0;
            v4 = v2;
            for (;;) {
                v5 = (void *)a1->f0x60_64;
                shadow_0 = a2;
                local_20 = (uint64_t)a4;
                sub_141549ef0((void *)a1 + 88, v5, &local_28);
                if (v4 == 1) {
                    a1->f0x0_64 = a1->f0x0_64 + v2;
                    return;
                }
                a2 = a2 + 1;
                a4 = (void *)a4 + 32;
                v4 = v4 - 1;
            }
        }
        if (a3 != 0) {
            v6 = v2;
            do {
                sub_141576ad0((void *)a1 + 56, a4);
                a4 = (void *)a4 + 32;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        v7 = (void *)a1->f0x58_64;
        if (v7 == NULL || *(uint64_u *)v7 == 0) {
            a1->f0x0_64 = a1->f0x0_64 + v2;
            return;
        }
        v8 = a1->f0x8_64;
    } else {
        if (a3 != 0) {
            v9 = v2;
            do {
                sub_141573540((void *)a1 + 56, a2, a4);
                a4 = (void *)a4 + 32;
                a2 = a2 + 1;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
        v8 = a1->f0x8_64;
        if (v8 == 0) {
            a1->f0x0_64 = a1->f0x0_64 + v2;
            return;
        }
    }
    sub_141575ce0(a1, v8, v2);
    a1->f0x8_64 = a1->f0x8_64 + v2;
    a1->f0x10_64 = a1->f0x10_64 + v2;
    a1->f0x0_64 = a1->f0x0_64 + v2;
    return;
}
