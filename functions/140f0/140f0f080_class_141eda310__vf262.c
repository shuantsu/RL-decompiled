/* class_141eda310::vf262 @ 0x140f0f080
 * name: class_141eda310::vf262 (vtable); C name class_141eda310__vf262
 * 93 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0f0bd sub_1403a9c70
 *   0x140f0f0d0 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516780 g_142516780 read 8
 * class: class_141eda310 (slot 262, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 262 of 0x141eda310 vtable_141eda310 [code]
 *   slot 262 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 262 of 0x141edb440 vtable_141edb440 [code]
 *   slot 262 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 262 of 0x141edce08 vtable_141edce08 [code]
 * interface:
 *   signature: void class_141eda310__vf262(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f0f080_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0f080_1) == 12, "");

struct class_141eda310; /* likely: a class, its layout is in types.h */

// 0x140f0f080 class_141eda310__vf262 (93 bytes)
// likely: that there is no result (heuristic)
void class_141eda310__vf262(struct class_141eda310 *this, struct s_140f0f080_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v4;
    void *v3;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    if (a4 == 1) {
        v1 = a2->f0x0_64;
        v2 = *(uint64_u *)&g_142516780;
        local_18 = a2->f0x8_32;
        v3 = (void *)(uint64_t)this->vt;
        local_28 = a3;
        local_20 = v1;
        v4 = *(uint64_u *)(v3 + 536);
        ((fn_t)v4)(this, sub_1403a9c70(this, v2, 0), &local_28, 0) /* likely */;
    }
    return;
}
