/* class_141ebd0d8::vf8 @ 0x140f29e30
 * name: class_141ebd0d8::vf8 (vtable); C name class_141ebd0d8__vf8
 * 266 bytes, 17 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f29e93 sub_140324820
 *   0x140f29eac sub_140324820
 *   0x140f29ec5 sub_140324820
 *   0x140f29edd sub_140324820
 *   0x140f29f0f sub_140324c10
 * tail calls:
 *   sub_1403b2430
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 1
 *   0x1423b8e04 g_1423b8e04 read 4
 * class: class_141ebd0d8 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141ebd0d8 vtable_141ebd0d8 [code]
 * interface:
 *   signature: void class_141ebd0d8__vf8(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ebd0d8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x74_32 */

// 0x140f29e30 class_141ebd0d8__vf8 (266 bytes)
// likely: that there is no result (heuristic)
void class_141ebd0d8__vf8(struct class_141ebd0d8 *this)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6, v8, v10, v11, v12;
    void *v5, *v7, *v9;

    if (*(uint32_u *)&g_1423b8e04 == 0 || (*(uint8_t *)&g_1423b0ce0 & 0x10) != 0) {
        sub_1403b2430(this); return;
    }
    v1 = this->f0x70_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = this->f0x68_64 + v2;
            *(uint64_u *)(v4 + 56) = 0;
            v5 = (void *)(v4 + 48);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            *(uint64_u *)(v4 + 40) = 0;
            v7 = (void *)(v4 + 32);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                *(uint64_u *)v7 = 0;
            }
            *(uint64_u *)(v4 + 24) = 0;
            v9 = (void *)(v4 + 16);
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                *(uint64_u *)v9 = 0;
            }
            *(uint64_u *)(v4 + 8) = 0;
            v11 = *(uint64_u *)v4;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                *(uint64_u *)v4 = 0;
            }
            v2 = v2 + 72;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    this->f0x70_32 = 0;
    if (this->f0x74_32 != 0) {
        this->f0x74_32 = 0;
        v12 = this->f0x68_64;
        if (v12 != 0) {
            this->f0x68_64 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    sub_1403b2430(this); return;
}
