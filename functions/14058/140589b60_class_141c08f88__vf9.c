/* class_141c08f88::vf9 @ 0x140589b60
 * name: class_141c08f88::vf9 (vtable); C name class_141c08f88__vf9
 * 286 bytes, 17 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140589bf8 memmove (import)
 *   0x140589c37 sub_1403a7810
 *   0x140589c44 (indirect)
 *   0x140589c5a sub_14054ace0
 *   0x140589c6a sub_14054aae0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f7ba8 g_1424f7ba8 read 8
 *   0x1424f7bb0 g_1424f7bb0 read|write 4
 * class: class_141c08f88 (slot 9, overrides class_141c07340::vf9; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141c08f88 vtable_141c08f88 [code]
 *   slot 9 of 0x141ebdd50 vtable_141ebdd50 [code]
 *   slot 9 of 0x141eea510 vtable_141eea510 [code]
 * interface:
 *   signature: void class_141c08f88__vf9(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c08f88; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x118_64 */

// 0x140589b60 class_141c08f88__vf9 (286 bytes)
// likely: that there is no result (heuristic)
void class_141c08f88__vf9(struct class_141c08f88 *this)
{
    int32_t v1, v3, v6, v8;
    void *v2, *v9;
    int64_t v4;
    uint32_t v5, v7;

    v1 = *(uint32_u *)&g_1424f7bb0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f7ba8;
        v3 = 0;
        v4 = 0;
        v5 = *(uint64_u *)v2 != (uint64_t)this;
        v6 = 0;
        do {
            v4 = v4 + 1;
            v7 = v3 + 1;
            if (v4 < v1) {
                while (v5 == (*(uint64_u *)(v2 + (v4 << 3)) != (uint64_t)this)) {
                    v7 = v7 + 1;
                    v4 = v4 + 1;
                    if (v4 >= v1) break;
                }
            }
            v8 = v7 - v3;
            if (v5 == 0) goto continue_b10;
            if (v6 != v3) {
                memmove(v2 + ((int64_t)v6 << 3), v2 + ((int64_t)v3 << 3), (int64_t)v8 << 3) /* likely */;
                v2 = *(ptr_u *)&g_1424f7ba8;
            }
            v6 = v6 + v8;
        continue_b10:
            v3 = v7;
            v5 = v5 ^ 1;
        } while (v4 < v1);
        *(uint32_u *)&g_1424f7bb0 = v6;
    }
    sub_1403a7810(this);
    if ((uint32_t)this->vt->vf92_Bytes(this, 0) /* likely */ == 0) {
        v9 = (void *)this->f0x118_64;
        if (v9 != NULL) {
            sub_14054ace0(v9);
            sub_14054aae0(this->f0x118_64 + 96);
            this->f0x60_32 = this->f0x60_32 | 0x10000;
        }
    }
    return;
}
