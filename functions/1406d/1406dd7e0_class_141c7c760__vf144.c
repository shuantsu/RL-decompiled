/* class_141c7c760::vf144 @ 0x1406dd7e0
 * name: class_141c7c760::vf144 (vtable); C name class_141c7c760__vf144
 * 121 bytes, 10 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406dd7f9 sub_1406018a0
 *   0x1406dd833 sub_14038f5c0
 *   0x1406dd848 class_141c7cfc0::class_141c7cfc0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7c760 (slot 144, overrides class_141b852b0::vf144) [likely]
 * vtable slots:
 *   slot 144 of 0x141c7c760 vtable_141c7c760 [code]
 * interface:
 *   signature: i64@rax class_141c7c760__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7c760; /* likely: a class, its layout is in types.h; fields used here: f0x288_64 */

struct s_1406dd7e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406dd7e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dd7e0_32) == 88, "");

struct s_1406dd7e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406dd7e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dd7e0_33) == 136, "");

struct class_141c7cfc0; /* likely: a class, its layout is in types.h */

// 0x1406dd7e0 class_141c7c760__vf144 (121 bytes)
// likely: the result (heuristic)
uint64_t class_141c7c760__vf144(struct class_141c7c760 *this)
{
    struct s_1406dd7e0_32 *v1;
    uint64_t v2;
    struct s_1406dd7e0_33 *v3;
    struct class_141c7cfc0 *v4;

    v1 = (struct s_1406dd7e0_32 *)this->f0x288_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1406018a0();
    if (v2 != 0) {
        v3 = (struct s_1406dd7e0_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            return 0;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_1406dd7e0_33 *)v3->f0x80_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    }
    v4 = (struct class_141c7cfc0 *)sub_14038f5c0(416) /* likely */;
    if (v4 != NULL) {
        v4 = (struct class_141c7cfc0 *)class_141c7cfc0__ctor(v4, this);
    }
    return (uint64_t)v4;
}
