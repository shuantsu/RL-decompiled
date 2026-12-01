/* sub_14125b660 @ 0x14125b660
 * 99 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125b66b __chkstk
 *   0x14125b682 sub_141239270
 * tail calls:
 *   sub_14125c070
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f8edc0 g_141f8edc0 addr
 * interface:
 *   signature: void sub_14125b660(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125b660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14125c070_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b660_0) == 40, "");

struct s_14125b660_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_14125c070_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b660_1) == 40, "");

struct s_14125c070_0; /* likely: accessed elsewhere (types.h) */

struct s_14125c070_1; /* likely: accessed elsewhere (types.h) */

// 0x14125b660 sub_14125b660 (99 bytes)
// likely: that there is no result (heuristic)
void sub_14125b660(struct s_14125b660_0 *a1, struct s_14125b660_1 *a2)
{
    struct s_14125c070_0 *v1;

    __chkstk();
    v1 = (struct s_14125c070_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        v1 = (struct s_14125c070_0 *)sub_141239270();
        a1->f0x20_64 = (uint64_t)v1;
        if (v1 == NULL) {
            return;
        }
    }
    sub_14125c070(v1, a2->f0x20_64, a2->f0x8_64 == (uint64_t)&g_141f8edc0); return;
}
