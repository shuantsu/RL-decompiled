/* class_141eb45c0::vf86 @ 0x140f2e2a0
 * name: class_141eb45c0::vf86 (vtable); C name class_141eb45c0__vf86
 * 187 bytes, 15 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2e2ca sub_14094d1d0
 *   0x140f2e2e0 sub_140f49110
 *   0x140f2e309 sub_140f2cc00
 *   0x140f2e337 (indirect)
 * tail calls:
 *   sub_140f618c0
 * structure: 9 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142515730 g_142515730 read 4
 * class: class_141eb45c0 (slot 86, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 86 of 0x141eb45c0 vtable_141eb45c0 [code]
 * interface:
 *   signature: void class_141eb45c0__vf86(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb45c0; /* likely: a class, its layout is in types.h; fields used here: f0x1e8_32, f0x248_64, f0x250_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f2e2a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_140f2e2a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2e2a0_32) == 1608, "");

struct s_140f2e2a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f2e2a0_34 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_140f2e2a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2e2a0_33) == 672, "");

struct s_140f2e2a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f2e2a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2e2a0_34) == 136, "");

// 0x140f2e2a0 class_141eb45c0__vf86 (187 bytes)
// likely: that there is no result (heuristic)
void class_141eb45c0__vf86(struct class_141eb45c0 *this, uint128_t a2)
{
    struct s_140f2e2a0_33 *v1;
    uint64_t v2;
    struct s_140f2e2a0_34 *v3;
    void *v4, *v5, *v6;

    if (*(uint32_u *)&g_142515730 == 0) {
        sub_140f618c0(this, a2); return;
    }
    this->f0x1e8_32 = this->f0x1e8_32 + 1;
    v1 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
    while (v1 != NULL) {
        v2 = sub_140f49110();
        if (v2 != 0) {
            v3 = (struct s_140f2e2a0_34 *)v1->f0x50_64;
            if (v3 == NULL) goto continue_b9;
            while ((uint64_t)v3 != v2) {
                v3 = (struct s_140f2e2a0_34 *)v3->f0x80_64;
                if (v3 == NULL) goto continue_b9;
            }
        }
        sub_140f2cc00(v1);
    continue_b9:
        v1 = (struct s_140f2e2a0_33 *)v1->f0x298_64;
    }
    v4 = (void *)this->f0x248_64;
    v5 = v4 + ((int64_t)(int32_t)this->f0x250_32 << 3);
    while (v4 != v5) {
        v6 = *(ptr_u *)v4;
        VCALL(v6, 214)(v6) /* likely */;
        v4 = v4 + 8;
    }
    return;
}
