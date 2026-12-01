/* sub_140ac0100 @ 0x140ac0100
 * 151 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac010e sub_14038f5c0
 *   0x140ac0183 class_141b5e8a8::class_141b5e8a8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d2f992 u"ParticleModuleLocationPrimitiveSphere_Seeded"
 * interface:
 *   signature: i64@rax sub_140ac0100(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140ac0100 sub_140ac0100 (151 bytes)
// likely: the result (heuristic)
struct class_141b5e8a8 *sub_140ac0100(uint64_t a1)
{
    struct class_141b5e8a8 *v1;

    v1 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    return (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v1, 0, 272, 0, 0, u"ParticleModuleLocationPrimitiveSphere_Seeded", a1, u"Engine", 0x408408400004000, class_141d36f68__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
}
