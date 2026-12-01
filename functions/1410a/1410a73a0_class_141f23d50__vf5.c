/* class_141f23d50::vf5 @ 0x1410a73a0
 * name: class_141f23d50::vf5 (vtable); C name class_141f23d50__vf5
 * 260 bytes, 13 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a73c0 (indirect)
 *   0x1410a73eb sub_1410a8e40
 *   0x1410a73f7 SetEvent (import)
 *   0x1410a744c sub_1410a5b70
 *   0x1410a746e (indirect)
 *   0x1410a7496 (indirect)
 * tail calls:
 *   SetEvent
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23d50 (slot 5, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 5 of 0x141f23d50 vtable_141f23d50 [code]
 *   slot 5 of 0x141f24178 vtable_141f24178 [code]
 *   slot 5 of 0x141f24298 vtable_141f24298 [code]
 * interface:
 *   signature: void class_141f23d50__vf5(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23d50; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x60_64, f0x70_32, f0x7c_32, f0x84_8, f0x88_8, f0x98_64, f0xa8_32, f0xb4_32, f0xb8_32, f0xcc_32, f0xea_8, f0xeb_8 */

struct s_1410a73a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64; /* struct s_1410a73a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a73a0_1) == 20, "");

struct s_1410a73a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a73a0_32) == 32, "");

// 0x1410a73a0 class_141f23d50__vf5 (260 bytes)
// likely: that there is no result (heuristic)
void class_141f23d50__vf5(struct class_141f23d50 *this, struct s_1410a73a0_1 *a2, uint32_t a3)
{
    void *v1, *v7, *v9, *v11, *v12;
    struct s_1410a73a0_32 *v2;
    uint32_t v3, v4, v6;
    int64_t v5, v8;
    uint8_t v10;

    if (a3 != 1) {
        this->f0xeb_8 = 1;
        v1 = (void *)this + 144;
        VCALL(v1, 12)(v1) /* likely */;
        SetEvent(this->f0x60_64, this) /* likely */; return;
    }
    v2 = (struct s_1410a73a0_32 *)a2->f0xc_64;
    if (v2 != NULL) {
        this->f0xa8_32 = v2->f0x1c_32;
    }
    sub_1410a8e40(this);
    SetEvent(this->f0x60_64, this) /* likely */;
    v3 = this->f0xb4_32;
    v4 = this->f0x70_32;
    v5 = this->f0xb8_32;
    v6 = v3 - v3 % v4;
    this->f0xcc_32 = v4;
    v7 = (void *)this->f0x28_64;
    this->f0xb4_32 = v6;
    v8 = *(uint64_u *)v7;
    if (v5 > v8) {
        this->f0xb8_32 = v8;
    }
    if (*(uint64_u *)v7 == 0) {
        this->f0x84_8 = 1;
        this->f0x88_8 = 0;
    }
    if ((uint32_t)sub_1410a5b70(this) == 1) {
        v9 = (void *)this + 144;
        VCALL(v9, 14)(v9, this->f0x98_64, 0) /* likely */;
    }
    v10 = this->f0xea_8;
    this->f0x7c_32 = 0;
    if (v10 != 0) {
        v11 = (void *)this + 144;
        v12 = *(ptr_u *)v11;
        this->f0xea_8 = 0;
        ((struct class_141ca4a50_vtbl *)v12)->vf11__purecall(v11) /* likely */;
    }
    return;
}
