/* class_141b7eaa0::vf111 @ 0x14075d160
 * name: class_141b7eaa0::vf111 (vtable); C name class_141b7eaa0__vf111
 * 168 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075d194 (indirect)
 *   0x14075d1ea sub_1403a9c70
 *   0x14075d1fb (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc290 g_1424fc290 read 8
 *   0x1424fc2c8 g_1424fc2c8 read 8
 * class: class_141b7eaa0 (slot 111, introduced; also inherited by 200 classes)
 * vtable slots:
 *   slot 111 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 111 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 111 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 111 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 111 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 111 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 111 of 0x141b99500 vtable_141b99500 [code]
 *   slot 111 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 111 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 111 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 111 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 111 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 111 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 111 of 0x141ba7550 vtable_141ba7550 [code]
 *   slot 111 of 0x141bab1c8 vtable_141bab1c8 [code]
 *   slot 111 of 0x141bab880 vtable_141bab880 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf111(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 * virtual caller (likely): class_141c1fbb0::vf94 at 0x14075a392, through class_141c1fbb0::vf111
 * virtual caller (likely): class_141ecd168::vf94 at 0x140f59807, through class_141ecd168::vf111
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x100_32, f0x208_64 */

// 0x14075d160 class_141b7eaa0__vf111 (168 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf111(struct class_141b7eaa0 *this)
{
    void *v1, *v4;
    uint32_t v2, v3;
    uint64_t v5, v6;

    if ((this->f0x100_32 & 0x100) == 0) {
        return;
    }
    v1 = (void *)this->f0x208_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)VCALL(v1, 123)(v1, 0) /* likely */;
    v3 = this->f0x100_32;
    if (v2 != ((v3 >> 7) & 1)) {
        v4 = (void *)(uint64_t)this->vt;
        this->f0x100_32 = (((v2 << 7) ^ v3) & 0x80) ^ v3;
        v5 = *(uint64_u *)(v4 + 536);
        if (v2 != 0) {
            v6 = *(uint64_u *)&g_1424fc2c8;
        } else {
            v6 = *(uint64_u *)&g_1424fc290;
        }
        ((fn_t)v5)(this, sub_1403a9c70(this, v6, 0), 0, 0) /* likely */;
    }
    return;
}
