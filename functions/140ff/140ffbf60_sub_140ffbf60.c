/* sub_140ffbf60 @ 0x140ffbf60
 * 96 bytes, 7 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffbf85 sub_1410498c0
 *   0x140ffbfab sub_141049700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ffbf60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result proven]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffbf60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_141049700_0 * */
    uint8_t _pad_0xe0[16];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[48];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffbf60_0) == 296, "");

struct s_141049700_0; /* likely: accessed elsewhere (types.h) */

// 0x140ffbf60 sub_140ffbf60 (96 bytes)
void sub_140ffbf60(struct s_140ffbf60_0 *a1)
{
    uint32_t v1;
    struct s_141049700_0 *v2;

    v1 = a1->f0xf0_32;
    if (v1 == 1) {
        sub_141049700(a1->f0xd8_64);
        a1->f0xf0_32 = 3;
    } else if (v1 != 3) {
        v2 = (struct s_141049700_0 *)a1->f0xd8_64;
        if (v2 != NULL) {
            sub_1410498c0(v2);
        }
        a1->f0xf0_32 = 2;
        a1->f0x124_32 = 17;
        return;
    }
    return;
}
