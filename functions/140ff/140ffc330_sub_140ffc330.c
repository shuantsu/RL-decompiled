/* sub_140ffc330 @ 0x140ffc330
 * 143 bytes, 11 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffc355 sub_1410498c0
 *   0x140ffc390 sub_141048700
 *   0x140ffc3a5 sub_141049740
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140ffc330(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2); result proven]
 *   summary: reads {rcx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffc330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_141049740_0 * */
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[48];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc330_0) == 296, "");

struct s_141049740_0; /* likely: accessed elsewhere (types.h) */

// 0x140ffc330 sub_140ffc330 (143 bytes)
void sub_140ffc330(struct s_140ffc330_0 *a1)
{
    uint32_t v1;
    struct s_141049740_0 *v2, *v4;
    void *v3;
    uint128_t v5;

    v1 = a1->f0xf0_32;
    if (v1 == 1) {
        return;
    }
    if (v1 != 3) {
        v2 = (struct s_141049740_0 *)a1->f0xd8_64;
        if (v2 != NULL) {
            sub_1410498c0(v2);
        }
        a1->f0xf0_32 = 2;
        a1->f0x124_32 = 17;
        return;
    }
    v3 = (void *)a1->f0xe8_64;
    v4 = (struct s_141049740_0 *)a1->f0xd8_64;
    if (v3 == NULL) {
        v5 = 0x3f800000;
    } else {
        v5 = sub_141048700(v3 + 16);
    }
    sub_141049740(v4, v5);
    a1->f0xf0_32 = 1;
    return;
}
