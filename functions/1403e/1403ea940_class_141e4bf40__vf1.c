/* class_141e4bf40::vf1 @ 0x1403ea940
 * name: class_141e4bf40::vf1 (vtable); C name class_141e4bf40__vf1
 * 221 bytes, 12 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bdd50
 * calls:
 *   0x1403ea969 sub_14038f5c0
 *   0x1403ea9a9 wcslen (import)
 *   0x1403ea9cc sub_140324c10
 *   0x1403ea9eb memcpy (import)
 * tail calls:
 *   sub_1403e91d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7c140 g_141b7c140 stored
 * class: class_141e4bf40 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e4bf40 vtable_141e4bf40 [code]
 * interface:
 *   signature: i64@rax class_141e4bf40__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bf40; /* likely: a class, its layout is in types.h */

struct class_141b7c140; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_32, f0x24_32 */

// 0x1403ea940 class_141e4bf40__vf1 (221 bytes)
// likely: the result (heuristic)
uint64_t class_141e4bf40__vf1(struct class_141e4bf40 *this, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct class_141b7c140 *v2;
    int32_t v3, v5;
    uint64_t v4;

    v1 = a5;
    v2 = (struct class_141b7c140 *)sub_14038f5c0(40) /* likely */;
    if (v2 != NULL) {
        v2->f0x8_64 = a4;
        v2->f0x10_32 = v1;
        v2->vt = (void *)&g_141b7c140;
        if (a3 == NULL || *(uint16_u *)a3 == 0) {
            v3 = 0;
        } else {
            v3 = (uint32_t)(wcslen(a3, __noarg, __noarg, __noarg, v2, (void *)v2 + 24) /* likely */ + 1);
        }
        v2->f0x18_64 = 0;
        v2->f0x20_32 = v3;
        v2->f0x24_32 = v3;
        if (v3 < 1) {
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            v2->f0x18_64 = v4;
        }
        v5 = v2->f0x20_32;
        if (v5 != 0) {
            memcpy(v4, a3, (int64_t)v5 << 1) /* likely */;
        }
    }
    return sub_1403e91d0(this, a2, v2);
}
