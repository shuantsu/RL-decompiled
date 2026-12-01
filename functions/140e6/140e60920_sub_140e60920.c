/* sub_140e60920 @ 0x140e60920
 * 173 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6097c sub_1403ada40
 *   0x140e609a8 sub_1403b9410
 *   0x140e609b3 sub_140e603e0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_140e60920(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e603e0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e60920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140e60920_33 * */
    uint8_t _pad_0xa0[32];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e60920_0) == 204, "");

struct s_140e60920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e60920_32) == 96, "");

struct s_140e60920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e60920_33) == 88, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140e603e0_1; /* likely: accessed elsewhere (types.h) */

// 0x140e60920 sub_140e60920 (173 bytes)
// likely: that there is no result (heuristic)
void sub_140e60920(struct s_140e60920_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3;
    int64_t v4;
    struct s_140e60920_33 *v5;
    struct s_1403b9410_0 *v6;
    struct s_1403b9410_1 *v7;

    v1 = a1->f0xc8_32;
    if (v1 >= 1) {
        v2 = a1->f0x98_64;
        v3 = (void *)a1->f0xc0_64;
        v4 = 0;
        do {
            if (*(uint64_u *)(*(uint64_u *)v3 + 88) == v2) {
                return;
            }
            v4 = v4 + 1;
            v3 = v3 + 8;
        } while (v4 < v1);
    }
    v5 = (struct s_140e60920_33 *)a1->f0x98_64;
    v6 = (struct s_1403b9410_0 *)v5->f0x50_64;
    v7 = (struct s_1403b9410_1 *)sub_1403ada40();
    sub_140e603e0(a1, sub_1403b9410(v6, v7, 0, 0, v5, *(uint64_u *)&g_1423b8e68, 0, 0));
    return;
}
