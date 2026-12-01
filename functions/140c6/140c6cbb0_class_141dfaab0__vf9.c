/* class_141dfaab0::vf9 @ 0x140c6cbb0
 * name: class_141dfaab0::vf9 (vtable); C name class_141dfaab0__vf9
 * 431 bytes, 16 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6cbd5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140c6cbfa sub_14136e4d0
 *   0x140c6cc42 sub_140550340
 *   0x140c6cc4f atexit
 *   0x140c6cc73 (indirect)
 *   0x140c6ccba sub_140550340
 *   0x140c6ccc7 atexit
 *   0x140c6cce9 (indirect)
 *   0x140c6ccef sub_1404503d0
 *   0x140c6cd10 (indirect)
 *   0x140c6cd30 (indirect)
 *   0x140c6cd47 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b87290 g_141b87290 stored
 *   0x141b945d0 g_141b945d0 stored
 *   0x1424f3828 g_1424f3828 write|arg 8
 *   0x1424f3838 g_1424f3838 write 16
 *   0x1424f3848 g_1424f3848 read|write 1,4
 *   0x1424f3850 g_1424f3850 read|write 8
 *   0x1424f3858 g_1424f3858 read|write 4
 *   0x1424f4368 g_1424f4368 write|arg 8
 *   0x1424f4378 g_1424f4378 write 16
 *   0x1424f4388 g_1424f4388 read|write 1,4
 *   0x1424f4390 g_1424f4390 read|write 8
 *   0x1424f4398 g_1424f4398 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dfaab0 (slot 9, overrides class_142008a50::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: i8@rax class_141dfaab0__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008a50::vf11 at 0x14136e676, through class_142008a50::vf9
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x45e8_64 */

// 0x140c6cbb0 class_141dfaab0__vf9 (431 bytes)
// likely: the result (heuristic)
int8_t class_141dfaab0__vf9(struct class_141dfaab0 *this)
{
    uint32_t v1, v2, v4;
    void *v3, *v5, *v8, *v9, *v10;
    uint64_t v6, v7;

    v1 = this->f0x10_32;
    if (((uint8_t)v1 & 2) == 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return 0;
    }
    this->f0x10_32 = v1 | 4;
    sub_14136e4d0(this, 0, 0, 0);
    v2 = *(uint32_u *)&g_1424f4398;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint32_u *)&g_1424f4398 = v2 | 1;
        *(uint128_u *)&g_1424f4378 = 0;
        *(uint32_u *)&g_1424f4388 = *(uint32_u *)&g_1424f4388 & 0xfffffffe;
        *(ptr_u *)&g_1424f4368 = (void *)&g_141b945d0;
        *(uint64_u *)&g_1424f4390 = 0;
        sub_140550340(&g_1424f4368);
        atexit(sub_141a055d0);
    }
    if ((*(uint8_t *)&g_1424f4388 & 1) == 0) {
        for (;;) {
        }
    }
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 149)(v3, *(uint64_u *)&g_1424f4390) /* likely */;
    v4 = *(uint32_u *)&g_1424f3858;
    if (((uint8_t)v4 & 1) == 0) {
        *(uint32_u *)&g_1424f3858 = v4 | 1;
        *(uint128_u *)&g_1424f3838 = 0;
        *(uint32_u *)&g_1424f3848 = *(uint32_u *)&g_1424f3848 & 0xfffffffe;
        *(ptr_u *)&g_1424f3828 = (void *)&g_141b87290;
        *(uint64_u *)&g_1424f3850 = 0;
        sub_140550340(&g_1424f3828);
        atexit(sub_141a03de0);
    }
    if ((*(uint8_t *)&g_1424f3848 & 1) == 0) {
        for (;;) {
        }
    }
    v5 = *(ptr_u *)&g_1424f43b0;
    VCALL(v5, 91)(v5, *(uint64_u *)&g_1424f3850) /* likely */;
    v6 = sub_1404503d0();
    v7 = this->f0x45e8_64;
    if (v6 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 213)(v8, v6) /* likely */;
    }
    this->f0x45e8_64 = v6;
    if (v7 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 239)(v9, v7) /* likely */;
    }
    v10 = *(ptr_u *)&g_1424f43b0;
    VCALL(v10, 150)(v10, this->f0x45e8_64) /* likely */;
    return 1;
}
