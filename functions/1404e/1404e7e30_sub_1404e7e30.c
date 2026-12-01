/* sub_1404e7e30 @ 0x1404e7e30
 * 138 bytes, 13 blocks, 40 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1404eacc0
 *   sub_1404ecdb0
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1404e7e30(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404e7e30_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1404e7e30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e7e30_0) == 24, "");

// 0x1404e7e30 sub_1404e7e30 (138 bytes)
// likely: that there is no result (heuristic)
void sub_1404e7e30(struct s_1404e7e30_0 *a1, uint64_t a2, uint128_t a3)
{
    bool v1;
    uint32_t v2, v3, v5, v9;
    uint64_t v4, v8, v10;
    void *v6;
    int32_t v7;

    if (as_f32((uint32_t)a3) > 0.99607843f) {
        sub_1404ecdb0(a1, a2); return;
    }
    v1 = a1->f0x8_32 == 0;
    if (v1) {
        sub_1404ecdb0(a1, a2); return;
    }
    if (v1) {
        sub_1404eacc0(a1, a2, a3); return;
    }
    v2 = 0;
    do {
        v3 = v2 + 1;
        v4 = a1->f0x10_64 + ((int64_t)(int32_t)v2 << 2);
        *(float_u *)v4 = (1.0f - as_f32((uint32_t)a3)) * *(float_u *)v4;
        v5 = a1->f0x8_32;
        v2 = v3;
    } while (v2 < v5);
    if (v5 == 0) {
        sub_1404eacc0(a1, a2, a3); return;
    }
    v6 = (void *)a1->f0x0_64;
    v7 = 0;
    for (;;) {
        v8 = v7;
        if (*(uint64_u *)(v6 + (v8 << 3)) == a2) break;
        v9 = v7 + 1;
        if (v9 >= v5) {
            sub_1404eacc0(a1, a2, a3); return;
        }
        v7 = v9;
    }
    if (v7 != -1) {
        v10 = a1->f0x10_64 + (v8 << 2);
        *(float_u *)v10 = as_f32((uint32_t)a3) + *(float_u *)v10;
        return;
    }
    sub_1404eacc0(a1, a2, a3); return;
}
