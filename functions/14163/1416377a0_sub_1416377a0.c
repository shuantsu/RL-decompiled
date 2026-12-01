/* sub_1416377a0 @ 0x1416377a0
 * 219 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163781f (indirect)
 * tail calls:
 *   (through a pointer)
 *   sub_141637430
 *   sub_141637430
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416377a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051b18; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64 */

// 0x1416377a0 sub_1416377a0 (219 bytes)
// likely: that there is no result (heuristic)
void sub_1416377a0(void *a1, uint64_t a2, struct class_142051b18 *a3, uint64_t a4)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    void *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint32_u *)a1;
    v2 = (int32_t)(v1 << 22) >> 27;
    if (v2 == 1) {
        sub_141637430(a2, ((uint64_t)(uint32_t)((int32_t)(v1 << 5) >> 15) << 5) + a3->f0xb0_64, a4); return;
    }
    if (v2 == 2) {
        sub_141637430(a2, (void *)a3 + ((int64_t)(int32_t)(v1 << 5) >> 15), a4); return;
    }
    if (v2 == 3) {
        v3 = ((int64_t)(int32_t)(v1 << 5) >> 15) + (uint64_t)a3;
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            shadow_0 = v4 & 0xfffffffffffffff9;
            ((fn_t)a4)(a2, &shadow_0) /* likely */;
            *(uint64_u *)v3 = ((uint32_t)v4 & 6) | shadow_0;
        }
    } else if (v2 == 4) {
        v5 = (void *)a3 + ((int64_t)(int32_t)(v1 << 5) >> 15);
        if (*(uint64_u *)v5 != 0) {
            ((fn_t)a4)(a2, v5, a3, a4) /* likely */; return;
        }
    }
    return;
}
