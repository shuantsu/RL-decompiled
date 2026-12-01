/* class_141bd6178::vf105 @ 0x1404fff50
 * name: class_141bd6178::vf105 (vtable); C name class_141bd6178__vf105
 * 157 bytes, 17 blocks, 37 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 9 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141bd6178 (slot 105, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 105 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 105 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 105 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 105 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: i64@rax class_141bd6178__vf105(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xd0_64, f0xf8_64, f0x110_64, f0x158_64, f0x168_64, f0x170_64, f0x178_64, f0x280_64 */

struct s_1404fff50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fff50_32) == 496, "");

// 0x1404fff50 class_141bd6178__vf105 (157 bytes)
// likely: the result (heuristic)
uint64_t class_141bd6178__vf105(struct class_141bd6178 *this, uint64_t a2)
{
    void *v1;
    struct s_1404fff50_32 *v2;
    uint64_t v3;

    if ((uint32_t)a2 > 9) {
        v1 = (void *)this->f0x280_64;
        if (v1 == NULL) {
            return 0;
        }
        return VCALL(v1, 105)(v1, a2) /* likely */;
    }
    v2 = *(ptr_u *)&g_1424fb810;
    switch ((int64_t)(int32_t)a2) {
    case 0:
        v3 = this->f0xb0_64;
        if (v3 != 0) {
            if (v3 != v2->f0x1e8_64) {
                return v3;
            }
            v1 = (void *)this->f0x280_64;
            if (v1 == NULL) {
                return 0;
            }
            return VCALL(v1, 105)(v1, a2) /* likely */;
        }
        v3 = v2->f0x1e8_64;
        break;
    case 1:
        v3 = this->f0x168_64;
        break;
    case 2: case 7:
        v1 = (void *)this->f0x280_64;
        if (v1 == NULL) {
            return 0;
        }
        return VCALL(v1, 105)(v1, a2) /* likely */;
    case 3:
        v3 = this->f0xd0_64;
        break;
    case 4:
        v3 = this->f0x110_64;
        break;
    case 5:
        v3 = this->f0x158_64;
        break;
    case 6:
        v3 = this->f0xf8_64;
        break;
    case 8:
        v3 = this->f0x170_64;
        break;
    case 9:
        v3 = this->f0x178_64;
        break;
    default:
        __unreachable();
    }
    if (v3 != 0) {
        if (v3 != v2->f0x1e8_64) {
            return v3;
        }
    }
    v1 = (void *)this->f0x280_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 105)(v1, a2) /* likely */;
}
