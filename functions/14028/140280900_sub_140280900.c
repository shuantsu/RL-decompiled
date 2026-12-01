/* sub_140280900 @ 0x140280900
 * 119 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140280918 sub_14027d220
 * tail calls:
 *   sub_140279f80
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140280900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14026e320_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140279f80_2; /* likely: accessed elsewhere (types.h) */

struct s_140280900_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140280900_32 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140280900_0) == 20, "");

struct s_140280900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140280900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140280900_32) == 40, "");

// 0x140280900 sub_140280900 (119 bytes)
// likely: that there is no result (heuristic)
void sub_140280900(struct s_140280900_0 *a1, struct s_140279f80_2 *a2, void *a3)
{
    struct s_140280900_32 *v1, *v4;
    int32_t v2, v5;
    uint32_t v3;

    v1 = (struct s_140280900_32 *)sub_14027d220(a1, a2);
    if (v1 != NULL) {
        v2 = a1->f0x10_32;
        if (v2 < 0) {
            v1 = (struct s_140280900_32 *)a1->f0x0_64;
        } else if (v2 >= 1) {
            v3 = 0;
            for (;;) {
                v4 = (struct s_140280900_32 *)v1->f0x20_64;
                if (v4 == NULL) break;
                v5 = v3 + 1;
                if (v5 >= v2) {
                    v1 = v4;
                    break;
                }
                v1 = v4;
                v3 = v5;
            }
        }
    }
    *(uint128_u *)a2 = *(uint128_u *)a3;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)(a3 + 16);
    sub_140279f80(a1, v1, a2); return;
}
