/* class_141d8b918::vf78 @ 0x140c29d10
 * name: class_141d8b918::vf78 (vtable); C name class_141d8b918__vf78
 * 239 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c29d69 sub_1409d79e0
 *   0x140c29d75 sub_1409db860
 *   0x140c29d92 sub_1403c3700
 *   0x140c29dcd sub_140396550
 * tail calls:
 *   sub_1403963c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d83610 u"Failed to load class for %s"
 *   0x141d83650 u"No ProviderClassName specified for UUIDataStore_OnlinePlayli..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1425009a0 g_1425009a0 read|write 8
 * class: class_141d8b918 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d8b918 vtable_141d8b918 [code]
 * interface:
 *   signature: void class_141d8b918__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d8b918::vf51 at 0x140c2de0a, through class_141d8b918::vf78 (vf78_DumpTempAllocsToFile)
 */
struct class_141d8b918; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_32, f0xb8_64 */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140c29d10 class_141d8b918__vf78 (239 bytes)
// likely: that there is no result (heuristic)
void class_141d8b918__vf78(struct class_141d8b918 *this)
{
    uint32_t v1;
    bool v2;
    void *v3;
    struct s_1403ab3f0_0 *v4;
    uint64_t v5, v6;

    v1 = this->f0xb0_32;
    v2 = v1 == 0;
    if ((int32_t)(v2 ? 0 : v1 - 1) < 1) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"No ProviderClassName specified for UUIDataStore_OnlinePlaylists") /* likely */; return;
    }
    if (v2) {
        v3 = (void *)&g_141a682c0;
    } else {
        v3 = (void *)this->f0xa8_64;
    }
    v4 = *(ptr_u *)&g_1425009a0;
    if (v4 == NULL) {
        *(uint64_u *)&g_1425009a0 = sub_1409d79e0(u"Engine");
        sub_1409db860();
        v4 = *(ptr_u *)&g_1425009a0;
    }
    v5 = sub_1403c3700(v4, 0, v3, 0, 0, 0);
    this->f0xb8_64 = v5;
    if (v5 == 0) {
        if (this->f0xb0_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = this->f0xa8_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Failed to load class for %s", v6) /* likely */;
    }
    return;
}
