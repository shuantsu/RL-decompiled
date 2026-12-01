/* class_141c7a0e0::vf79 @ 0x1409243e0
 * name: class_141c7a0e0::vf79 (vtable); C name class_141c7a0e0__vf79
 * 195 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140924432 sub_14054ace0
 *   0x14092443e sub_14054ace0
 *   0x14092444a sub_14054ace0
 *   0x140924452 sub_14054ace0
 *   0x14092445b sub_14054ace0
 *   0x140924467 sub_14054ace0
 *   0x140924473 sub_14054ace0
 * tail calls:
 *   sub_14054aae0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 * class: class_141c7a0e0 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141c7a0e0 vtable_141c7a0e0 [code]
 * interface:
 *   signature: void class_141c7a0e0__vf79(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7a0e0::vf9 at 0x14091a3a7, through class_141c7a0e0::vf79
 * virtual caller (likely): class_141c7a0e0::vf17 at 0x1409241c4, through class_141c7a0e0::vf79
 */
struct class_141c7a0e0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

// 0x1409243e0 class_141c7a0e0__vf79 (195 bytes)
// likely: that there is no result (heuristic)
void class_141c7a0e0__vf79(struct class_141c7a0e0 *this)
{
    uint64_t v1;
    int32_t v2, v5;
    uint32_t v3;
    void *v4;

    if ((int32_t)this->f0x68_32 < 1) {
        sub_14054aae0((void *)this + 392); return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint32_u *)&g_1422c2a40;
        v4 = *(ptr_u *)(v1 + this->f0x60_64);
        if (v3 == 4 || v3 - 8 <= 4) {
            sub_14054ace0(v4 + 512);
        }
        sub_14054ace0(v4 + 240);
        sub_14054ace0(v4 + 336);
        sub_14054ace0(v4);
        sub_14054ace0(v4 + 88);
        sub_14054ace0(v4 + 160);
        sub_14054ace0(v4 + 608);
        v5 = v2 + 1;
        v1 = v1 + 8;
        v2 = v5;
    } while (v2 < (int32_t)this->f0x68_32);
    sub_14054aae0((void *)this + 392); return;
}
