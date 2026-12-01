/* class_142094140::vf86 @ 0x141879dc0
 * name: class_142094140::vf86 (vtable); C name class_142094140__vf86
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\TriangleMeshShape.cpp
 * 253 bytes, 8 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141879dda (indirect)
 *   0x141879e03 (indirect)
 *   0x141879e38 sub_141748260
 *   0x141879e47 (indirect)
 *   0x141879e79 sub_1417db830
 *   0x141879e88 (indirect)
 *   0x141879e9a (indirect)
 * tail calls:
 *   sub_1417dec70
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420945c0 "TriangleMeshShape created in hardware scene (NxShape address..."
 *   0x142094658 "..\\..\\Core\\Common\\src\\TriangleMeshShape.cpp"
 * class: class_142094140 (slot 86, overrides _purecall) [likely]
 * vtable slots:
 *   slot 86 of 0x142094140 vtable_142094140 [code]
 * interface:
 *   signature: void class_142094140__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141879dc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[244];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141879dc0_1) == 256, "");

struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0x178_64, f0x180_64, f0x1d8_64 */

struct s_141879dc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141879dc0_32) == 8, "");

// 0x141879dc0 class_142094140__vf86 (253 bytes)
// likely: that there is no result (heuristic)
void class_142094140__vf86(struct class_142094140 *this, struct s_141879dc0_1 *a2)
{
    uint32_t v1, v4, v8;
    struct s_141879dc0_32 *v2, *v3;
    struct s_141879dc0_1 *v5, *v7;
    uint64_t v6;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    this->f0x1d8_64 = (uint64_t)a2;
    v1 = (uint32_t)VCALL(a2, 19)(a2) /* likely */;
    if (v1 == 0) {
        if (*(uint32_u *)(this->f0x1d8_64 + 252) == 255) {
            v2 = (struct s_141879dc0_32 *)this->f0x180_64;
            if ((uint32_t)VCALL(v2, 4)(v2) /* likely */ == 1) {
                sub_141748260(206, "..\\..\\Core\\Common\\src\\TriangleMeshShape.cpp", 870, 0, "TriangleMeshShape created in hardware scene (NxShape address 0x%x), but no pages on mesh (not cooked properly\?). Collisions disabled for this shape!\n", this->f0xe0_64) /* likely */;
            }
        }
    }
    v3 = (struct s_141879dc0_32 *)this->f0x180_64;
    if ((uint32_t)VCALL(v3, 4)(v3) /* likely */ == 0 || this->f0x178_64 != 0) {
        v4 = 0;
    } else {
        v4 = v1;
    }
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    sub_1417db830((void *)this + 488, v4, &local_28);
    v5 = (struct s_141879dc0_1 *)this->f0x1d8_64;
    v6 = VCALL(v5, 23)(v5) /* likely */;
    v7 = (struct s_141879dc0_1 *)this->f0x1d8_64;
    v8 = (uint32_t)VCALL(v7, 22)(v7) /* likely */;
    sub_1417dec70(this->f0x180_64, v8 < (uint32_t)v6 ? (uint32_t)v6 : v8); return;
}
