/* class_142008530::vf21 @ 0x1413656a0
 * name: class_142008530::vf21 (vtable); C name class_142008530__vf21
 * 164 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413656c9 (indirect)
 *   0x1413656ec (indirect)
 *   0x141365709 (indirect)
 *   0x141365725 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008530 (slot 21, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 21 of 0x141dff640 vtable_141dff640 [code]
 *   slot 21 of 0x142008530 vtable_142008530 [code]
 * interface:
 *   signature: i64@rax class_142008530__vf21(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008530::vf20 at 0x140cf7adb, through class_142008530::vf21
 */
struct class_142008530; /* likely: a class, its layout is in types.h */

struct s_1413656a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413656a0_32) == 24, "");

// 0x1413656a0 class_142008530__vf21 (164 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t class_142008530__vf21(struct class_142008530 *this, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1413656a0_32 *v1, *v3;
    uint32_t v2;

    v1 = (struct s_1413656a0_32 *)this->vt->vf23__purecall(this) /* likely */;
    v2 = v1->f0x14_32;
    v1->f0x14_32 = v2 == 0 ? 0xffffffff : v2;
    if (v1->f0x14_32 != -1) {
        v3 = (struct s_1413656a0_32 *)this->vt->vf24__purecall(this) /* likely */;
        if (v3 == NULL) {
            return 0;
        }
    } else {
        v3 = v1;
    }
    if ((uint8_t)VCALL(v3, 1)(v3, a2, a3, a4) /* likely */ != 0) {
        return (uint64_t)v3;
    }
    if (v3 == v1) {
        return 0;
    }
    VCALL(v3, 0)(v3, 1) /* likely */;
    return 0;
}
