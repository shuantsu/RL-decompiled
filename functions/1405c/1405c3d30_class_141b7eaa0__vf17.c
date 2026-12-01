/* class_141b7eaa0::vf17 @ 0x1405c3d30
 * name: class_141b7eaa0::vf17 (vtable); C name class_141b7eaa0__vf17
 * 193 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c3d3d sub_1403b2570
 *   0x1405c3d48 (indirect)
 *   0x1405c3d6e sub_1402d7bd0
 *   0x1405c3d94 sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f7f70 g_1424f7f70 read|write 8
 *   0x1424f7f78 g_1424f7f78 read|write 4
 *   0x1424f7f7c g_1424f7f7c read|write 4
 *   0x1424f7fd8 g_1424f7fd8 write 4
 * class: class_141b7eaa0 (slot 17, overrides sub_1403b2570; also inherited by 258 classes) [likely]
 * vtable slots:
 *   slot 17 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 17 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 17 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 17 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 17 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 17 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 17 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 17 of 0x141b99500 vtable_141b99500 [code]
 *   slot 17 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 17 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 17 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 17 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 17 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 17 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 17 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 17 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf17(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0x1d0_64, f0x1d8_64 */

// 0x1405c3d30 class_141b7eaa0__vf17 (193 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf17(struct class_141b7eaa0 *this)
{
    int32_t v1, v2, v3;
    void *v4, *v6;
    uint64_t v5;

    sub_1403b2570(this);
    this->vt->vf188(this) /* likely */;
    v1 = *(uint32_u *)&g_1424f7f78;
    v2 = *(uint32_u *)&g_1424f7f7c;
    v3 = v1 + 1;
    *(uint32_u *)&g_1424f7f78 = v3;
    if (v3 <= v2) {
        v4 = *(ptr_u *)&g_1424f7f70;
    } else {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 32);
        v4 = *(ptr_u *)&g_1424f7f70;
        *(uint32_u *)&g_1424f7f7c = v5;
        if (v4 != NULL || (int32_t)v5 >= 1) {
            v4 = (void *)sub_140324c10(v4, (uint32_t)v5 << 5, 8) /* likely */;
            *(ptr_u *)&g_1424f7f70 = v4;
        }
    }
    *(uint32_u *)&g_1424f7fd8 = 0;
    v6 = v4 + ((int64_t)v1 << 5);
    if (v6 != NULL) {
        *(ptr_u *)v6 = this;
        *(uint64_u *)(v6 + 8) = this->f0xe0_64;
        *(uint64_u *)(v6 + 16) = this->f0x1d0_64;
        *(uint64_u *)(v6 + 24) = this->f0x1d8_64;
    }
    return;
}
