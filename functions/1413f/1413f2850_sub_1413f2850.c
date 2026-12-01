/* sub_1413f2850 @ 0x1413f2850
 * 116 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f2881 sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413f2850(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_1413f2850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14135f700_0 * */
    uint8_t _pad_0x38[8];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f2850_0) == 68, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f2850 sub_1413f2850 (116 bytes)
// likely: the result (heuristic)
int32_t sub_1413f2850(struct s_1413f2850_0 *a1, uint8_t a2)
{
    uint16_t v1;
    uint32_t v2;
    uint8_t v3;
    struct s_14135f700_0 *v4;

    v1 = a1->f0x42_16 >> 11;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = v1;
    } else {
        v3 = (a1->f0x40_8 >> 1) & 1;
        if (v3 == a2) {
            v2 = v3;
        } else {
            v4 = (struct s_14135f700_0 *)a1->f0x30_64;
            if (v4 != NULL) {
                sub_14135f700(v4);
            }
            a1->f0x30_64 = 0;
            a1->f0x42_16 = a1->f0x42_16 & 0xf7ff;
            v2 = 0xf7ff;
        }
    }
    if (a2 == 0) {
        a1->f0x40_8 = a1->f0x40_8 & 0xfd;
        a1->f0x42_16 = a1->f0x42_16 | 0x20;
        return v2;
    }
    a1->f0x40_8 = a1->f0x40_8 | 2;
    a1->f0x42_16 = a1->f0x42_16 | 0x20;
    return v2;
}
