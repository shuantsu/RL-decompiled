/* class_1420a2590::vf137 @ 0x141908df0
 * name: class_1420a2590::vf137 (vtable); C name class_1420a2590__vf137
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\cloth\Cloth.cpp
 * 147 bytes, 13 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141908e5f sub_141748260
 * structure: 6 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x1420a2a50 "..\\..\\Core\\Common\\src\\cloth\\Cloth.cpp"
 *   0x1420a2a80 "Supplied NxSoftBodySplitPairData::checkValid() returned %d. ..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420a2590 (slot 137, introduced)
 * vtable slots:
 *   slot 137 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf137(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141908df0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141908df0_1) == 28, "");

struct class_1420a2590; /* likely: a class, its layout is in types.h */

// 0x141908df0 class_1420a2590__vf137 (147 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__vf137(struct class_1420a2590 *this, struct s_141908df0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a2->f0x8_64;
    if (v1 != 0) {
        if (a2->f0x10_64 == 0) {
            v2 = 1;
            goto L_b9;
        }
        if (v1 != 0) {
            if (a2->f0x10_64 == 0 || a2->f0x18_32 != 0) goto L_141908e69;
            v2 = 3;
            goto L_b9;
        }
    }
    if (a2->f0x10_64 != 0) {
        v2 = 2;
    L_b9:
        if (*(uint64_u *)&g_1425578c8 != 0) {
            sub_141748260(1, "..\\..\\Core\\Common\\src\\cloth\\Cloth.cpp", 590, 0, "Supplied NxSoftBodySplitPairData::checkValid() returned %d. setSplitPairData has no effect.", v2) /* likely */;
            return;
        }
        __trap("bp");
    }
L_141908e69:
    *(uint128_u *)((void *)this + 496) = *(uint128_u *)a2;
    *(uint128_u *)((void *)this + 512) = *(uint128_u *)&a2->f0x10_64;
    return;
}
