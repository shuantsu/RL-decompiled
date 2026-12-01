/* class_142084158::vf44 @ 0x141827dc0
 * name: class_142084158::vf44 (vtable); C name class_142084158__vf44
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpActor.cpp
 * 202 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141827e06 sub_141748260
 *   0x141827e35 (indirect)
 *   0x141827e40 sub_1409c4930
 *   0x141827e51 (indirect)
 *   0x141827e5f sub_1409c4930
 *   0x141827e71 sub_1417ab840
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085be0 "Actor::getCMassGlobalOrientation: Cannot be called on a stat..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 44, introduced)
 * vtable slots:
 *   slot 44 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i64@rax class_142084158__vf44(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_141827dc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827dc0_1) == 36, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

// 0x141827dc0 class_142084158__vf44 (202 bytes)
// likely: the result (heuristic)
struct s_141827dc0_1 *class_142084158__vf44(struct class_142084158 *this, struct s_141827dc0_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_68[16];
    uint8_t local_58[40];
    uint8_t local_30[40];

    v1 = this->f0x40_64;
    if (v1 != 0) {
        sub_1409c4930(local_30, VCALL(v1, 2)(v1, local_68) /* likely */);
        v2 = (void *)this->f0x40_64;
        sub_1409c4930(local_58, VCALL(v2, 20)(v2, local_68) /* likely */);
        sub_1417ab840(local_30, a2, local_58);
    } else {
        if (*(uint64_u *)&g_1425578c8 == v1) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 1396, 0, "Actor::getCMassGlobalOrientation: Cannot be called on a static actor!");
        a2->f0x0_64 = 0x3f800000;
        a2->f0x8_64 = 0;
        a2->f0x18_64 = 0;
        a2->f0x10_64 = 0x3f800000;
        a2->f0x20_32 = 0x3f800000;
    }
    return a2;
}
