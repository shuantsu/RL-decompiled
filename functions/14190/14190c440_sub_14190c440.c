/* sub_14190c440 @ 0x14190c440
 * 226 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01490
 * calls:
 *   0x14190c47e (indirect)
 *   0x14190c491 sub_14191fa30
 *   0x14190c4f9 sub_141946de0
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_14190c440(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14190c440_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[76];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[186];
    uint16_t f0x142_16;
    uint8_t _pad_0x144[260];
    uint64_t f0x248_64; /* struct s_141947400_1 * */
    uint64_t f0x250_64;
    uint8_t _pad_0x258[56];
    uint64_t f0x290_64; /* struct s_141947400_3 * */
    uint8_t _pad_0x298[728];
    uint64_t f0x570_64; /* struct s_141946e80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c440_0) == 1400, "");

struct s_141946e80_0; /* likely: accessed elsewhere (types.h) */

struct s_141947400_3; /* likely: accessed elsewhere (types.h) */

struct s_141947400_1; /* likely: accessed elsewhere (types.h) */

// 0x14190c440 sub_14190c440 (226 bytes)
// likely: that there is no result (heuristic)
void sub_14190c440(struct s_14190c440_0 *a1)
{
    void *v1;
    struct s_141946e80_0 *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((a1->f0xc_32 & 0x10000) == 0) {
        return;
    }
    if (a1->f0x570_64 == 0) {
        v1 = *(ptr_u *)&g_1425578d0;
        v2 = (struct s_141946e80_0 *)VCALL(v1, 2)(v1, 0x21530, 297) /* likely */;
        if (v2 != NULL) {
            v2 = (struct s_141946e80_0 *)sub_14191fa30(v2, a1);
        }
        a1->f0x570_64 = (uint64_t)v2;
    }
    if ((uint8_t)sub_141946de0(a1->f0x570_64, a1->f0x248_64, 16, a1->f0x290_64, 12, (uint32_t)((a1->f0x250_64 - a1->f0x248_64) >> 4), a1->f0x34_32, a1->f0x30_32, a1->f0x142_16) != 0) {
        VCALL(a1, 93)(a1, a1->f0x84_32) /* likely */; return;
    }
    return;
}
