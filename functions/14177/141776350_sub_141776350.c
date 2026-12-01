/* sub_141776350 @ 0x141776350
 * 96 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141776360 (indirect)
 *   0x141776373 sub_141776470
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * interface:
 *   signature: void sub_141776350(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141776350_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_141776470_0 * */
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776350_0) == 100, "");

struct s_141776470_0; /* likely: accessed elsewhere (types.h) */

// 0x141776350 sub_141776350 (96 bytes)
// likely: that there is no result (heuristic)
void sub_141776350(struct s_141776350_0 *a1)
{
    struct s_141776470_0 *v1, *v2;
    void *v3;
    uint8_t v4;

    VCALL(a1, 6)(a1) /* likely */;
    v1 = (void *)a1 + 64;
    a1->f0x5c_32 = 0;
    sub_141776470(v1, 0);
    v2 = (struct s_141776470_0 *)a1->f0x50_64;
    v3 = (void *)&g_141f45ceb;
    do {
        v4 = *(uint8_t *)v3;
        *(uint8_t *)(v3 + ((v2 != NULL ? (uint64_t)v2 : (uint64_t)v1) + 0xfffffffebe0ba315)) = v4;
        v3 = v3 + 1;
    } while (v4 != 0);
    a1->f0x60_32 = 0;
    return;
}
