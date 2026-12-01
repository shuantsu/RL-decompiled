/* class_141c91210::vf12 @ 0x1409b5850
 * name: class_141c91210::vf12 (vtable); C name class_141c91210__vf12
 * 288 bytes, 15 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b5868 sub_14096d9a0
 *   0x1409b588d (indirect)
 *   0x1409b58a9 (indirect)
 *   0x1409b58dc sub_1402d7bd0
 *   0x1409b5907 sub_140324c10
 *   0x1409b5940 sub_140531880
 *   0x1409b594d sub_1417096b8
 * tail calls:
 *   sub_1403aa140
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142500020 g_142500020 read|write 8
 *   0x142500028 g_142500028 read|write 4
 *   0x14250002c g_14250002c read|write 4
 * class: class_141c91210 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141c91210 vtable_141c91210 [code]
 * interface:
 *   signature: void class_141c91210__vf12(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141c91210; /* likely: a class, its layout is in types.h; fields used here: f0x200_32, f0x208_64, f0x210_64, f0x218_64, f0x3f8_64 */

// 0x1409b5850 class_141c91210__vf12 (288 bytes)
// likely: that there is no result (heuristic)
void class_141c91210__vf12(struct class_141c91210 *this)
{
    void *v1, *v7, *v9;
    uint64_t v2, v3, v8;
    int32_t v4, v5, v6;

    v1 = (void *)sub_14096d9a0(this->f0x200_32);
    if (v1 != NULL) {
        v2 = this->f0x210_64;
        if (v2 != 0) {
            VCALL(v1, 8)(v1, v2) /* likely */;
            this->f0x210_64 = 0;
        }
        v3 = this->f0x218_64;
        if (v3 != 0) {
            VCALL(v1, 8)(v1, v3) /* likely */;
            this->f0x218_64 = 0;
        }
    }
    if (this->f0x208_64 != 0) {
        v4 = *(uint32_u *)&g_142500028;
        v5 = *(uint32_u *)&g_14250002c;
        v6 = v4 + 1;
        *(uint32_u *)&g_142500028 = v6;
        if (v6 <= v5) {
            v7 = *(ptr_u *)&g_142500020;
        } else {
            v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 8);
            v7 = *(ptr_u *)&g_142500020;
            *(uint32_u *)&g_14250002c = v8;
            if (v7 != NULL || (int32_t)v8 >= 1) {
                v7 = (void *)sub_140324c10(v7, (uint32_t)(v8 << 3), 8) /* likely */;
                *(ptr_u *)&g_142500020 = v7;
            }
        }
        *(uint64_u *)(v7 + ((int64_t)v4 << 3)) = this->f0x208_64;
        this->f0x208_64 = 0;
    }
    v9 = (void *)this->f0x3f8_64;
    if (v9 != NULL) {
        sub_140531880(v9);
        sub_14038f780();
    }
    this->f0x3f8_64 = 0;
    sub_1403aa140(this); return;
}
