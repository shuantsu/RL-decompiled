/* class_141c79d88::vf102 @ 0x1406f4870
 * name: class_141c79d88::vf102 (vtable); C name class_141c79d88__vf102
 * 116 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f48ba sub_1402ed320
 *   0x1406f48d2 sub_1406cffc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c773e8 u"bShouldStopMovieAtEndOfLoadMap"
 *   0x141c77428 u"FullScreenMovie"
 * globals:
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x142511828 g_142511828 read 8
 * class: class_141c79d88 (slot 102, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 102 of 0x141c79d88 vtable_141c79d88 [code]
 *   slot 102 of 0x141e151f8 vtable_141e151f8 [code]
 *   slot 102 of 0x141e67020 vtable_141e67020 [code]
 *   slot 102 of 0x141ebaac8 vtable_141ebaac8 [code]
 * interface:
 *   signature: void class_141c79d88__vf102(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c79d88::vf78 at 0x1406f5bb1, through class_141c79d88::vf102
 */
struct class_141c79d88; /* likely: a class, its layout is in types.h; fields used here: f0xa5c_8, f0xa5c_32 */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1406f4870 class_141c79d88__vf102 (116 bytes)
// likely: that there is no result (heuristic)
void class_141c79d88__vf102(struct class_141c79d88 *this)
{
    uint64_t v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)&g_142511828;
    shadow_0 = 0;
    if (v1 != 0 && (this->f0xa5c_8 & 8) != 0) {
        if ((uint32_t)sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"FullScreenMovie", u"bShouldStopMovieAtEndOfLoadMap", &shadow_0, &g_1423b9700) != 0 && shadow_0 != 0) {
            sub_1406cffc0(this, 1);
        }
    }
    this->f0xa5c_32 = this->f0xa5c_32 & 0xfffffff7;
    return;
}
