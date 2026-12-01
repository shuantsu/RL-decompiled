/* sub_141318980 @ 0x141318980
 * 86 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141318987 __chkstk
 *   0x14131899f sub_141215d50
 *   0x1413189ba sub_1412931f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81478 "encoded-pub-key"
 * interface:
 *   signature: i32@rax sub_141318980(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239180_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141239300_0; /* likely: accessed elsewhere (types.h) */

struct s_141318980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141318980_32) == 32, "");

// 0x141318980 sub_141318980 (86 bytes)
// likely: the result (heuristic)
int32_t sub_141318980(struct s_141239300_0 *a1, void *a2)
{
    struct s_141318980_32 *v1;

    __chkstk();
    v1 = (struct s_141318980_32 *)sub_141215d50(a2, "encoded-pub-key");
    if (v1 != NULL) {
        if (v1->f0x8_32 == 5) {
            if ((uint32_t)sub_1412931f0(a1, v1->f0x10_64, v1->f0x18_64) != 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
