/* class_1420314b0::vf22 @ 0x1415951b0
 * name: class_1420314b0::vf22 (vtable); C name class_1420314b0__vf22
 * 88 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415951bd sub_141594cd0
 *   0x1415951f3 sub_141622590
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420314b0 (slot 22, introduced)
 * vtable slots:
 *   slot 22 of 0x1420314b0 vtable_1420314b0 [code]
 * interface:
 *   signature: i8@rax class_1420314b0__vf22(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420314b0; /* likely: a class, its layout is in types.h */

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

struct s_1415951b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415951b0_32) == 24, "");

// 0x1415951b0 class_1420314b0__vf22 (88 bytes)
// likely: the result (heuristic)
int8_t class_1420314b0__vf22(struct class_1420314b0 *this, uint32_t a2, struct s_141622590_0 *a3)
{
    struct s_1415951b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1415951b0_32 *)sub_141594cd0((void *)this + 128, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x0_32 & 0x1f;
    if (v2 > 11 || v2 - 5 <= 2) {
        if (v2 - 12 <= 3) {
            if (v1->f0x10_64 == 0) {
                return 0;
            }
        }
        sub_141622590(a3, v1);
        return 1;
    }
    return 0;
}
