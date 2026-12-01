/* sub_1418770d0 @ 0x1418770d0
 * 173 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141877173 sub_141884bc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418770d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30, i16 a6@stack+0x38, i16 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141875d50_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1418770d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[24];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418770d0_1) == 412, "");

struct s_141884bc0_3; /* likely: accessed elsewhere (types.h) */

struct s_141884bc0_2; /* likely: accessed elsewhere (types.h) */

// 0x1418770d0 sub_1418770d0 (173 bytes)
// likely: that there is no result (heuristic)
void sub_1418770d0(uint64_t a1, struct s_1418770d0_1 *a2, struct s_1418770d0_1 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint16_t a7, uint16_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v2;
    uint16_t v3;
    uint64_t v4;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a2->f0x198_32;
    local_18 = a2->f0x178_64;
    local_10 = a3->f0x178_64;
    if (v1 != 4) {
        if (a3->f0x198_32 != 4) {
            v2 = a5;
            v3 = a5;
            a2 = NULL;
            a3 = (struct s_1418770d0_1 *)a5;
        } else {
            v2 = a9;
            v3 = a7;
            v4 = (uint64_t)a3;
            a3 = a2;
            a2 = (struct s_1418770d0_1 *)v4;
        }
    } else {
        v2 = a10;
        v3 = a8;
    }
    sub_141884bc0(a2, &local_18, a5, a6, 0, a3, v3, v2);
    return;
}
