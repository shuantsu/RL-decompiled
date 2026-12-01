/* class_141e7aa08::vf79 @ 0x140e2a100
 * name: class_141e7aa08::vf79 (vtable); C name class_141e7aa08__vf79
 * 198 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2a11c (indirect)
 *   0x140e2a12d (indirect)
 *   0x140e2a13e (indirect)
 *   0x140e2a159 (indirect)
 *   0x140e2a174 (indirect)
 *   0x140e2a1a6 sub_1403a9c70
 *   0x140e2a1b9 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2858 g_1424f2858 read 8
 *   0x142512ba8 g_142512ba8 read 8
 * class: class_141e7aa08 (slot 79, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 79 of 0x141e7aa08 vtable_141e7aa08 [code]
 *   slot 79 of 0x141e7af08 vtable_141e7af08 [code]
 * interface:
 *   signature: i64@rax class_141e7aa08__vf79(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e7aa08::vf9 at 0x140e2819c, through class_141e7aa08::vf79
 */
struct class_141e7aa08; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x70_64, f0x78_64, f0x80_64 */

// 0x140e2a100 class_141e7aa08__vf79 (198 bytes)
// likely: the result (heuristic)
uint64_t class_141e7aa08__vf79(struct class_141e7aa08 *this)
{
    void *v1, *v2, *v3, *v4, *v5, *v7;
    uint64_t v6, v8, v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x80_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    v2 = (void *)this->f0x78_64;
    if (v2 != NULL) {
        VCALL(v2, 5)(v2) /* likely */;
        v3 = *(ptr_u *)&g_1424f2858;
        VCALL(v3, 1)(v3, this->f0x78_64) /* likely */;
        this->f0x78_64 = 0;
    }
    v4 = (void *)this->f0x80_64;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, 1) /* likely */;
        this->f0x80_64 = 0;
    }
    v5 = (void *)this->f0x70_64;
    if (v5 != NULL) {
        VCALL(v5, 3)(v5, 1) /* likely */;
        this->f0x70_64 = 0;
    }
    if ((this->f0x10_64 & 0x200000200) != 0) {
        v6 = 0x200000200;
    } else {
        v7 = (void *)(uint64_t)this->vt;
        v8 = *(uint64_u *)&g_142512ba8;
        shadow_0 = 0;
        v9 = *(uint64_u *)(v7 + 536);
        v6 = ((fn_t)v9)(this, sub_1403a9c70(this, v8, 0), &shadow_0, 0) /* likely */;
    }
    return v6;
}
