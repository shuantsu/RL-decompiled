/* class_141b7eaa0::vf209 @ 0x1405c0be0
 * name: class_141b7eaa0::vf209 (vtable); C name class_141b7eaa0__vf209
 * 112 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c0c01 sub_140787590
 *   0x1405c0c0d sub_14078ace0
 *   0x1405c0c1c sub_1403ab670
 *   0x1405c0c30 (indirect)
 *   0x1405c0c3a (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fdde8 g_1424fdde8 read|write 8
 * class: class_141b7eaa0 (slot 209, introduced; also inherited by 259 classes)
 * vtable slots:
 *   slot 209 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 209 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 209 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 209 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 209 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 209 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 209 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 209 of 0x141b99500 vtable_141b99500 [code]
 *   slot 209 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 209 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 209 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 209 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 209 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 209 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 209 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 209 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf209(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x100_32 */

struct s_1403ab670_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1405c0be0 class_141b7eaa0__vf209 (112 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf209(struct class_141b7eaa0 *this)
{
    struct s_1403ab670_1 *v1;
    void *v2;

    if (this != NULL) {
        v1 = *(ptr_u *)&g_1424fdde8;
        if (v1 == NULL) {
            *(uint64_u *)&g_1424fdde8 = sub_140787590(u"Engine");
            sub_14078ace0();
            v1 = *(ptr_u *)&g_1424fdde8;
        }
        v2 = (void *)sub_1403ab670(this, v1);
        if (v2 != NULL) {
            VCALL(v2, 2)(v2) /* likely */;
        }
    }
    this->vt->vf146(this, 0) /* likely */;
    this->f0x100_32 = this->f0x100_32 & 0xf7ffffff;
    return;
}
