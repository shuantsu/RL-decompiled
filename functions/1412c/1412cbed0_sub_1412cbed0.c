/* sub_1412cbed0 @ 0x1412cbed0
 * 91 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412cbed7 __chkstk
 *   0x1412cbee6 sub_1411f2410
 *   0x1412cbefe sub_1411f2410
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412cbed0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412cbed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f2410_0 * */
    uint64_t f0x20_64; /* struct s_1412cbed0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cbed0_0) == 40, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1412cbed0_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cbed0_16) == 16, "");

// 0x1412cbed0 sub_1412cbed0 (91 bytes)
// likely: the result (heuristic)
void *sub_1412cbed0(struct s_1412cbed0_0 *a1)
{
    struct s_1412cbed0_16 *v1;

    __chkstk();
    if ((uint32_t)sub_1411f2410(a1->f0x18_64) == 21) {
        return (void *)a1->f0x20_64;
    }
    if ((uint32_t)sub_1411f2410(a1->f0x18_64) - 21 >= 6) {
        v1 = (struct s_1412cbed0_16 *)a1->f0x20_64;
        if (v1 != NULL && v1->f0x0_32 == 4) {
            return (void *)v1->f0x8_64;
        }
    }
    return NULL;
}
