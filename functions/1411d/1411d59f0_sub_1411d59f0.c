/* sub_1411d59f0 @ 0x1411d59f0
 * 85 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d59fb __chkstk
 *   0x1411d5a16 sub_1411a2c50
 *   0x1411d5a2a sub_1411a2ca0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1411d59f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d59f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411a2c50_0 * */
    uint64_t f0x20_64; /* struct s_1411a2ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d59f0_0) == 40, "");

struct s_1411a2c50_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a2ca0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d59f0 sub_1411d59f0 (85 bytes)
// likely: the result (heuristic)
int8_t sub_1411d59f0(struct s_1411d59f0_0 *a1, void *a2)
{
    struct s_1411a2c50_0 *v1;
    int32_t v2;
    struct s_1411a2ca0_0 *v3;

    __chkstk();
    v1 = (struct s_1411a2c50_0 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = (uint32_t)sub_1411a2c50(v1, a2);
    }
    v3 = (struct s_1411a2ca0_0 *)a1->f0x20_64;
    if (v3 != NULL) {
        v2 = (uint32_t)sub_1411a2ca0(v3, a2);
    }
    return v2 > 0;
}
