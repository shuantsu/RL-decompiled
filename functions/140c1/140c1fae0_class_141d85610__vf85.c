/* class_141d85610::vf85 @ 0x140c1fae0
 * name: class_141d85610::vf85 (vtable); C name class_141d85610__vf85
 * 152 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1fb04 sub_1416d7500
 *   0x140c1fb22 sub_1416d7500
 *   0x140c1fb59 sub_1403963c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d79de0 u"curl_easy_getinfo for response code failed: %d (%d). %p"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d85610 (slot 85, overrides class_141c74008::vf85) [likely]
 * vtable slots:
 *   slot 85 of 0x141d85610 vtable_141d85610 [code]
 * interface:
 *   signature: i32@rax class_141d85610__vf85(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d85610; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_1416e8610_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140c1fae0 class_141d85610__vf85 (152 bytes)
// likely: the result (heuristic)
int32_t class_141d85610__vf85(struct class_141d85610 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x60_64;
    shadow_0 = 0;
    if ((uint32_t)sub_1416d7500(*(uint64_u *)v1, 0x200002, &shadow_0, a4) != 0) {
        return 0;
    }
    v2 = (void *)this->f0x60_64;
    shadow_0 = 0;
    v3 = sub_1416d7500(*(uint64_u *)v2, 0x200002, &shadow_0, __noarg);
    if ((uint32_t)v3 != 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"curl_easy_getinfo for response code failed: %d (%d). %p", (uint32_t)v3, shadow_0, v2) /* likely */;
        return v3;
    }
    return shadow_0;
}
