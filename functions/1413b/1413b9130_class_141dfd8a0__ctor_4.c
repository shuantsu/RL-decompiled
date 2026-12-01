/* class_141dfd8a0::class_141dfd8a0 (4) @ 0x1413b9130
 * name: class_141dfd8a0::class_141dfd8a0 (4) (vtable); C name class_141dfd8a0__ctor_4
 * 110 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b916b sub_14135f700
 *   0x1413b9180 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd8a0 g_141dfd8a0 addr|stored
 *   0x14200fc68 g_14200fc68 stored
 *   0x14200fcb0 g_14200fcb0 stored
 *   0x14200fd50 g_14200fd50 stored
 * constructor candidate of class_141dfd8a0 [likely: installs]
 * interface:
 *   signature: void class_141dfd8a0__ctor_4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd8a0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_64, f0x40_64 */

struct s_1413b9130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[4];
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9130_32) == 237, "");

// 0x1413b9130 class_141dfd8a0__ctor_4 (110 bytes)
// likely: that there is no result (heuristic)
void class_141dfd8a0__ctor_4(struct class_141dfd8a0 *this)
{
    struct s_1413b9130_32 *v1, *v2;
    void *v3;

    this->vt = (void *)&g_14200fcb0;
    this->f0x20_64 = (uint64_t)&g_14200fd50;
    v1 = (struct s_1413b9130_32 *)this->f0x40_64;
    if ((int32_t)v1->f0xe4_32 <= 1) {
        v1->f0xec_8 = 1;
    }
    v2 = (struct s_1413b9130_32 *)this->f0x40_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    v3 = (void *)this->f0x28_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3, this->f0x30_64) /* likely */;
    }
    this->f0x20_64 = (uint64_t)&g_14200fc68;
    this->vt = (void *)&g_141dfd8a0;
    return;
}
