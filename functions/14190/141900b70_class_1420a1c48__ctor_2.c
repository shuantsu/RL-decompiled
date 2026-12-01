/* class_1420a1c48::class_1420a1c48 (2) @ 0x141900b70
 * name: class_1420a1c48::class_1420a1c48 (2) (vtable); C name class_1420a1c48__ctor_2
 * 143 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141900b96 class_1420a1c48::vf7
 *   0x141900ba7 (indirect)
 *   0x141900bd3 (indirect)
 *   0x141900bf0 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a1c48 g_1420a1c48 stored
 * constructor candidate of class_1420a1c48 [likely: installs]
 * interface:
 *   signature: void class_1420a1c48__ctor_2(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1c48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x78_64, f0x110_8 */

struct s_141900b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141900b70_32) == 128, "");

// 0x141900b70 class_1420a1c48__ctor_2 (143 bytes)
// likely: that there is no result (heuristic)
void class_1420a1c48__ctor_2(struct class_1420a1c48 *this)
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint64_t local_48;
    uint8_t local_40[56];

    local_48 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a1c48;
    class_1420a1c48__vf7(this, local_40);
    v1 = *(ptr_u *)(this->f0x8_64 + 120);
    v2 = (void *)VCALL(v1, 8)(v1, local_40) /* likely */;
    if (v2 != NULL) {
        v3 = this->f0x78_64;
        if (v3 != 0) {
            v4 = this->f0x8_64;
            VCALL(v2, 6)(v2, v4 == 0 ? 0 : v4 + 128, v3) /* likely */;
        }
        this->f0x78_64 = 0;
    }
    if (this->f0x110_8 != 0) {
        this->vt->vf4(this, local_40) /* likely */;
    }
    return;
}
