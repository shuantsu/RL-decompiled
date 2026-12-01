/* class_141cbeca0::vf93 @ 0x14086c5b0
 * name: class_141cbeca0::vf93 (vtable); C name class_141cbeca0__vf93
 * 67 bytes, 6 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086c5c2 sub_140871e40
 * tail calls:
 *   sub_1408968a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141cbeca0 (slot 93, overrides sub_14086c680) [likely]
 * vtable slots:
 *   slot 93 of 0x141cbeca0 vtable_141cbeca0 [code]
 * interface:
 *   signature: void class_141cbeca0__vf93(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbeca0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_8 */

struct s_14086c5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086c5b0_32) == 216, "");

// 0x14086c5b0 class_141cbeca0__vf93 (67 bytes)
// likely: that there is no result (heuristic)
void class_141cbeca0__vf93(struct class_141cbeca0 *this)
{
    struct s_14086c5b0_32 *v1;

    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v1 = (struct s_14086c5b0_32 *)sub_140871e40(this);
        if (v1 != NULL) {
            v1->f0xd0_64 = 0;
        }
    }
    if ((this->f0xd8_8 & 4) == 0) {
        return;
    }
    sub_1408968a0(this); return;
}
