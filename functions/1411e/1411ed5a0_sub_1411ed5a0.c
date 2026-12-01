/* sub_1411ed5a0 @ 0x1411ed5a0
 * source (likely, from 1 reporter call): crypto\ex_data.c:35
 * contains code of (likely; no name: none is this function's alone): get_and_lock (crypto\ex_data.c:35)
 * 125 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ed5ab __chkstk
 *   0x1411ed5c6 sub_1411eccf0
 *   0x1411ed5e2 sub_1411f1920
 *   0x1411ed5fa sub_1411f1a40
 *   0x1411ed60b sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65ba8 "get_and_lock"
 *   0x141f65bb8 "crypto\\ex_data.c"
 * interface:
 *   signature: i64@rax sub_1411ed5a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ed5a0 sub_1411ed5a0 (125 bytes)
// likely: the result (heuristic)
void *sub_1411ed5a0(void *a1, uint32_t a2)
{
    struct s_1411eccf0_0 *v1;

    __chkstk();
    if (a2 > 17) {
        sub_1411f1920() /* likely */;
        sub_1411f1a40("crypto\\ex_data.c", 35, "get_and_lock") /* likely */;
        sub_1411f1b40(15, 0x80106, 0) /* likely */;
    } else {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            if ((uint32_t)sub_1411eccf0(v1) != 0) {
                return a1 + (((int64_t)(int32_t)a2 + 1) << 3);
            }
        }
    }
    return NULL;
}
