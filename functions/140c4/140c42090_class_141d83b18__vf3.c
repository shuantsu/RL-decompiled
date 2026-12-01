/* class_141d83b18::vf3 @ 0x140c42090
 * name: class_141d83b18::vf3 (vtable); C name class_141d83b18__vf3
 * 364 bytes, 18 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c420bf (indirect)
 *   0x140c420e0 TryEnterCriticalSection (import)
 *   0x140c420ee EnterCriticalSection (import)
 *   0x140c4212e (indirect)
 *   0x140c42151 (indirect)
 *   0x140c42175 memmove (import)
 *   0x140c42192 sub_1402d7bd0
 *   0x140c421c2 sub_140324c10
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d83b18 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141d83b18 vtable_141d83b18 [code]
 * interface:
 *   signature: void class_141d83b18__vf3(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d83b18; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32, f0x98_64, f0xa0_32, f0xa4_32 */

// 0x140c42090 class_141d83b18__vf3 (364 bytes)
// likely: that there is no result (heuristic)
void class_141d83b18__vf3(struct class_141d83b18 *this)
{
    uint64_t v1, v8, v10, v14, v15, v16;
    int32_t v2, v4, v6, v7, v9, v13, v17;
    void *v3, *v5, *v11, *v12;

    if ((int32_t)this->f0x90_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x88_64);
            VCALL(v3, 32)(v3) /* likely */;
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x90_32);
    }
    v5 = (void *)this + 16;
    if ((uint32_t)TryEnterCriticalSection(v5) /* likely */ == 0) {
        EnterCriticalSection(v5) /* likely */;
    }
    v6 = this->f0xa0_32;
    v7 = v6 - 1;
    if (v7 < 0) {
        LeaveCriticalSection(v5) /* likely */; return;
    }
    v8 = (int64_t)v7 << 3;
    v9 = v7;
    v10 = (int64_t)v6 << 3;
    do {
        v11 = *(ptr_u *)(v8 + this->f0x98_64);
        if ((uint32_t)VCALL(v11, 1)(v11) /* likely */ == 0) goto continue_b16;
        v12 = *(ptr_u *)(v8 + this->f0x98_64);
        if (v12 != NULL) {
            VCALL(v12, 0)(v12, 1) /* likely */;
        }
        v13 = ~v9 + this->f0xa0_32;
        if (v13 != 0) {
            v14 = this->f0x98_64;
            memmove(v8 + v14, v10 + v14, (int64_t)v13 << 3) /* likely */;
        }
        this->f0xa0_32 = this->f0xa0_32 - 1;
        v15 = sub_1402d7bd0(this->f0xa0_32, this->f0xa4_32, 8);
        if ((uint32_t)v15 == this->f0xa4_32) goto continue_b16;
        this->f0xa4_32 = v15;
        v16 = this->f0x98_64;
        if (v16 != 0 || (int32_t)v15 >= 1) {
            this->f0x98_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
        }
    continue_b16:
        v17 = v9 - 1;
        v8 = v8 - 8;
        v9 = v17;
        v10 = v10 - 8;
    } while (v9 > -1);
    LeaveCriticalSection(v5) /* likely */; return;
}
