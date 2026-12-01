/* class_141fff7e0::class_141fff7e0 (12) @ 0x1400a1660
 * name: class_141fff7e0::class_141fff7e0 (12) (vtable); C name class_141fff7e0__ctor_12
 * 513 bytes, 22 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400a181a sub_1400c49b0
 *   0x1400a182b sub_140092130
 *   0x1400a185d memset (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x141fff940 g_141fff940 read|addr|indexed 4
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
 *   signature: i64@rax class_141fff7e0__ctor_12(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_32 */

// 0x1400a1660 class_141fff7e0__ctor_12 (513 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *class_141fff7e0__ctor_12(struct class_141fff7e0 *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v6, v7;
    uint32_t v3, v4;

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
    if (a3 > 8) {
        if (a3 > 16) {
            if (a3 > 32) {
                if (a3 > 64) {
                    v1 = 0;
                    v2 = 64;
                    do {
                        v3 = v1 + v2;
                        v4 = v3 >> 1;
                        if ((a3 - 1) >> ((uint8_t)(v3 >> 1) & 0x3f) == 0) {
                            v2 = v4;
                        } else {
                            v1 = v4;
                        }
                    } while ((uint32_t)v2 - (uint32_t)v1 > 1);
                    v5 = (uint64_t)1 << ((uint8_t)v2 & 0x3f);
                } else {
                    v5 = 64;
                }
            } else {
                v5 = 32;
            }
        } else {
            v5 = 16;
        }
    } else {
        v5 = *(uint32_u *)(g_141fff940 + (a3 << 2));
    }
    this->f0x10_64 = 0x1fffffffffffffff;
    this->f0x18_64 = v5;
    sub_1400c49b0(v5);
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = sub_140092130(v5 << 3) /* likely */;
    }
    this->f0x20_64 = v6;
    this->f0x28_32 = 0;
    *(uint64_u *)v6 = a2;
    v7 = this->f0x18_64;
    if (v7 != 1) {
        memset(v6 + 8, 0, (v7 << 3) - 8) /* likely */;
    }
    return this;
}
