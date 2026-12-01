/* sub_1409207e0 @ 0x1409207e0
 * 202 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092080e sub_140919ac0
 *   0x14092082c sub_1402d7bd0
 *   0x14092084e sub_140324c10
 *   0x14092085e (indirect)
 *   0x140920888 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce7b78 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1409207e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce7b78; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x44_32 */

struct class_141ce82d0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x1c_32 */

// 0x1409207e0 sub_1409207e0 (202 bytes)
// likely: that there is no result (heuristic)
void sub_1409207e0(struct class_141ce7b78 *this, void *a2, uint32_t a3, uint32_t a4)
{
    struct class_141ce82d0 *v1, *v6, *v9;
    int32_t v2, v3;
    uint64_t v4, v5, v8;
    void *v7;

    this->f0x44_32 = a3;
    sub_140919ac0(this, 1);
    v1 = (struct class_141ce82d0 *)this->f0x30_64;
    v2 = v1->f0x1c_32;
    v3 = v1->f0x18_32 + a3;
    v1->f0x18_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 4);
        v1->f0x1c_32 = v4;
        v5 = v1->f0x10_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            v1->f0x10_64 = sub_140324c10(v5, (uint32_t)(v4 << 2), 8) /* likely */;
        }
    }
    v6 = (struct class_141ce82d0 *)this->f0x30_64;
    v7 = (void *)v6->vt->vf3__purecall(v6) /* likely */;
    if (a3 != 0) {
        v8 = a3;
        do {
            *(uint32_u *)v7 = *(uint32_u *)a2;
            a2 = a2 + a4;
            v7 = v7 + 4;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    v9 = (struct class_141ce82d0 *)this->f0x30_64;
    this->f0x38_64 = v9->vt->vf3__purecall(v9) /* likely */;
    return;
}
