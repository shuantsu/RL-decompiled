/* sub_1413658e0 @ 0x1413658e0
 * 183 bytes, 14 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136590b (indirect)
 *   0x14136591d (indirect)
 *   0x141365942 (indirect)
 *   0x141365974 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413658e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014ce8; /* likely: a class, its layout is in types.h */

struct class_141dff640; /* likely: a class, its layout is in types.h */

// 0x1413658e0 sub_1413658e0 (183 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1413658e0(struct class_141dff640 *a1, uint32_t a2, uint32_t a3, struct class_142014ce8 *a4)
{
    void *v1;

    if (a4 == NULL) {
        if ((a3 & 0x4f0) == 0) {
            return NULL;
        }
    } else {
        if ((((uint32_t)a4->vt->vf4__purecall(a4) /* likely */ ^ a2) & 0xfff) != 0) {
            return NULL;
        }
        if ((uint32_t)a4->vt->vf3(a4) /* likely */ == 0 && !((a3 >> 8) & 1)) {
            return NULL;
        }
    }
    v1 = (void *)a1->vt->vf18(a1, a2) /* likely */;
    if (v1 == NULL || ((a2 & 0xfff) - 50 <= 12 && (a3 & 0x4e2) != 0)) {
        return NULL;
    }
    if (((uint8_t)a3 & 0xc0) != 0) {
        if ((uint8_t)a1->vt->vf19(a1, v1) /* likely */ == 0) {
            return NULL;
        }
    }
    return v1;
}
