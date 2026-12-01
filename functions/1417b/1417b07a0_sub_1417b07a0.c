/* sub_1417b07a0 @ 0x1417b07a0
 * 180 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b083d sub_1417b5220
 *   0x1417b084a __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: void sub_1417b07a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417b07a0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b07a0_3) == 36, "");

struct s_1417b5220_0; /* likely: accessed elsewhere (types.h) */

struct s_1417b5220_1; /* likely: accessed elsewhere (types.h) */

struct s_1417b5220_2; /* likely: accessed elsewhere (types.h) */

// 0x1417b07a0 sub_1417b07a0 (180 bytes)
// likely: that there is no result (heuristic)
void sub_1417b07a0(struct s_1417b5220_0 *a1, struct s_1417b5220_1 *a2, struct s_1417b5220_2 *a3, struct s_1417b07a0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9;
    uint64_t v2, v3;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;

    v1 = a4->f0x4_32;
    v2 = a6;
    v3 = a5;
    local_38 = a4->f0x0_32;
    local_20 = a4->f0x8_32;
    v4 = a4->f0x10_32;
    local_2c = v1;
    v5 = a4->f0xc_32;
    local_28 = v4;
    v6 = a4->f0x18_32;
    local_34 = v5;
    v7 = a4->f0x14_32;
    local_30 = v6;
    v8 = a4->f0x20_32;
    local_1c = v7;
    v9 = a4->f0x1c_32;
    local_18 = v8;
    local_24 = v9;
    sub_1417b5220(a1, a2, a3, &local_38, v3, v2);
    return;
}
