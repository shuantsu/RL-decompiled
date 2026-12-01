/* sub_1400c4aa0 @ 0x1400c4aa0
 * 198 bytes, 5 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c4b70, unwind sub_1400c4ba0, unwind sub_1400c4be0
 * calls:
 *   0x1400c4ac8 sub_14038f5c0
 *   0x1400c4af6 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400c4b26 (indirect)
 *   0x1400c4b48 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420003b0 g_1420003b0 stored
 * class: class_141ffeec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1400c4aa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct class_141ffeec8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8 */

struct class_1420003b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8, f0x11_8, f0x18_64 */

// 0x1400c4aa0 sub_1400c4aa0 (198 bytes)
// likely: the result (heuristic)
struct class_141ffeec8 *sub_1400c4aa0(struct class_141ffeec8 *this, uint64_t a2, struct s_14009f190_1 *a3, uint8_t a4)
{
    struct class_1420003b0 *v1, *v5;
    uint64_t v2, v4, v6;
    void *v3;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    v1 = (struct class_1420003b0 *)sub_14038f5c0(80) /* likely */;
    v1->f0x8_64 = a2;
    v1->f0x10_8 = a4;
    v1->f0x11_8 = 0;
    v1->f0x18_64 = 0;
    v1->vt = (void *)&g_1420003b0;
    local_38 = (uint64_t)v1;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)v1 + 32), a3);
    v2 = this->f0x8_64;
    this->f0x8_64 = 0;
    v3 = (void *)v1->f0x18_64;
    if (v3 == NULL) {
        v1->f0x18_64 = v2;
    } else {
        v4 = *(uint64_u *)*(uint64_u *)v3;
        local_40 = (uint64_t)v1;
        ((fn_t)v4)(v3, 1) /* likely */;
        v5 = (struct class_1420003b0 *)this->f0x8_64;
        v1->f0x18_64 = v2;
        if (v5 != NULL) {
            v6 = (uint64_t)v5->vt->vf0_deleting_dtor;
            local_40 = 0;
            ((fn_t)v6)(v5, 1) /* likely */;
        }
    }
    this->f0x8_64 = (uint64_t)v1;
    this->f0x10_8 = a4;
    return this;
}
