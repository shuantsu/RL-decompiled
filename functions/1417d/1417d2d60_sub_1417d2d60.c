/* sub_1417d2d60 @ 0x1417d2d60
 * 193 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d2db7 (indirect)
 *   0x1417d2dc5 (indirect)
 *   0x1417d2e01 (indirect)
 *   0x1417d2e0d (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_14207a490 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1417d2d60(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x578_64, f0x580_64 */

struct class_142075960; /* likely: a class, its layout is in types.h */

// 0x1417d2d60 sub_1417d2d60 (193 bytes)
// likely: the result (heuristic)
uint64_t sub_1417d2d60(struct class_14207a490 *this)
{
    int64_t v1, v8;
    uint32_t v2, v7;
    void *v3, *v5, *v6;
    uint64_t v4, v9;
    struct class_142075960 *v10;

    v1 = this->f0x580_64 - this->f0x578_64;
    if ((uint32_t)((uint64_t)v1 >> 4) == 0) {
        return v1 >> 4;
    }
    v2 = 0;
    v3 = NULL;
    do {
        v4 = ((uint64_t)v2 << 4) + this->f0x578_64;
        v5 = *(ptr_u *)v4;
        VCALL(v5, 5)(v5, *(uint64_u *)(v4 + 8)) /* likely */;
        if (v3 != NULL) goto continue_b5;
        v6 = *(ptr_u *)v4;
        if ((uint32_t)VCALL(v6, 3)(v6) /* likely */ == 1) {
            v3 = *(ptr_u *)v4;
        }
    continue_b5:
        v7 = v2 + 1;
        v8 = this->f0x580_64 - this->f0x578_64;
        v2 = v7;
    } while (v2 < (uint32_t)((uint64_t)v8 >> 4));
    if (v3 == NULL) {
        v9 = v8 >> 4;
    } else {
        v10 = *(ptr_u *)&g_14255ab80;
        v10->vt->vf3(v10, 97) /* likely */;
        v9 = VCALL(v3, 6)(v3) /* likely */;
    }
    return v9;
}
