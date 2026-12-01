/* class_141e4b820::vf7 @ 0x140316ee0
 * name: class_141e4b820::vf7 (vtable); C name class_141e4b820__vf7
 * 370 bytes, 24 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140316f09 TryEnterCriticalSection (import)
 *   0x140316f16 EnterCriticalSection (import)
 *   0x140316f5f sub_140ddc960
 *   0x140316f71 (indirect)
 *   0x140316fbf sub_140ddc960
 *   0x140316fd1 (indirect)
 *   0x140317010 sub_140ddc960
 *   0x14031702b (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * class: class_141e4b820 (slot 7, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 7 of 0x141e4b820 vtable_141e4b820 [code]
 *   slot 7 of 0x141e4b8f0 vtable_141e4b8f0 [code]
 *   slot 7 of 0x141e4b9c8 vtable_141e4b9c8 [code]
 * interface:
 *   signature: void class_141e4b820__vf7(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4b820; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x78_64, f0x80_32, f0x84_32 */

// 0x140316ee0 class_141e4b820__vf7 (370 bytes)
// likely: that there is no result (heuristic)
void class_141e4b820__vf7(struct class_141e4b820 *this)
{
    uint64_t v1, v3, v4, v5, v7, v9, v11, v12, v13, v15;
    int32_t v2;
    void *v6, *v8, *v10, *v14, *v16;

    v1 = this->f0x20_64 + 8;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = this->f0x80_32;
    if ((int32_t)this->f0x84_32 < 0) {
        if (v2 >= 1) {
            v3 = 0;
            v4 = v2;
            do {
                v5 = this->f0x78_64 + v3;
                *(uint64_u *)(v5 + 24) = 0;
                v6 = (void *)(v5 + 16);
                v7 = *(uint64_u *)v6;
                if (v7 == 0) goto continue_b17;
                v8 = *(ptr_u *)&g_1423b8e90;
                if (v8 == NULL) {
                    sub_140ddc960();
                    v8 = *(ptr_u *)&g_1423b8e90;
                }
                VCALL(v8, 4)(v8, v7) /* likely */;
                *(uint64_u *)v6 = 0;
            continue_b17:
                v3 = v3 + 112;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
        this->f0x80_32 = 0;
        if (this->f0x84_32 == 0) {
            LeaveCriticalSection(v1) /* likely */; return;
        }
        this->f0x84_32 = 0;
        v9 = this->f0x78_64;
        if (v9 != 0) {
            v10 = *(ptr_u *)&g_1423b8e90;
            if (v10 == NULL) {
                sub_140ddc960();
                v10 = *(ptr_u *)&g_1423b8e90;
            }
            this->f0x78_64 = VCALL(v10, 3)(v10, v9, 0, 8) /* likely */;
        }
    } else {
        if (v2 < 1) {
            this->f0x80_32 = 0;
            LeaveCriticalSection(v1) /* likely */; return;
        }
        v11 = 0;
        v12 = v2;
        do {
            v13 = this->f0x78_64 + v11;
            *(uint64_u *)(v13 + 24) = 0;
            v14 = (void *)(v13 + 16);
            v15 = *(uint64_u *)v14;
            if (v15 == 0) goto continue_b9;
            v16 = *(ptr_u *)&g_1423b8e90;
            if (v16 == NULL) {
                sub_140ddc960();
                v16 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v16, 4)(v16, v15) /* likely */;
            *(uint64_u *)v14 = 0;
        continue_b9:
            v11 = v11 + 112;
            v12 = v12 - 1;
        } while (v12 != 0);
        this->f0x80_32 = 0;
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
