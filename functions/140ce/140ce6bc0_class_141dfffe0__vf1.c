/* class_141dfffe0::vf1 @ 0x140ce6bc0
 * name: class_141dfffe0::vf1 (vtable); C name class_141dfffe0__vf1
 * 411 bytes, 13 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce6be6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ce6c00 (indirect)
 *   0x140ce6c1a (indirect)
 *   0x140ce6c29 sub_140a8ad60
 *   0x140ce6c3c sub_14135e2b0
 *   0x140ce6c47 (indirect)
 *   0x140ce6c50 (indirect)
 *   0x140ce6c59 sub_141370600
 *   0x140ce6c6b sub_14135f680
 *   0x140ce6c79 sub_14137b5a0
 *   0x140ce6c93 sub_14135f680
 *   0x140ce6ca1 sub_14138d280
 *   0x140ce6cb3 QueryPerformanceCounter (import)
 *   0x140ce6d12 (indirect)
 *   0x140ce6d27 sub_14135f680
 *   0x140ce6d35 sub_14135f700
 *   0x140ce6d41 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142505eb0 g_142505eb0 arg
 * class: class_141dfffe0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141dfffe0 vtable_141dfffe0 [code]
 * interface:
 *   signature: i32@rax class_141dfffe0__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfffe0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_140ce6bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140ce6bc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce6bc0_32) == 1912, "");

struct s_140ce6bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce6bc0_33) == 120, "");

struct s_140ce6bc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140ce6bc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce6bc0_34) == 1912, "");

struct s_140ce6bc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce6bc0_35) == 120, "");

struct s_140ce6bc0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce6bc0_36) == 8, "");

struct s_141370600_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce6bc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14137b5a0_0 * */
    uint64_t f0x40_64; /* struct s_14138d280_0 * */
    uint64_t f0x48_64; /* struct s_14135f700_0 * */
    uint8_t _pad_0x50[56];
    union { uint64_t f0x88_64; double f0x88_f64; };
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce6bc0_37) == 168, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14138d280_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce6bc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140ce6bc0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce6bc0_38) == 1912, "");

struct s_140ce6bc0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce6bc0_39) == 120, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140ce6bc0 class_141dfffe0__vf1 (411 bytes)
// likely: the result (heuristic)
int32_t class_141dfffe0__vf1(struct class_141dfffe0 *this)
{
    struct s_140ce6bc0_33 *v1;
    void *v2, *v4;
    uint64_t v3, v5, v7, v16;
    struct s_140ce6bc0_36 *v6, *v8, *v12, *v15;
    struct s_14135f680_0 *v9;
    struct s_140ce6bc0_37 *v10, *v13, *v17;
    struct s_14137b5a0_0 *v11;
    struct s_14138d280_0 *v14;
    struct s_14135f680_0 *v18;
    struct s_14135f700_0 *v19;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1904);
    v2 = (void *)v1->f0x70_64;
    v3 = VCALL(v2, 3)(v2, v1) /* likely */;
    v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1904) + 112);
    v5 = VCALL(v4, 2)(v4) /* likely */;
    sub_140a8ad60(&g_142505eb0, (uint32_t)v5, (uint32_t)v3);
    v6 = (struct s_140ce6bc0_36 *)this->f0x10_64;
    v7 = *(uint64_u *)(v6->f0x0_64 + 216);
    ((fn_t)v7)(v6, sub_14135e2b0()) /* likely */;
    v8 = (struct s_140ce6bc0_36 *)this->f0x10_64;
    sub_141370600(VCALL(v8, 49)(v8) /* likely */);
    v9 = (struct s_14135f680_0 *)this->f0x18_64;
    v10 = (struct s_140ce6bc0_37 *)this->f0x8_64;
    if (v9 != NULL) {
        sub_14135f680(v9);
    }
    v11 = (struct s_14137b5a0_0 *)v10->f0x38_64;
    if (v11 != NULL) {
        sub_14137b5a0(v11);
    }
    v10->f0x38_64 = this->f0x18_64;
    v12 = (struct s_140ce6bc0_36 *)this->f0x10_64;
    v13 = (struct s_140ce6bc0_37 *)this->f0x8_64;
    if (v12 != NULL) {
        sub_14135f680(v12);
    }
    v14 = (struct s_14138d280_0 *)v13->f0x40_64;
    if (v14 != NULL) {
        sub_14138d280(v14);
    }
    v13->f0x40_64 = this->f0x10_64;
    QueryPerformanceCounter(shadow_0) /* likely */;
    *(double_u *)(this->f0x8_64 + 136) = (double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    *(uint64_u *)(this->f0x8_64 + 144) = 0;
    *(uint64_u *)(this->f0x8_64 + 160) = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1904) + 112);
    v15 = (struct s_140ce6bc0_36 *)this->f0x10_64;
    v16 = VCALL(v15, 26)(v15) /* likely */;
    v17 = (struct s_140ce6bc0_37 *)this->f0x8_64;
    v18 = *(ptr_u *)v16;
    if (v18 != NULL) {
        sub_14135f680(v18);
    }
    v19 = (struct s_14135f700_0 *)v17->f0x48_64;
    if (v19 != NULL) {
        sub_14135f700(v19);
    }
    v17->f0x48_64 = *(uint64_u *)v16;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 32;
}
