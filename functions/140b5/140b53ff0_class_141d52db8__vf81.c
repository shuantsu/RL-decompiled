/* class_141d52db8::vf81 @ 0x140b53ff0
 * name: class_141d52db8::vf81 (vtable); C name class_141d52db8__vf81
 * 90 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b54004 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fc000 g_1422fc000 addr
 * class: class_141d52db8 (slot 81, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 81 of 0x141d52db8 vtable_141d52db8 [code]
 * interface:
 *   signature: i32@rax class_141d52db8__vf81(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b53ff0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[424];
    uint64_t f0x1b0_64; /* struct s_140b53ff0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b53ff0_1) == 440, "");

struct s_140b53ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b53ff0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b53ff0_32) == 16, "");

struct s_140b53ff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b53ff0_33) == 116, "");

// 0x140b53ff0 class_141d52db8__vf81 (90 bytes)
// likely: the result (heuristic)
int32_t class_141d52db8__vf81(uint64_t a1, struct s_140b53ff0_1 *a2)
{
    struct s_140b53ff0_32 *v1;
    uint32_t v2;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140b53ff0_32 *)VCALL(a2, 1)(a2) /* likely */;
    if (v1 == NULL) {
        return 0;
    }
    while ((void *)v1 != &g_1422fc000) {
        v1 = (struct s_140b53ff0_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    v2 = *(uint32_u *)(a2->f0x1b0_64 + 112);
    return ((uint64_t)(v2 != 0 ? v2 : 1) << 2) + 4;
}
