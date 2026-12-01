/* sub_141204dc0 @ 0x141204dc0
 * source (likely, from 3 reporter calls): crypto\rand\rand_lib.c:735-741
 * contains code of (likely; no name: none is this function's alone): random_set_string (crypto\rand\rand_lib.c:737)
 * 159 bytes, 4 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141204dcb __chkstk
 *   0x141204df0 sub_1411edbf0
 *   0x141204dfd sub_1411f1920
 *   0x141204e15 sub_1411f1a40
 *   0x141204e25 sub_1411f1b40
 *   0x141204e47 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81ec0 "crypto\\rand\\rand_lib.c"
 *   0x141f81f88 "random_set_string"
 * interface:
 *   signature: i32@rax sub_141204dc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141204dc0 sub_141204dc0 (159 bytes)
// likely: the result (heuristic)
int32_t sub_141204dc0(void *a1, void *a2)
{
    uint64_t v1;

    __chkstk();
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = sub_1411edbf0(a2, "crypto\\rand\\rand_lib.c", 735) /* likely */;
        if (v1 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rand\\rand_lib.c", 737, "random_set_string");
            sub_1411f1b40((uint32_t)(v1 + 15), 0xc0100, 0) /* likely */;
            return 0;
        }
    }
    sub_1411e1720();
    *(uint64_u *)a1 = v1;
    return 1;
}
