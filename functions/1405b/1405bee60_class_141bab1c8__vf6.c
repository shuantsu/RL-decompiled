/* class_141bab1c8::vf6 @ 0x1405bee60
 * name: class_141bab1c8::vf6 (vtable); C name class_141bab1c8__vf6
 * 89 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405bee6f sub_1403b18e0
 *   0x1405bee85 GetOutermost
 *   0x1405bee90 GetOutermost
 *   0x1405beeab (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bab1c8 (slot 6, overrides sub_1403b18e0; also inherited by 25 classes) [likely]
 * vtable slots:
 *   slot 6 of 0x141bab1c8 vtable_141bab1c8 [code]
 *   slot 6 of 0x141bab880 vtable_141bab880 [code]
 *   slot 6 of 0x141babf38 vtable_141babf38 [code]
 *   slot 6 of 0x141bdead8 vtable_141bdead8 [code]
 *   slot 6 of 0x141be84b0 vtable_141be84b0 [code]
 *   slot 6 of 0x141bf0350 vtable_141bf0350 [code]
 *   slot 6 of 0x141c0e2e0 vtable_141c0e2e0 [code]
 *   slot 6 of 0x141c0e998 vtable_141c0e998 [code]
 *   slot 6 of 0x141c0f050 vtable_141c0f050 [code]
 *   slot 6 of 0x141c0f708 vtable_141c0f708 [code]
 *   slot 6 of 0x141c0fdc0 vtable_141c0fdc0 [code]
 *   slot 6 of 0x141c10478 vtable_141c10478 [code]
 *   slot 6 of 0x141c10b38 vtable_141c10b38 [code]
 *   slot 6 of 0x141c111f8 vtable_141c111f8 [code]
 *   slot 6 of 0x141c118b8 vtable_141c118b8 [code]
 *   slot 6 of 0x141c72380 vtable_141c72380 [code]
 * interface:
 *   signature: void class_141bab1c8__vf6(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bab1c8; /* likely: a class, its layout is in types.h; fields used here: f0x278_64 */

struct s_1405bee60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bee60_32) == 8, "");

// 0x1405bee60 class_141bab1c8__vf6 (89 bytes)
// likely: that there is no result (heuristic)
void class_141bab1c8__vf6(struct class_141bab1c8 *this, uint32_t a2)
{
    struct s_1405bee60_32 *v1, *v3;
    uint64_t v2;

    sub_1403b18e0(this, a2);
    v1 = (struct s_1405bee60_32 *)this->f0x278_64;
    if (v1 != NULL) {
        v2 = GetOutermost(v1);
        if (v2 == GetOutermost(this)) {
            v3 = (struct s_1405bee60_32 *)this->f0x278_64;
            VCALL(v3, 6)(v3, a2) /* likely */;
        }
    }
    return;
}
