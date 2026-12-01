/* class_141fff7e0::class_141fff7e0 (2) @ 0x14009f190
 * name: class_141fff7e0::class_141fff7e0 (2) (vtable); C name class_141fff7e0__ctor_2
 * 654 bytes, 30 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14009f430
 * calls:
 *   0x14009f319 sub_1400c49b0
 *   0x14009f32a sub_140092130
 *   0x14009f369 memcpy (import)
 *   0x14009f37d _errno (import)
 *   0x14009f389 _invalid_parameter_noinfo (import)
 *   0x14009f3a6 memset (import)
 *   0x14009f3ab _errno (import)
 *   0x14009f3b7 _invalid_parameter_noinfo (import)
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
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
 * constructor candidate of class_141fff7e0 [likely: installs]
 * interface:
 *   signature: i64@rax class_141fff7e0__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14009f190_1) == 44, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_32 */

// 0x14009f190 class_141fff7e0__ctor_2 (654 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *class_141fff7e0__ctor_2(struct class_141fff7e0 *this, struct s_14009f190_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v11, v12, v13;
    uint32_t v9, v10;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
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
    v1 = (void *)a2->f0x20_64;
    v2 = a2->f0x18_64 + 1;
    for (;;) {
        if (v2 == 1) {
            v3 = 0;
            v4 = *(uint32_u *)(g_141fff940 + (v3 << 2));
            break;
        }
        v5 = v2 - 1;
        if (*(uint64_u *)(v1 + (v2 << 3) - 16) != 0) {
            v6 = (uint32_t)v5;
            if ((uint32_t)v5 <= 8) {
                v4 = *(uint32_u *)(g_141fff940 + (v6 << 2));
                break;
            }
            if ((uint32_t)v5 <= 16) {
                v4 = 16;
                break;
            }
            if ((uint32_t)v5 <= 32) {
                v4 = 32;
                break;
            }
            if ((uint32_t)v5 <= 64) {
                v4 = 64;
                break;
            }
            v7 = 0;
            v8 = 64;
            do {
                v9 = v7 + v8;
                v10 = v9 >> 1;
                if ((v6 - 1) >> ((uint8_t)(v9 >> 1) & 0x3f) == 0) {
                    v8 = v10;
                } else {
                    v7 = v10;
                }
            } while ((uint32_t)v8 - (uint32_t)v7 > 1);
            v4 = (uint64_t)1 << ((uint8_t)v8 & 0x3f);
            break;
        }
        v2 = v5;
    }
    this->f0x10_64 = 0x1fffffffffffffff;
    this->f0x18_64 = v4;
    sub_1400c49b0(v4);
    if (v4 == 0) {
        v11 = 0;
    } else {
        v11 = sub_140092130(v4 << 3) /* likely */;
    }
    this->f0x20_64 = v11;
    this->f0x28_32 = a2->f0x28_32;
    v12 = a2->f0x20_64;
    if (v11 == v12) {
        return this;
    }
    v13 = this->f0x18_64 << 3;
    if (v13 == 0) {
        return this;
    }
    if (v11 == 0) {
        *(uint32_u *)_errno(this, v12, v13) /* likely */ = 22;
        _invalid_parameter_noinfo() /* likely */;
    } else if (v12 == 0) {
        memset(v11, 0, v13) /* likely */;
        *(uint32_u *)_errno() /* likely */ = 22;
        _invalid_parameter_noinfo() /* likely */;
    } else {
        memcpy(v11, v12, v13) /* likely */;
    }
    return this;
}
