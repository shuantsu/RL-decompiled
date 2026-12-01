/* class_141caac48::vf93 @ 0x14086c600
 * name: class_141caac48::vf93 (vtable); C name class_141caac48__vf93
 * 119 bytes, 10 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086c617 sub_140871e40
 *   0x14086c653 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141caac48 (slot 93, overrides sub_14086c680; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 93 of 0x141caac48 vtable_141caac48 [code]
 *   slot 93 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 93 of 0x141cab388 vtable_141cab388 [code]
 * interface:
 *   signature: void class_141caac48__vf93(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141caac48; /* likely: a class, its layout is in types.h; fields used here: f0x148_64, f0x150_32 */

struct s_14086c600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086c600_32) == 216, "");

// 0x14086c600 class_141caac48__vf93 (119 bytes)
// likely: that there is no result (heuristic)
void class_141caac48__vf93(struct class_141caac48 *this)
{
    struct s_14086c600_32 *v1;
    uint64_t v2;
    int32_t v3, v5;
    void *v4;

    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v1 = (struct s_14086c600_32 *)sub_140871e40(this);
        if (v1 != NULL) {
            v1->f0xd0_64 = 0;
        }
    }
    if ((int32_t)this->f0x150_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + this->f0x148_64);
        if (v4 != NULL) {
            VCALL(v4, 93)(v4) /* likely */;
        }
        v5 = v3 + 1;
        v2 = v2 + 8;
        v3 = v5;
    } while (v3 < (int32_t)this->f0x150_32);
    return;
}
