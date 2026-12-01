/* sub_141737be0 @ 0x141737be0
 * 157 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141737c40 sub_141735c20
 *   0x141737c52 sub_14173ad50
 * tail calls:
 *   sub_141737090
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141737be0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173a800_0; /* likely: accessed elsewhere (types.h) */

struct s_141737be0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* struct s_141737be0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141737be0_2) == 120, "");

struct s_14173ad50_1; /* likely: accessed elsewhere (types.h) */

// 0x141737be0 sub_141737be0 (157 bytes)
// likely: that there is no result (heuristic)
void sub_141737be0(void *a1, struct s_14173a800_0 *a2, struct s_141737be0_2 *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_14173ad50_1 *v2;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint8_t local_20;
    uint64_t local_18;

    if ((uint64_t)a3 != 0xffffffffffffffa8) {
        a3->f0x60_64 = 0;
        a3->f0x70_64 = (uint64_t)a3;
        a3->f0x68_32 = 2;
        a3->f0x58_64 = 1;
    }
    v1 = a5;
    local_48 = (uint64_t)a1;
    local_38 = (uint64_t)a4;
    local_40 = (uint64_t)a2;
    local_30 = v1;
    local_28 = 0;
    local_20 = 0;
    sub_141735c20(a1 + 72, (void *)a3 + 88, &local_48);
    v2 = (struct s_14173ad50_1 *)local_28;
    if (v2 != NULL) {
        sub_14173ad50(a2, v2);
    }
    if (local_20 == 0) {
        return;
    }
    sub_141737090((void *)a2 + 0x6140, local_18, 0); return;
}
