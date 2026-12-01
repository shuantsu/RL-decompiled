/* sub_140ee2c00 @ 0x140ee2c00
 * 137 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee2c2d sub_140f530d0
 *   0x140ee2c57 sub_1403b7ad0
 *   0x140ee2c6c class_141eefd30::class_141eefd30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_140ee2c00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee2c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct class_3330 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2c00_0) == 480, "");

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141eefd30; /* likely: a class, its layout is in types.h */

// 0x140ee2c00 sub_140ee2c00 (137 bytes)
// likely: the result (heuristic)
void *sub_140ee2c00(struct s_140ee2c00_0 *a1)
{
    struct class_141eefd30 *v1;
    uint64_t v2;
    struct class_141eefd30 *v3;

    v1 = (struct class_141eefd30 *)a1->f0x1d8_64;
    if (v1 == NULL) {
        v2 = *(uint64_u *)&g_1423b8e68;
        v3 = (struct class_141eefd30 *)sub_1403b7ad0(sub_140f530d0(), a1, 0, 0, 0, v2, 0, 0, 0);
        if (v3 == NULL) {
            v1 = NULL;
        } else {
            v1 = (struct class_141eefd30 *)class_141eefd30__ctor(v3, a1);
        }
        a1->f0x1d8_64 = (uint64_t)v1;
    }
    return (void *)v1;
}
