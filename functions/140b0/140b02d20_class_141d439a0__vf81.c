/* class_141d439a0::vf81 @ 0x140b02d20
 * name: class_141d439a0::vf81 (vtable); C name class_141d439a0__vf81
 * 130 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b02d42 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fb2a8 g_1422fb2a8 addr
 * class: class_141d439a0 (slot 81, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 81 of 0x141d439a0 vtable_141d439a0 [code]
 * interface:
 *   signature: i32@rax class_141d439a0__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b02d20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[424];
    uint64_t f0x1b0_64; /* struct s_140b02d20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02d20_1) == 440, "");

struct class_141d439a0; /* likely: a class, its layout is in types.h; fields used here: f0x70_8 */

struct s_140b02d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b02d20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02d20_32) == 16, "");

struct s_140b02d20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02d20_33) == 113, "");

// 0x140b02d20 class_141d439a0__vf81 (130 bytes)
// likely: the result (heuristic)
int32_t class_141d439a0__vf81(struct class_141d439a0 *this, struct s_140b02d20_1 *a2)
{
    struct s_140b02d20_32 *v1;
    struct s_140b02d20_33 *v2;
    uint32_t v3;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140b02d20_32 *)VCALL(a2, 1)(a2) /* likely */;
    if (v1 == NULL) {
        return 0;
    }
    while ((void *)v1 != &g_1422fb2a8) {
        v1 = (struct s_140b02d20_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    v2 = (struct s_140b02d20_33 *)a2->f0x1b0_64;
    if (v2 != NULL) {
        v3 = this->f0x70_8 != 3 ? (uint32_t)0 : 4;
        if (v2->f0x70_8 != 2) {
            return v3;
        }
        return v3 + 4;
    }
    return 0;
}
