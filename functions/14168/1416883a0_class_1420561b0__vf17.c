/* class_1420561b0::vf17 @ 0x1416883a0
 * name: class_1420561b0::vf17 (vtable); C name class_1420561b0__vf17
 * 236 bytes, 15 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141688405 sub_14135f720
 *   0x141688410 (indirect)
 *   0x14168841e sub_14135f720
 *   0x141688426 sub_1416874d0
 *   0x141688436 sub_14146d700
 *   0x14168846e (indirect)
 * tail calls:
 *   sub_14135f720
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420561b0 (slot 17, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 17 of 0x1420561b0 vtable_1420561b0 [code]
 * interface:
 *   signature: void class_1420561b0__vf17(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420561b0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xa0_64 */

struct s_1416883a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17172];
    uint8_t f0x4314_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416883a0_32) == 17173, "");

struct s_1416883a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416883a0_33) == 12, "");

struct s_1416883a0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1416883a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416883a0_34) == 16, "");

struct s_14146d700_1; /* likely: accessed elsewhere (types.h) */

// 0x1416883a0 class_1420561b0__vf17 (236 bytes)
// likely: that there is no result (heuristic)
void class_1420561b0__vf17(struct class_1420561b0 *this)
{
    struct s_1416883a0_32 *v1;
    struct s_1416883a0_33 *v2;
    uint64_t v3;
    struct s_1416883a0_34 *v4;
    uint32_t v5, v7;
    void *v6;
    struct s_14146d700_1 *v8;

    v1 = (struct s_1416883a0_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1416883a0_33 *)this->f0xa0_64;
    if (v2 == NULL) {
        v3 = (uint64_t)v1->f0x4314_8 * 96 + (uint64_t)v1 + 0x3d38;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) {
            return;
        }
        v2 = (struct s_1416883a0_33 *)v4->f0x8_64;
        if (v2 == NULL) {
            v5 = v4->f0x0_32;
            v4->f0x0_32 = v5 - 1;
            if (v5 == 1) {
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, v4) /* likely */;
            }
            *(uint64_u *)v3 = 0;
            return;
        }
        v7 = v2->f0x8_32;
        if (v7 == 0) {
            return;
        }
        v2->f0x8_32 = v7 + 1;
        v2->f0x8_32 = v2->f0x8_32 + 1;
        sub_14135f720(v2);
        if ((uint32_t)VCALL(v2, 82)(v2) /* likely */ != 4) {
            sub_14135f720(v2); return;
        }
        sub_14135f720(v2);
    }
    v8 = (struct s_14146d700_1 *)sub_1416874d0(this);
    if (v8 != NULL) {
        sub_14146d700(v2, v8);
    }
    return;
}
