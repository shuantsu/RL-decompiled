/* class_141d22738::vf88 @ 0x140a45c10
 * name: class_141d22738::vf88 (vtable); C name class_141d22738__vf88
 * 168 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a45c34 sub_140a47ae0
 *   0x140a45c7c sub_1403a9c70
 *   0x140a45c8d (indirect)
 *   0x140a45ca5 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1424fbf60 g_1424fbf60 read 8
 * class: class_141d22738 (slot 88, introduced)
 * vtable slots:
 *   slot 88 of 0x141d22738 vtable_141d22738 [code]
 * interface:
 *   signature: void class_141d22738__vf88(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d22738; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x78_64, f0x120_32, f0x188_32 */

struct s_140a45c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140a45c10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a45c10_32) == 72, "");

struct s_140a45c10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a45c10_33) == 8, "");

// 0x140a45c10 class_141d22738__vf88 (168 bytes)
// likely: that there is no result (heuristic)
void class_141d22738__vf88(struct class_141d22738 *this, float a2)
{
    uint32_t v1, v2;
    struct s_140a45c10_33 *v3;
    uint64_t v4;
    void *v5;

    v1 = this->f0x188_32;
    this->f0x120_32 = as_u32(a2);
    if (((uint8_t)v1 & 1) != 0) {
        this->f0x188_32 = v1 & 0xfffffffe;
        sub_140a47ae0(this);
    }
    v2 = this->f0x188_32;
    if (((uint8_t)v2 & 2) != 0) {
        if (this->f0x78_64 != 0) {
            this->f0x188_32 = v2 & 0xfffffffd;
            v3 = *(ptr_u *)(this->f0x40_64 + 64);
            v4 = *(uint64_u *)(v3->f0x0_64 + 536);
            ((fn_t)v4)(v3, sub_1403a9c70(v3, *(uint64_u *)&g_1424fbf60, 0), 0, 0) /* likely */;
            v5 = *(ptr_u *)&g_1423b8df0;
            VCALL(v5, 4)(v5, 50, this->f0x78_64, 0) /* likely */;
        }
    }
    return;
}
