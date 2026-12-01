/* class_141ed2da8::vf78 @ 0x140f22ee0
 * name: class_141ed2da8::vf78 (vtable); C name class_141ed2da8__vf78
 * 368 bytes, 23 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f22f11 sub_140eff680
 *   0x140f22f60 sub_140f4c950
 *   0x140f22f6a sub_1403378d0
 *   0x140f22f79 sub_140f13980
 *   0x140f22f98 (indirect)
 *   0x140f22fa6 sub_140f4c950
 *   0x140f22fb0 sub_1403378d0
 *   0x140f22fbf sub_140f13980
 *   0x140f2301f (indirect)
 *   0x140f23038 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515660 g_142515660 read|write 8
 *   0x142515a18 g_142515a18 read 8
 * class: class_141ed2da8 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141ed2da8 vtable_141ed2da8 [code]
 * interface:
 *   signature: void class_141ed2da8__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f22ee0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f22ee0_1) == 84, "");

struct class_141ed2da8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct s_140eff680_0; /* likely: accessed elsewhere (types.h) */

struct s_140f22ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[224];
    uint8_t f0x168_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f22ee0_32) == 361, "");

struct s_140f22ee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* struct s_140f22ee0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f22ee0_33) == 680, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f22ee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f22ee0_34) == 108, "");

struct s_140f22ee0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* struct s_140f22ee0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f22ee0_35) == 680, "");

struct s_140f22ee0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f22ee0_36) == 108, "");

// 0x140f22ee0 class_141ed2da8__vf78 (368 bytes)
// likely: that there is no result (heuristic)
void class_141ed2da8__vf78(struct class_141ed2da8 *this, struct s_140f22ee0_1 *a2)
{
    struct s_140eff680_0 *v1;
    uint64_t v2, v6, v11;
    struct s_140f22ee0_32 *v3;
    struct s_140f22ee0_33 *v4;
    struct s_140f13980_0 *v5;
    struct s_140f22ee0_35 *v7;
    struct s_140f13980_0 *v8;
    int32_t v9, v13, v14;
    struct s_140f22ee0_36 *v10;
    void *v12;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    if (a2->f0x1c_32 != 0) {
        v1 = (struct s_140eff680_0 *)this->f0x88_64;
        if (v1 != NULL) {
            shadow_0 = (uint32_t)sub_140eff680(v1);
        }
    }
    v2 = *(uint64_u *)(a2->f0x0_64 + 32);
    v3 = *(ptr_u *)&g_142515a18;
    if (v3 == NULL || v3->f0x168_8 != 2 || (int32_t)v3->f0x84_32 > 19) {
        if (a2->f0x2c_32 == 0) {
            v4 = *(ptr_u *)&g_142515660;
            if (v4 == NULL) {
                v5 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
                *(ptr_u *)&g_142515660 = v5;
                sub_140f13980(v5);
                v4 = *(ptr_u *)&g_142515660;
            }
            v6 = *(uint32_u *)(v4->f0x2a0_64 + 104);
        } else {
            v6 = 0x7fffffff;
        }
    } else {
        v6 = 16;
    }
    ((fn_t)v2)(a2, &shadow_0, v6) /* likely */;
    v7 = *(ptr_u *)&g_142515660;
    if (v7 == NULL) {
        v8 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v8;
        sub_140f13980(v8);
        v7 = *(ptr_u *)&g_142515660;
    }
    v9 = shadow_0;
    v10 = (struct s_140f22ee0_36 *)v7->f0x2a0_64;
    if (v9 < 0 || v9 >= (int32_t)v10->f0x68_32) {
        v11 = 0;
    } else {
        v11 = *(uint64_u *)(v10->f0x60_64 + ((int64_t)v9 << 3));
    }
    this->f0x88_64 = v11;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 148, 4) /* likely */;
    } else {
        v12 = (void *)this + 151;
        v13 = 3;
        do {
            VCALL(a2, 1)(a2, v12, 1) /* likely */;
            v14 = v13 - 1;
            v12 = v12 - 1;
            v13 = v14;
        } while (v13 > -1);
    }
    return;
}
