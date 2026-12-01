/* sub_141736670 @ 0x141736670
 * 181 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417366b3 sub_141735b30
 *   0x1417366c5 sub_14173ad50
 *   0x1417366df sub_1417312f0
 *   0x1417366fa sub_141738040
 * tail calls:
 *   sub_141737e80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141736670(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141736670_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127088];
    uint64_t f0x1f070_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141736670_2) == 127096, "");

struct s_141735b30_1; /* likely: accessed elsewhere (types.h) */

struct s_14173ad50_1; /* likely: accessed elsewhere (types.h) */

// 0x141736670 sub_141736670 (181 bytes)
// likely: that there is no result (heuristic)
void sub_141736670(void *a1, struct s_141735b30_1 *a2, struct s_141736670_2 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14173ad50_1 *v3;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint8_t local_20;
    uint64_t local_18;

    v1 = a5;
    local_48 = (uint64_t)a1;
    local_40 = (uint64_t)a3;
    local_38 = (uint64_t)a4;
    v2 = a6;
    local_30 = v1;
    local_28 = 0;
    local_20 = 0;
    sub_141735b30(a1 + 72, a2, &local_48, v2) /* likely */;
    v3 = (struct s_14173ad50_1 *)local_28;
    if (v3 != NULL) {
        sub_14173ad50(a3, v3);
    }
    if (local_20 == 0) {
        return;
    }
    sub_1417312f0(a3->f0x1f070_64 + 0x1f078);
    sub_141738040((void *)a3 + 0x9030, a3->f0x1f070_64, local_18, 0) /* likely */;
    sub_141737e80((void *)a3 + 0x6148, a3->f0x1f070_64, local_18, 0); return;
}
