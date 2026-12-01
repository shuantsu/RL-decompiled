/* sub_14078c640 @ 0x14078c640
 * 190 bytes, 10 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078c660 sub_1407d2e60
 *   0x14078c68b sub_1407d0620
 *   0x14078c6cd (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14078c640(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051a750_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1407d0620_0; /* likely: accessed elsewhere (types.h) */

struct s_14078c640_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[12];
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078c640_32) == 129, "");

// 0x14078c640 sub_14078c640 (190 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_14078c640(struct s_1407d0620_0 *a1, void *a2)
{
    int32_t v1, v4;
    uint32_t v2;
    struct s_14078c640_32 *v3;

    v1 = (uint32_t)sub_1407d2e60(a1);
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = (struct s_14078c640_32 *)sub_1407d0620(a1, v2, 0, 0);
        if (v3 == NULL) goto continue_b6;
        if (v3->f0x7c_32 != 0) {
            v3->f0x10_32 = v3->f0x10_32 & 0xfffffffc;
            v3->f0x50_64 = 0;
            v3->f0x58_64 = 0;
            v3->f0x60_64 = 0;
            v3->f0x68_64 = 0;
            v3->f0x80_8 = 0;
            v3->f0x7c_32 = 0;
        }
        if ((uint32_t)VCALL(v3, 6)(v3, a2, a1, 0) /* likely */ != 0) {
            return 1;
        }
    continue_b6:
        v4 = v2 + 1;
        v2 = v4;
    } while ((int32_t)v2 < v1);
    return 0;
}
