/* sub_141387500 @ 0x141387500
 * 187 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141387526 sub_1413bbb20
 *   0x141387573 sub_1413bb330
 *   0x141387589 sub_1413bbb20
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141387500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bbb20_1; /* likely: accessed elsewhere (types.h) */

struct s_1413bb330_0; /* likely: accessed elsewhere (types.h) */

struct s_141387500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_141387500_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387500_0) == 128, "");

struct s_141387500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141387500_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1413bb330_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387500_32) == 40, "");

// 0x141387500 sub_141387500 (187 bytes)
// likely: the result (heuristic)
int8_t sub_141387500(struct s_141387500_0 *a1, struct s_1413bb330_0 *a2, struct s_1413bbb20_1 *a3, void *a4)
{
    struct s_141387500_32 *v1;
    struct s_1413bb330_0 *v2, *v5;
    uint64_t v3;
    uint8_t v4;

    if ((uint8_t)sub_1413bbb20(a2, a3, a4, 0) != 0) {
        return 1;
    }
    v1 = (struct s_141387500_32 *)a1->f0x78_64;
    v2 = a2;
    v3 = (uint64_t)a1 + 112;
    for (;;) {
        if ((uint64_t)v1 == ((uint64_t)a1 == 0xffffffffffffff90 ? 0 : (uint64_t)a1 + 104)) {
            v4 = 0;
            break;
        }
        v5 = (struct s_1413bb330_0 *)v1->f0x20_64;
        if (v5 == a2) goto continue_b8;
        v3 = sub_1413bb330(v5, v2);
        if ((uint8_t)v3 == 0) goto continue_b8;
        v3 = sub_1413bbb20(v1->f0x20_64, a3, a4, 0);
        if ((uint8_t)v3 != 0) {
            v4 = 1;
            break;
        }
        v2 = (struct s_1413bb330_0 *)v1->f0x20_64;
    continue_b8:
        v1 = (struct s_141387500_32 *)v1->f0x10_64;
    }
    return v4;
}
