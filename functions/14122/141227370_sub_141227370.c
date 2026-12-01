/* sub_141227370 @ 0x141227370
 * 160 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141227385 __chkstk
 *   0x1412273b0 EC_POINT_new
 *   0x1412273d0 EC_POINT_oct2point
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141227370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141227370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141227370_32 * */
    uint64_t f0x20_64; /* struct s_141226650_16 * */
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[48];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227370_0) == 112, "");

struct s_141227370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227370_32) == 8, "");

struct s_141226650_16; /* likely: accessed elsewhere (types.h) */

// 0x141227370 sub_141227370 (160 bytes)
// likely: the result (heuristic)
int32_t sub_141227370(struct s_141227370_0 *a1, void *a2, uint64_t a3, void *a4)
{
    struct s_141227370_32 *v1;
    struct s_141226650_16 *v2;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141227370_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141226650_16 *)a1->f0x20_64;
    if (v2 == NULL) {
        v2 = (struct s_141226650_16 *)EC_POINT_new(v1);
        a1->f0x20_64 = (uint64_t)v2;
        if (v2 == NULL) {
            return 0;
        }
    }
    if ((uint32_t)EC_POINT_oct2point(a1->f0x18_64, v2, a2, a3, a4) != 0) {
        a1->f0x68_64 = a1->f0x68_64 + 1;
        if ((*(uint8_t *)*(uint64_u *)a1->f0x18_64 & 2) == 0) {
            a1->f0x34_32 = (uint32_t)*(uint8_t *)a2 & 0xfffffffe;
        }
        return 1;
    }
    return 0;
}
