/* sub_140624cc0 @ 0x140624cc0
 * 84 bytes, 8 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1402e6280
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_140624cc0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a tail call may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140624cc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140624cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624cc0_0) == 172, "");

// 0x140624cc0 sub_140624cc0 (84 bytes)
// likely: the result (heuristic)
uint128_t sub_140624cc0(struct s_140624cc0_0 *a1, float a2)
{
    uint64_t v1;
    int64_t v2, v6;
    float v3, v4;
    int32_t v5;
    uint32_t v7, v8;

    if (!(a2 > 0.0f)) {
        return 0;
    }
    v1 = (int32_t)a1->f0xa8_32;
    v2 = v1 << 1;
    if (v2 < 0) {
        v3 = (float)(int64_t)(v1 & 0x7fffffffffffffff);
        v4 = v3 + v3;
    } else {
        v4 = (float)v2;
    }
    v5 = f32_to_i32_trunc(v4 * a2);
    if (((uint8_t)v5 & 1) == 0) {
        v6 = (uint32_t)v5;
    } else {
        v7 = v5;
        do {
            v8 = v7 + 1;
            v7 = v8;
        } while (((uint8_t)v7 & 1) != 0);
        v6 = v8;
    }
    return sub_1402e6280((void *)a1 + 1208, v6);
}
