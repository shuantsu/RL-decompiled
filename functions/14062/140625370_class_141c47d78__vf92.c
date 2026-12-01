/* class_141c47d78::vf92 @ 0x140625370
 * name: class_141c47d78::vf92 (vtable); C name class_141c47d78__vf92
 * 284 bytes, 14 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140625395 class_141c45fe0::vf92
 *   0x1406253d4 sub_140324820
 *   0x1406253ea sub_140324820
 *   0x140625420 memmove (import)
 *   0x14062543d sub_1402d7bd0
 *   0x140625466 sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c47d78 (slot 92, overrides class_141c45fe0::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141c47d78 vtable_141c47d78 [code]
 * interface:
 *   signature: void class_141c47d78__vf92(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c47d78; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32, f0x84_32 */

// 0x140625370 class_141c47d78__vf92 (284 bytes)
// likely: that there is no result (heuristic)
void class_141c47d78__vf92(struct class_141c47d78 *this, int32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v8, v10, v12, v14;
    int32_t v2, v11, v13;
    void *v7, *v9;

    v1 = a2;
    class_141c45fe0__vf92((struct class_141c45fe0 *)this, (uint32_t)a2);
    v2 = a2 + 1;
    v3 = v1 * 104;
    if (a2 < v2) {
        v4 = v3;
        v5 = v2 - v1;
        do {
            v6 = this->f0x78_64 + v4;
            *(uint64_u *)(v6 + 80) = 0;
            v7 = (void *)(v6 + 72);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                *(uint64_u *)v7 = 0;
            }
            *(uint64_u *)(v6 + 40) = 0;
            v9 = (void *)(v6 + 32);
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                *(uint64_u *)v9 = 0;
            }
            v4 = v4 + 104;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v11 = this->f0x80_32 + ~a2;
    if (v11 != 0) {
        v12 = this->f0x78_64;
        memmove(v12 + v3, (int64_t)v2 * 104 + v12, (int64_t)v11 * 104) /* likely */;
    }
    this->f0x80_32 = this->f0x80_32 - 1;
    v13 = (uint32_t)sub_1402d7bd0(this->f0x80_32, this->f0x84_32, 104);
    if ((uint32_t)v13 != this->f0x84_32) {
        this->f0x84_32 = v13;
        v14 = this->f0x78_64;
        if (v14 != 0 || v13 >= 1) {
            this->f0x78_64 = sub_140324c10(v14, (uint32_t)(v13 * 104), 8) /* likely */;
        }
    }
    return;
}
