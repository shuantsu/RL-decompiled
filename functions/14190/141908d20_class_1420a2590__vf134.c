/* class_1420a2590::vf134 @ 0x141908d20
 * name: class_1420a2590::vf134 (vtable); C name class_1420a2590__vf134
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\cloth\Cloth.cpp
 * 178 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141908d33 sub_1417d86d0
 *   0x141908d6b sub_141748260
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a2a00 "Supplied NxMeshData::checkValid() returned %d. setMeshData h..."
 *   0x1420a2a50 "..\\..\\Core\\Common\\src\\cloth\\Cloth.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420a2590 (slot 134, introduced)
 * vtable slots:
 *   slot 134 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf134(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h */

struct s_1417d86d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141908d20 class_1420a2590__vf134 (178 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__vf134(struct class_1420a2590 *this, struct s_1417d86d0_0 *a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1417d86d0(a2);
    if (v1 == 0) {
        *(uint128_u *)((void *)this + 384) = *(uint128_u *)a2;
        *(uint128_u *)((void *)this + 400) = *(uint128_u *)((void *)a2 + 16);
        *(uint128_u *)((void *)this + 416) = *(uint128_u *)((void *)a2 + 32);
        *(uint128_u *)((void *)this + 432) = *(uint128_u *)((void *)a2 + 48);
        *(uint128_u *)((void *)this + 448) = *(uint128_u *)((void *)a2 + 64);
        *(uint128_u *)((void *)this + 464) = *(uint128_u *)((void *)a2 + 80);
        *(uint128_u *)((void *)this + 480) = *(uint128_u *)((void *)a2 + 96);
        return;
    }
    if (*(uint64_u *)&g_1425578c8 != 0) {
        sub_141748260(1, "..\\..\\Core\\Common\\src\\cloth\\Cloth.cpp", 583, 0, "Supplied NxMeshData::checkValid() returned %d. setMeshData has no effect.", v1) /* likely */;
        return;
    }
    __trap("bp");
}
