/* sub_1400ce090 @ 0x1400ce090
 * 151 bytes, 3 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ce130, unwind sub_1400ce170
 * calls:
 *   0x1400ce0b7 class_141ffeec8::class_141ffeec8
 *   0x1400ce0c1 sub_14038f5c0
 *   0x1400ce0f6 class_141ffeec8::class_141ffeec8 (2)
 *   0x1400ce117 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ffeec8 g_141ffeec8 stored
 *   0x142001ad0 g_142001ad0 stored
 * interface:
 *   signature: i64@rax sub_1400ce090(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ffeec8; /* likely: a class, its layout is in types.h */

struct class_142001ad0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8, f0x11_8, f0x18_64, f0x20_32 */

// 0x1400ce090 sub_1400ce090 (151 bytes)
// likely: the result (heuristic)
struct class_141ffeec8 *sub_1400ce090(struct class_141ffeec8 *a1, uint64_t a2, void *a3, uint8_t a4)
{
    struct class_142001ad0 *v1;
    struct class_142001ad0 *v2;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    class_141ffeec8__ctor((struct class_141ffeec8 *)&local_48);
    v1 = (struct class_142001ad0 *)sub_14038f5c0(40) /* likely */;
    v1->f0x8_64 = a2;
    v1->f0x10_8 = a4;
    v1->f0x11_8 = 0;
    v1->vt = (void *)&g_142001ad0;
    v1->f0x20_32 = *(uint32_u *)a3;
    v1->f0x18_64 = local_40;
    local_40 = (uint64_t)v1;
    local_38 = a4;
    class_141ffeec8__ctor_2(a1, &local_48);
    local_48 = (uint64_t)&g_141ffeec8;
    v2 = (struct class_142001ad0 *)local_40;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1) /* likely */;
    }
    return a1;
}
