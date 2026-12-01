/* class_142093a48::vf40 @ 0x141870910
 * name: class_142093a48::vf40 (vtable); C name class_142093a48__vf40
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\Joint.cpp
 * 198 bytes, 6 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141870930 sub_141872260
 *   0x14187095f sub_141748260
 *   0x141870973 (indirect)
 *   0x141870990 sub_141871b10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142093e60 "..\\..\\Core\\Common\\src\\Joint.cpp"
 *   0x142093e80 "Joint::getNextLimitPlane: you didn't call resetLimitPlaneIte..."
 * globals:
 *   0x14255b970 g_14255b970 read|write 8
 * class: class_142093a48 (slot 40, overrides _purecall; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 40 of 0x142093a48 vtable_142093a48 [code]
 *   slot 40 of 0x142097020 vtable_142097020 [code]
 *   slot 40 of 0x142097438 vtable_142097438 [code]
 *   slot 40 of 0x142097848 vtable_142097848 [code]
 *   slot 40 of 0x142097c68 vtable_142097c68 [code]
 *   slot 40 of 0x142098088 vtable_142098088 [code]
 *   slot 40 of 0x1420984b0 vtable_1420984b0 [code]
 *   slot 40 of 0x142098900 vtable_142098900 [code]
 *   slot 40 of 0x142098d38 vtable_142098d38 [code]
 *   slot 40 of 0x142099160 vtable_142099160 [code]
 *   slot 40 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: i8@rax class_142093a48__vf40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141871b10_3; /* likely: accessed elsewhere (types.h) */

struct class_142093a48; /* likely: a class, its layout is in types.h */

struct s_141871b10_1; /* likely: accessed elsewhere (types.h) */

struct s_141870910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870910_32) == 20, "");

struct s_141870910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870910_33) == 32, "");

// 0x141870910 class_142093a48__vf40 (198 bytes)
// likely: the result (heuristic)
int8_t class_142093a48__vf40(struct class_142093a48 *this, struct s_141871b10_3 *a2, uint64_t a3, void *a4)
{
    uint128_t v1;
    uint8_t v2;
    uint8_t local_18[16];

    sub_141872260(this);
    if (*(uint64_u *)&g_14255b970 != 0) {
        this->vt->vf35__purecall(this, local_18) /* likely */;
        v1 = sub_141871b10(this, *(uint64_u *)&g_14255b970, local_18, a2, a3);
        if (a4 != NULL) {
            *(uint32_u *)a4 = *(uint32_u *)(*(uint64_u *)&g_14255b970 + 16);
        }
        *(uint64_u *)&g_14255b970 = *(uint64_u *)(*(uint64_u *)&g_14255b970 + 24);
        v2 = as_f32((uint32_t)v1) > 0.0f;
    } else {
        sub_141748260(2, "..\\..\\Core\\Common\\src\\Joint.cpp", 615, 0, "Joint::getNextLimitPlane: you didn't call resetLimitPlaneIterator first!");
        v2 = 0;
    }
    return v2;
}
