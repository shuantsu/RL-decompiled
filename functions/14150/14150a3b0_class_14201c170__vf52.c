/* class_14201c170::vf52 @ 0x14150a3b0
 * name: class_14201c170::vf52 (vtable); C name class_14201c170__vf52
 * 110 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150a40c (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 52, introduced)
 * vtable slots:
 *   slot 52 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf52(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14150a3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a3b0_32) == 104, "");

// 0x14150a3b0 class_14201c170__vf52 (110 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf52(struct class_14201c170 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v7;
    struct s_14150a3b0_32 *v2;
    uint64_t v3, v4, v6;
    void *v5;

    v1 = a5;
    v2 = (struct s_14150a3b0_32 *)this->f0x10_64;
    v3 = v2->f0x60_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)v2->f0x58_64;
        v6 = 0;
        v7 = 0;
        for (;;) {
            if (*(uint32_u *)(v5 + (v6 << 4)) == 0) break;
            v6 = v7 + 1;
            if (v6 >= v3) {
                v4 = 0;
                goto L_b6;
            }
            v7 = v6;
        }
        v4 = *(uint64_u *)(v5 + ((uint64_t)v7 << 4) + 8);
    }
L_b6:
    this->vt->vf57(this, v4, a2, a3, a4, v1) /* likely */;
    return;
}
