/* class_141b7eaa0::vf119 @ 0x140738590
 * name: class_141b7eaa0::vf119 (vtable); C name class_141b7eaa0__vf119
 * 204 bytes, 10 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407385d8 sub_1403a9c70
 *   0x1407385e9 (indirect)
 *   0x14073860b sub_1403a9c70
 *   0x14073861c (indirect)
 *   0x14073864c sub_140827900
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc370 g_1424fc370 read 8
 *   0x1424fc658 g_1424fc658 read 8
 * class: class_141b7eaa0 (slot 119, introduced; also inherited by 229 classes)
 * vtable slots:
 *   slot 119 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 119 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 119 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 119 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 119 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 119 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 119 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 119 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 119 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 119 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 119 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 119 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 119 of 0x141ba7550 vtable_141ba7550 [code]
 *   slot 119 of 0x141bab1c8 vtable_141bab1c8 [code]
 *   slot 119 of 0x141bab880 vtable_141bab880 [code]
 *   slot 119 of 0x141babf38 vtable_141babf38 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf119(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xc9_8, f0xe0_64, f0xf8_8, f0xfc_32 */

struct s_140738590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738590_32) == 92, "");

// 0x140738590 class_141b7eaa0__vf119 (204 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf119(struct class_141b7eaa0 *this)
{
    struct s_140738590_32 *v1;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = (struct s_140738590_32 *)this->f0x20_64;
    if (v1 != NULL) {
        if (!((v1->f0x58_32 >> 29) & 1)) goto L_b3;
    }
    v2 = (uint64_t)this->vt->vf67;
    ((fn_t)v2)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc370, 0), 0, 0) /* likely */;
L_b3:
    if ((this->f0xf8_8 & 0x10) != 0) {
        return;
    }
    v3 = (uint64_t)this->vt->vf67;
    ((fn_t)v3)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc658, 0), 0, 0) /* likely */;
    if (this->f0xe0_64 != 0) {
        return;
    }
    if ((this->f0xfc_32 & 0x8080000) == 0x8080000) {
        v4 = this->f0xc9_8;
        if (v4 == 0 || v4 == 5) {
            sub_140827900(this);
        }
    }
    return;
}
