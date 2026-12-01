/* sub_140cfc100 @ 0x140cfc100
 * 57 bytes, 6 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140ce75a0
 *   sub_140ce75a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250b8e8 g_14250b8e8 read 8
 * interface:
 *   signature: void sub_140cfc100(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfc100_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfc100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1406dd2c0_0 * */
    uint8_t _pad_0x70[200];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfc100_0) == 316, "");

struct s_140ce75a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406dd2c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140cfc100 sub_140cfc100 (57 bytes)
// likely: that there is no result (heuristic)
void sub_140cfc100(struct s_140cfc100_0 *a1, uint32_t a2)
{
    struct s_140ce75a0_0 *v1;
    struct s_1406dd2c0_0 *v2;

    v1 = *(ptr_u *)&g_14250b8e8;
    if (v1 == NULL) {
        return;
    }
    if (a2 == 0) {
        sub_140ce75a0(v1, a1->f0x138_32, 0); return;
    }
    v2 = (struct s_1406dd2c0_0 *)a1->f0x68_64;
    if (v2 != NULL) {
        sub_140ce75a0(v1, a1->f0x138_32, v2); return;
    }
    return;
}
