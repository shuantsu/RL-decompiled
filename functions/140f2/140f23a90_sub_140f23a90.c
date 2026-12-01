/* sub_140f23a90 @ 0x140f23a90
 * 133 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f23ad1 sub_1403a9c70
 *   0x140f23ae4 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425169b8 g_1425169b8 read 8
 * interface:
 *   signature: void sub_140f23a90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f23a90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f23a90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[296];
    uint64_t f0x130_64; /* struct s_140f23a90_33 * */
    uint8_t _pad_0x138[312];
    uint64_t f0x270_64; /* struct s_140f23a90_32 * */
    uint8_t _pad_0x278[100];
    uint32_t f0x2dc_32;
    uint8_t _pad_0x2e0[8];
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23a90_0) == 752, "");

struct s_140f23a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23a90_32) == 124, "");

struct s_140f23a90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1364];
    uint32_t f0x554_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23a90_33) == 1368, "");

// 0x140f23a90 sub_140f23a90 (133 bytes)
// likely: that there is no result (heuristic)
void sub_140f23a90(struct s_140f23a90_0 *a1, int32_t a2)
{
    int32_t v1, v2;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_140f23a90_33 *v6;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(uint32_u *)(a1->f0x270_64 + 120);
    v2 = -v1;
    if (a2 < v2) {
        v3 = v2;
    } else {
        v3 = a2 < v1 ? a2 : v1;
    }
    v4 = *(uint64_u *)&g_1425169b8;
    shadow_1 = v3;
    v5 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v5)(a1, sub_1403a9c70(a1, v4, 0), &shadow_1, 0) /* likely */;
    v6 = (struct s_140f23a90_33 *)a1->f0x130_64;
    a1->f0x2e8_32 = a1->f0x2e8_32 | 1;
    a1->f0x2dc_32 = v6->f0x554_32;
    a1->f0x2ec_32 = 0xffffffff;
    return;
}
