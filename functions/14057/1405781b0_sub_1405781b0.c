/* sub_1405781b0 @ 0x1405781b0
 * 315 bytes, 14 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405781cb sub_140575d80
 *   0x1405781fc sub_1402ef0f0
 *   0x140578237 sub_140324c10
 *   0x140578257 memcpy (import)
 *   0x14057826a sub_1405782f0
 *   0x14057827d sub_14039caf0
 *   0x14057828f sub_140397a90
 *   0x1405782a2 sub_14039caf0
 *   0x1405782b4 sub_140397a90
 *   0x1405782d8 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bfd9d0 u"novsync"
 *   0x141bfda18 u"vsync"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423baf00 g_1423baf00 arg|stored
 * class: class_141bfe168 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1405781b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bfe168; /* likely: a class, its layout is in types.h; fields used here: f0x438_32, f0x4c8_32 */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1405781b0 sub_1405781b0 (315 bytes)
// likely: the result (heuristic)
int32_t sub_1405781b0(struct class_141bfe168 *this, uint64_t a2)
{
    int32_t v1, v2;
    uint64_t v3, v4, v6;
    uint32_t v5;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140575d80(&local_28, (uint8_t)this->f0x4c8_32, a2);
    if (sub_1402ef0f0(*(uint64_u *)&g_1423b0d78, *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, 0, 0, &g_1423baf00) != 0) {
        shadow_0 = (uint64_t)&local_18;
        local_18 = 0;
        v1 = *(uint32_u *)local_20;
        local_10 = v1;
        local_c = v1;
        if (v1 < 1) {
            v2 = v1;
            v3 = 0;
        } else {
            v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_18 = v3;
            v2 = local_10;
        }
        if (v2 != 0) {
            memcpy(v3, local_28, (int64_t)v2 << 1) /* likely */;
        }
        sub_1405782f0(this, &local_18, &g_1423baf00, 0);
        if (this->f0x438_32 != 0) {
            if ((uint32_t)sub_140397a90(sub_14039caf0(), u"novsync", 0) == 0) goto L_b9;
        }
        this->f0x438_32 = 0;
        v4 = sub_140397a90(sub_14039caf0(), u"vsync", 0);
        if ((uint32_t)v4 != 0) {
        L_b9:
            v4 = 1;
        }
        this->f0x438_32 = v4;
        v5 = 1;
    } else {
        v5 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v6 = local_28;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return v5;
}
