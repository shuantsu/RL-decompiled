/* sub_14146e9a0 @ 0x14146e9a0
 * 179 bytes, 6 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146e9ce sub_1414691f0
 *   0x14146e9dd sub_14135f700
 *   0x14146ea07 sub_141452550
 *   0x14146ea2e sub_141498d70
 *   0x14146ea36 sub_1413cc2a0
 *   0x14146ea3e sub_14147aae0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14146e9a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141468bd0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14146e9a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14146e9a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146e9a0_0) == 232, "");

struct s_14146e9a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141452550_0 * */
    uint8_t _pad_0x18[192];
    uint64_t f0xd8_64; /* struct s_141498d70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146e9a0_32) == 224, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141452550_0; /* likely: accessed elsewhere (types.h) */

struct s_141498d70_0; /* likely: accessed elsewhere (types.h) */

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x14146e9a0 sub_14146e9a0 (179 bytes)
// likely: that there is no result (heuristic)
void sub_14146e9a0(struct s_14146e9a0_0 *a1, int64_t a2, int64_t a3)
{
    struct s_14135f700_0 *v1;
    struct s_14146e9a0_32 *v2;
    int64_t v3, v4, v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint64_u *)(a1->f0xe0_64 + 216) == 0) {
        sub_1414691f0(a1, &shadow_0);
        v1 = (struct s_14135f700_0 *)shadow_0;
        if (v1 != NULL) {
            sub_14135f700(v1);
        }
    }
    v2 = (struct s_14146e9a0_32 *)a1->f0xe0_64;
    if (v2->f0xd8_64 != 0) {
        v3 = a2 < 0 ? 0 : a2;
        v4 = a3 < 0 ? 0 : a3;
        v5 = sub_141452550(v2->f0x10_64);
        sub_141498d70(*(uint64_u *)(a1->f0xe0_64 + 216), v5 < v3 ? v5 : v3, v5 < v4 ? v5 : v4);
        sub_14147aae0(sub_1413cc2a0(a1));
    }
    return;
}
