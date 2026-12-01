/* sub_1413c9ef0 @ 0x1413c9ef0
 * 332 bytes, 21 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c9f5c sub_141374c20
 *   0x1413c9f98 sub_1413c9340
 *   0x1413c9fd0 sub_141397d90
 *   0x1413ca01a sub_141374c20
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413c9ef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c9ef0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413c9ef0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[511];
    uint64_t f0x200_64;
    uint64_t f0x208_64; /* struct s_1413c9ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c9ef0_0) == 528, "");

struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c9ef0 sub_1413c9ef0 (332 bytes)
// likely: the result (heuristic)
int8_t sub_1413c9ef0(struct s_1413c9ef0_0 *a1, void *a2, uint64_t a3, struct s_141374c20_0 *a4, uint8_t a5)
{
    uint64_t v1, v8;
    uint8_t v2, v7;
    struct s_141374c20_0 *v3;
    struct s_1413c9ef0_0 *v4, *v9;
    int8_t v5;
    void *v6;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (uint64_t)a2 + a3;
    a1->f0x208_64 = (uint64_t)a1;
    v2 = a5;
    v3 = a4;
    while ((uint64_t)a2 < v1) {
        v4 = (struct s_1413c9ef0_0 *)a1->f0x208_64;
        v5 = *(uint8_t *)a2;
        v6 = a2 + 1;
        shadow_1 = (uint64_t)v6;
        if ((uint64_t)v4 + 7 >= a1->f0x200_64) {
            v4->f0x0_8 = 0;
            sub_141374c20(a4, a1, 0xffffffffffffffff);
            a1->f0x208_64 = (uint64_t)a1;
            v3 = (struct s_141374c20_0 *)__clobbered_r9;
        }
        if (v5 != 37) {
            *(uint8_t *)a1->f0x208_64 = v5;
            a2 = v6;
        } else {
            if (v2 == 0 || *(uint8_t *)v6 == 117) {
                v7 = 0;
            } else {
                v7 = 1;
            }
            if (*(uint8_t *)v6 == 117) {
                v3 = (struct s_141374c20_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | 4);
            } else {
                v3 = (struct s_141374c20_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | 2);
            }
            v8 = sub_1413c9340(__noarg, &shadow_1, v1, v3);
            a2 = (void *)shadow_1;
            if (a2 == v6) {
                return 0;
            }
            v9 = (struct s_1413c9ef0_0 *)a1->f0x208_64;
            if (v7 == 0) {
                shadow_1 = (uint64_t)v9 - (uint64_t)a1;
                sub_141397d90(a1, &shadow_1, (uint16_t)v8);
                a1->f0x208_64 = shadow_1 + (uint64_t)a1;
                v3 = (struct s_141374c20_0 *)__clobbered_r9;
                continue;
            }
            v9->f0x0_8 = v8;
        }
        a1->f0x208_64 = a1->f0x208_64 + 1;
    }
    *(uint8_t *)a1->f0x208_64 = 0;
    sub_141374c20(a4, a1, a1->f0x208_64 - (uint64_t)a1);
    return 1;
}
