/* sub_14138d850 @ 0x14138d850
 * 214 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138d8b1 sub_1413c7750
 *   0x14138d8b9 sub_1413cd840
 *   0x14138d8ee sub_14135f720
 *   0x14138d90d memmove (import)
 * tail calls:
 *   sub_14138e660
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14138d850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14138d850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1413c7750_0 * */
    uint8_t _pad_0xa0[15392];
    uint64_t f0x3cc0_64; /* pointer */
    uint64_t f0x3cc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138d850_0) == 15568, "");

struct s_1413cd840_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c7750_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14138d850 sub_14138d850 (214 bytes)
// likely: that there is no result (heuristic)
void sub_14138d850(struct s_14138d850_0 *a1, struct s_1413cd840_0 *a2)
{
    uint64_t v1, v3, v4, v6;
    void *v2;
    struct s_14135f720_0 *v5;

    v1 = a1->f0x3cc8_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x3cc0_64;
    v3 = 0;
    while (*(uint64_u *)v2 != (uint64_t)a2) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return;
        }
        v2 = v2 + 8;
    }
    sub_1413c7750(a1->f0x98_64, v3, 1);
    sub_1413cd840(a2);
    if (a1->f0x3cc8_64 == 1) {
        sub_14138e660((void *)a1 + 0x3cc0, (void *)a1 + 0x3cc0, 0); return;
    }
    v4 = v3 << 3;
    v5 = *(ptr_u *)(a1->f0x3cc0_64 + v4);
    if (v5 != NULL) {
        sub_14135f720(v5);
    }
    v6 = a1->f0x3cc0_64 + v4;
    memmove(v6, v6 + 8, ((a1->f0x3cc8_64 - v3) << 3) - 8) /* likely */;
    a1->f0x3cc8_64 = a1->f0x3cc8_64 - 1;
    return;
}
