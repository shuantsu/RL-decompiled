/* sub_141635820 @ 0x141635820
 * 127 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163586f sub_141594860
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141635820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141635820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141635820_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635820_0) == 24, "");

struct s_141594860_1; /* likely: accessed elsewhere (types.h) */

struct s_141594860_0; /* likely: accessed elsewhere (types.h) */

struct s_141635820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_141635820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635820_32) == 128, "");

struct s_141635820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141635820_33 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1413bb330_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635820_33) == 40, "");

struct s_1413bb330_0; /* likely: accessed elsewhere (types.h) */

// 0x141635820 sub_141635820 (127 bytes)
// likely: the result (heuristic)
int8_t sub_141635820(struct s_141635820_0 *a1, struct s_141594860_0 *a2, struct s_141594860_1 *a3)
{
    struct s_141635820_33 *v1;
    struct s_141635820_32 *v2;
    uint64_t v3, v5;
    uint8_t v4;

    v1 = *(ptr_u *)(a1->f0x10_64 + 120);
    for (;;) {
        v2 = (struct s_141635820_32 *)a1->f0x10_64;
        v3 = (uint64_t)v2 == 0xffffffffffffff90 ? 0 : (uint64_t)v2 + 104;
        if ((uint64_t)v1 == v3) {
            v4 = 0;
            break;
        }
        v5 = sub_141594860(a2, a3, v1->f0x20_64);
        if ((uint8_t)v5 != 0) {
            v4 = 1;
            break;
        }
        v1 = (struct s_141635820_33 *)v1->f0x10_64;
    }
    return v4;
}
