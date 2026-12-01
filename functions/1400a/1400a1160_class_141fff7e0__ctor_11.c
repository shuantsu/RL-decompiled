/* class_141fff7e0::class_141fff7e0 (11) @ 0x1400a1160
 * name: class_141fff7e0::class_141fff7e0 (11) (vtable); C name class_141fff7e0__ctor_11
 * 415 bytes, 5 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400a1300
 * calls:
 *   0x1400a12cd sub_1400a13d0
 *   0x1400a12e8 class_141ffeeb0::class_141ffeeb0 (3)
 *   0x1400a12f8 _CxxThrowException (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x142202320 g_142202320 arg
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
 * constructor candidate of class_141fff7e0 [likely: installs]
 * interface:
 *   signature: i64@rax class_141fff7e0__ctor_11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x1400a1160 class_141fff7e0__ctor_11 (415 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *class_141fff7e0__ctor_11(struct class_141fff7e0 *this, uint64_t a2, struct class_141fff7e0 *a3, struct class_141fff7e0 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t local_60[64];
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = a7;
    v2 = a6;
    v3 = a5;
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
    this->f0x10_64 = 0x1fffffffffffffff;
    *(uint128_u *)((void *)this + 24) = 0;
    local_20 = (uint64_t)this;
    if ((uint8_t)sub_1400a13d0(this, a2, a3, a4, v3, v2, v1) == 0) {
        class_141ffeeb0__ctor_3((struct class_141ffeeb0 *)local_60);
        _CxxThrowException(local_60, &g_142202320) /* likely */;
        __trap("ud");
    }
    return (struct class_141fff7e0 *)local_20;
}
