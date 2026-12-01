/* class_141f41b20::vf2 @ 0x141113260
 * name: class_141f41b20::vf2 (vtable); C name class_141f41b20__vf2
 * 232 bytes, 4 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141113288 (indirect)
 *   0x1411132ad sub_141113160
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f41b50 "C:\\Jenkins\\ws\\Wwise_Plugin\\CrankcaseAudio\\SoundEnginePlugin\\..."
 * globals:
 *   0x141f41b20 g_141f41b20 stored
 * class: class_141f41b20 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141f41b20 vtable_141f41b20 [code]
 * interface:
 *   signature: void class_141f41b20__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41b20; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64 */

// 0x141113260 class_141f41b20__vf2 (232 bytes)
// likely: that there is no result (heuristic)
void class_141f41b20__vf2(struct class_141f41b20 *this, void *a2)
{
    struct class_141f41b20 *v1;
    void *v2;

    v1 = (struct class_141f41b20 *)VCALL(a2, 1)(a2, 232, "C:\\Jenkins\\ws\\Wwise_Plugin\\CrankcaseAudio\\SoundEnginePlugin\\REVSourceModelPlayerParams.cpp", 46) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1 + 8;
    v1->vt = (void *)&g_141f41b20;
    sub_141113160(v2);
    *(uint128_u *)v2 = *(uint128_u *)((void *)this + 8);
    *(uint128_u *)((void *)v1 + 24) = *(uint128_u *)((void *)this + 24);
    *(uint128_u *)((void *)v1 + 40) = *(uint128_u *)((void *)this + 40);
    *(uint128_u *)((void *)v1 + 56) = *(uint128_u *)((void *)this + 56);
    *(uint128_u *)((void *)v1 + 72) = *(uint128_u *)((void *)this + 72);
    *(uint128_u *)((void *)v1 + 88) = *(uint128_u *)((void *)this + 88);
    *(uint128_u *)((void *)v1 + 104) = *(uint128_u *)((void *)this + 104);
    *(uint128_u *)((void *)v1 + 120) = *(uint128_u *)((void *)this + 120);
    *(uint128_u *)((void *)v1 + 136) = *(uint128_u *)((void *)this + 136);
    *(uint128_u *)((void *)v1 + 152) = *(uint128_u *)((void *)this + 152);
    *(uint128_u *)((void *)v1 + 168) = *(uint128_u *)((void *)this + 168);
    *(uint128_u *)((void *)v1 + 184) = *(uint128_u *)((void *)this + 184);
    *(uint128_u *)((void *)v1 + 200) = *(uint128_u *)((void *)this + 200);
    v1->f0xd8_64 = this->f0xd8_64;
    return;
}
