/* class_141fff7e0::class_141fff7e0 (4) @ 0x14009f6a0
 * name: class_141fff7e0::class_141fff7e0 (4) (vtable); C name class_141fff7e0__ctor_4
 * 368 bytes, 6 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14009f7d9 sub_140092130
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x14251dd00 g_14251dd00 read|write 1
 *   0x14251dd10 g_14251dd10 write 16
 *   0x14251dd20 g_14251dd20 write 8
 *   0x14251dd30 g_14251dd30 write 8
 *   0x14251dd60 g_14251dd60 write 16
 *   0x14251dd70 g_14251dd70 write 8
 *   0x14251dd80 g_14251dd80 write 8
 *   0x14251ddb0 g_14251ddb0 write 16
 *   0x14251ddc0 g_14251ddc0 write 8
 *   0x14251ddd0 g_14251ddd0 write 8
 *   0x14251de00 g_14251de00 write 16
 *   0x14251de10 g_14251de10 write 8
 *   0x14251de20 g_14251de20 write 8
 * constructor candidate of class_141fff7e0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141fff7e0__ctor_4(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_32 */

struct s_14009f6a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14009f6a0_32) == 16, "");

// 0x14009f6a0 class_141fff7e0__ctor_4 (368 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *class_141fff7e0__ctor_4(struct class_141fff7e0 *this, int32_t a2)
{
    struct s_14009f6a0_32 *v1;
    int32_t v2;

    if (*(uint8_t *)&g_14251dd00 == 0) {
        *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
        *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
        *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
        *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
        *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
        *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
        *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
        *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
        *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
        *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
        *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
        *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
        *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
        *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
        *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
        *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
        *(uint8_t *)&g_14251dd00 = 1;
    }
    this->vt = (void *)&g_141fff7e0;
    *(uint64_u *)((void *)this + 16) = 0x1fffffffffffffff;
    *(uint64_u *)((void *)this + 24) = 2;
    v1 = (struct s_14009f6a0_32 *)sub_140092130(16) /* likely */;
    this->f0x20_64 = (uint64_t)v1;
    if (a2 < 0) {
        this->f0x28_32 = 1;
        v2 = -a2;
    } else {
        this->f0x28_32 = 0;
        v2 = a2;
    }
    v1->f0x0_64 = v2;
    v1->f0x8_64 = 0;
    return this;
}
