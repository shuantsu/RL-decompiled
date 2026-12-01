/* class_141f3e7a8::vf2 @ 0x1410c8ca0
 * name: class_141f3e7a8::vf2 (vtable); C name class_141f3e7a8__vf2
 * 227 bytes, 3 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c8cc4 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3e7e0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f3e7a8 g_141f3e7a8 stored
 * class: class_141f3e7a8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141f3e7a8 vtable_141f3e7a8 [code]
 * interface:
 *   signature: void class_141f3e7a8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e7a8; /* likely: a class, its layout is in types.h; fields used here: f0x58_8, f0x58_32, f0x9a_8, f0xbc_64, f0xc4_32 */

// 0x1410c8ca0 class_141f3e7a8__vf2 (227 bytes)
// likely: that there is no result (heuristic)
void class_141f3e7a8__vf2(struct class_141f3e7a8 *this, void *a2)
{
    struct class_141f3e7a8 *v1;

    v1 = (struct class_141f3e7a8 *)VCALL(a2, 1)(a2, 200, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkRoomVerb\\AkRoomVerbFXParams.cpp", 45) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->vt = (void *)&g_141f3e7a8;
    *(uint128_u *)((void *)v1 + 8) = *(uint128_u *)((void *)this + 8);
    *(uint128_u *)((void *)v1 + 24) = *(uint128_u *)((void *)this + 24);
    *(uint128_u *)((void *)v1 + 40) = *(uint128_u *)((void *)this + 40);
    *(uint128_u *)((void *)v1 + 56) = *(uint128_u *)((void *)this + 56);
    *(uint128_u *)((void *)v1 + 72) = *(uint128_u *)((void *)this + 72);
    v1->f0x58_32 = this->f0x58_32;
    v1->f0x58_8 = 1;
    *(uint128_u *)((void *)v1 + 92) = *(uint128_u *)((void *)this + 92);
    *(uint128_u *)((void *)v1 + 108) = *(uint128_u *)((void *)this + 108);
    *(uint128_u *)((void *)v1 + 124) = *(uint128_u *)((void *)this + 124);
    *(uint128_u *)((void *)v1 + 140) = *(uint128_u *)((void *)this + 140);
    v1->f0x9a_8 = 1;
    *(uint128_u *)((void *)v1 + 156) = *(uint128_u *)((void *)this + 156);
    *(uint128_u *)((void *)v1 + 172) = *(uint128_u *)((void *)this + 172);
    v1->f0xbc_64 = this->f0xbc_64;
    v1->f0xc4_32 = this->f0xc4_32;
    return;
}
