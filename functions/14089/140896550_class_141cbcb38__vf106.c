/* class_141cbcb38::vf106 @ 0x140896550
 * name: class_141cbcb38::vf106 (vtable); C name class_141cbcb38__vf106
 * 113 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140896578 sub_140876610
 *   0x1408965b0 sub_140324820
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb1650 u"Spawned"
 * class: class_141cbcb38 (slot 106, introduced)
 * vtable slots:
 *   slot 106 of 0x141cbcb38 vtable_141cbcb38 [code]
 * interface:
 *   signature: void class_141cbcb38__vf106(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cbcb38::vf98 at 0x14089c240, through class_141cbcb38::vf106
 * virtual caller (likely): class_141cbcb38::vf98 at 0x14089c7f9, through class_141cbcb38::vf106
 */
struct class_141cbcb38; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

struct s_140896550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140896550_32) == 36, "");

// 0x140896550 class_141cbcb38__vf106 (113 bytes)
// likely: that there is no result (heuristic)
void class_141cbcb38__vf106(struct class_141cbcb38 *this, uint64_t a2)
{
    void *v1, *v3;
    int32_t v2;
    uint64_t v4, v5;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_140876610(this, &local_18, u"Spawned");
    v1 = (void *)local_18;
    v2 = *(uint32_u *)local_10;
    if (v2 >= 1) {
        v3 = v1;
        v4 = (uint32_t)v2;
        do {
            *(uint64_u *)*(uint64_u *)v3 = a2;
            v3 = v3 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v5 = this->f0x100_64 + 32;
    *(uint32_u *)v5 = *(uint32_u *)v5 | 1;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
