/* sub_14124e150 @ 0x14124e150
 * source (likely, from 2 reporter calls): crypto\evp\keymgmt_lib.c:264
 * 201 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124e165 __chkstk
 *   0x14124e186 sub_1411ec470
 *   0x14124e1a6 sub_1411e16d0
 *   0x14124e1bd sub_14120a150
 *   0x14124e1d6 sub_1411e1720
 *   0x14124e1e6 sub_1411ec620
 *   0x14124e1f2 sub_1412179d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ad08 "crypto\\evp\\keymgmt_lib.c"
 * interface:
 *   signature: i32@rax sub_14124e150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14120a150_0; /* likely: accessed elsewhere (types.h) */

struct s_14124e150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e150_0) == 128, "");

struct s_14124e150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14120a150_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e150_32) == 16, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x14124e150 sub_14124e150 (201 bytes)
// likely: the result (heuristic)
int32_t sub_14124e150(struct s_14124e150_0 *a1, struct s_14120a150_0 *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_14124e150_32 *v2;

    __chkstk();
    if (a3 == 0) {
        return 1;
    }
    if (a1->f0x78_64 == 0) {
        v1 = sub_1411ec470();
        a1->f0x78_64 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    v2 = (struct s_14124e150_32 *)sub_1411e16d0(16);
    if (v2 == NULL) {
        return 0;
    }
    v2->f0x8_64 = a3;
    v2->f0x0_64 = (uint64_t)a2;
    if ((uint32_t)sub_14120a150(a2) != 0) {
        if ((uint32_t)sub_1411ec620(a1->f0x78_64, v2) != 0) {
            return 1;
        }
        sub_1412179d0(a2);
    }
    sub_1411e1720();
    return 0;
}
