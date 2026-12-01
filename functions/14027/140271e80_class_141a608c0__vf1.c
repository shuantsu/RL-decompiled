/* class_141a608c0::vf1 @ 0x140271e80
 * name: class_141a608c0::vf1 (vtable); C name class_141a608c0__vf1
 * 126 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140271eaa (indirect)
 * tail calls:
 *   sub_14027a170
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423afe10 g_1423afe10 read|write 4
 * class: class_141a608c0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a608c0 vtable_141a608c0 [code]
 * interface:
 *   signature: void class_141a608c0__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a608c0::vf15 at 0x1402808bf, through class_141a608c0::vf1 (vf1__purecall)
 */
struct class_141a608c0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_140271e80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271e80_2) == 12, "");

struct s_140271e80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271e80_1) == 12, "");

// 0x140271e80 class_141a608c0__vf1 (126 bytes)
// likely: that there is no result (heuristic)
void class_141a608c0__vf1(struct class_141a608c0 *this, struct s_140271e80_1 *a2, struct s_140271e80_2 *a3)
{
    void *v1;
    uint16_t v2, v4;
    uint64_t v3, v5;

    *(uint32_u *)&g_1423afe10 = *(uint32_u *)&g_1423afe10 + 1;
    v1 = (void *)this->f0x28_64;
    if (v1 == NULL) {
        v2 = a2->f0x8_16;
        if ((a3->f0xa_16 & v2) == 0) {
            v3 = v2;
        } else {
            v4 = a2->f0xa_16;
            if ((a3->f0x8_16 & v4) != 0) {
                v5 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v5 != 0) {
                    sub_14027a170(this, a2, a3); return;
                }
                return;
            }
            v3 = v4;
        }
        v5 = (v3 & 0xffffffffffffff00) | 0;
    } else {
        v5 = VCALL(v1, 1)(v1) /* likely */;
    }
    if ((uint8_t)v5 != 0) {
        sub_14027a170(this, a2, a3); return;
    }
    return;
}
