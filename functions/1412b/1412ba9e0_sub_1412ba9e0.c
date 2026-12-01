/* sub_1412ba9e0 @ 0x1412ba9e0
 * 160 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ba9f0 __chkstk
 *   0x1412baa12 sub_1411ec540
 *   0x1412baa26 sub_1411ec790
 *   0x1412baa31 sub_1412376b0
 *   0x1412baa40 sub_1411ec540
 *   0x1412baa62 sub_1412376b0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412ba9e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ba9e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ba9e0_0) == 28, "");

struct s_1412376b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412ba9e0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1412376b0_0 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ba9e0_32) == 32, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412376b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412ba9e0 sub_1412ba9e0 (160 bytes)
// likely: the result (heuristic)
int32_t sub_1412ba9e0(struct s_1412ba9e0_0 *a1, void *a2, struct s_1412376b0_1 *a3)
{
    struct s_1412ba9e0_32 *v1;
    uint32_t v2;
    int32_t v3;

    __chkstk();
    v1 = *(ptr_u *)a2;
    if ((a1->f0x18_32 & 0x400) == 0 && (v1->f0x0_8 & 3) != 0) {
        if ((int32_t)sub_1411ec540(v1->f0x18_64) < 1) {
            return 0;
        }
        v2 = 0;
        for (;;) {
            if ((uint32_t)sub_1412376b0(sub_1411ec790(v1->f0x18_64, v2), a3) == 0) {
                return 1;
            }
            v3 = v2 + 1;
            if (v3 >= (int32_t)sub_1411ec540(v1->f0x18_64)) {
                return 0;
            }
            v2 = v3;
        }
    }
    if ((uint32_t)sub_1412376b0(v1->f0x8_64, a3) != 0) {
        return 0;
    }
    return 1;
}
