/* sub_14124dd90 @ 0x14124dd90
 * source (likely, from 2 reporter calls): crypto\bio\bf_prefix.c:161-166
 * 274 bytes, 19 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124dda9 __chkstk
 *   0x14124ddc7 sub_1405b0510
 *   0x14124ddff sub_1411e3040
 *   0x14124de0c sub_1411e3040
 *   0x14124de1c sub_1411e2570
 *   0x14124de4c sub_1411e1720
 *   0x14124de72 sub_1411edbf0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ac40 "crypto\\bio\\bf_prefix.c"
 * interface:
 *   signature: i64@rax sub_14124dd90(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_14124dd90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124dd90_32) == 16, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x14124dd90 sub_14124dd90 (274 bytes)
// likely: the result (heuristic)
uint64_t sub_14124dd90(struct s_1405b0510_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_14124dd90_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    __chkstk();
    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = (struct s_14124dd90_32 *)sub_1405b0510(a1);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    if (a2 == 79) {
        sub_1411e1720();
        if (a4 == NULL) {
            v1->f0x0_64 = 0;
            return 1;
        }
        v2 = sub_1411edbf0(a4, "crypto\\bio\\bf_prefix.c", 166) /* likely */;
        v1->f0x0_64 = v2;
        v3 = v2 != 0;
    } else if (a2 == 80) {
        if ((int32_t)a3 >= 0) {
            v1->f0x8_32 = a3;
            return 1;
        }
        v3 = 0;
    } else {
        if (a2 == 81) {
            return v1->f0x8_32;
        }
        if (a2 == 1 || a2 == 128) {
            v1->f0xc_32 = 1;
        }
        if (sub_1411e3040(a1) != 0) {
            v4 = sub_1411e2570(sub_1411e3040(a1), a2, a3, a4) /* likely */;
            return v4;
        }
        v3 = 0;
    }
    return v3;
}
