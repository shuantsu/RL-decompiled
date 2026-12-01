/* class_141d09bc0::vf1 @ 0x1409d2270
 * name: class_141d09bc0::vf1 (vtable); C name class_141d09bc0__vf1
 * 448 bytes, 3 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d2296 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409d22ac sub_140a8f700
 *   0x1409d22d3 (indirect)
 *   0x1409d230b (indirect)
 *   0x1409d231a (indirect)
 *   0x1409d2320 sub_140450350
 *   0x1409d2339 (indirect)
 *   0x1409d235c sub_140a17c80
 *   0x1409d236b sub_140a8f700
 *   0x1409d237a (indirect)
 *   0x1409d2394 (indirect)
 *   0x1409d23c4 (indirect)
 *   0x1409d23d6 (indirect)
 *   0x1409d23dc sub_1404502d0
 *   0x1409d23f5 (indirect)
 *   0x1409d2404 sub_140438d50
 *   0x1409d2411 sub_1417096b8
 *   0x1409d2416 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141ba44f0 g_141ba44f0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142506988 g_142506988 read 8
 * class: class_141d09bc0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d09bc0 vtable_141d09bc0 [code]
 * interface:
 *   signature: i32@rax class_141d09bc0__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rsi, r12, r14, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d09bc0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_64, f0x20_32, f0x70_64 */

struct s_1409d2270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d2270_32) == 216, "");

struct s_140438d50_0; /* likely: accessed elsewhere (types.h) */

// 0x1409d2270 class_141d09bc0__vf1 (448 bytes)
// likely: the result (heuristic)
int32_t class_141d09bc0__vf1(struct class_141d09bc0 *this)
{
    uint64_t v1, v4, v6, v8, v10, v11, v14, v16;
    void *v2, *v3, *v5, *v7, *v9, *v12, *v13, *v15, *v17;
    struct s_140438d50_0 *v18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    *(ptr_u *)shadow_0 = (void *)&g_141ba44f0;
    v1 = sub_140a8f700();
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 153)(v2, *(uint64_u *)(*(uint64_u *)&g_142506988 + 208), *(uint64_u *)v1) /* likely */;
    v3 = *(ptr_u *)&g_1424f43b0;
    v4 = *(uint64_u *)(*(uint64_u *)v3 + 744);
    ((fn_t)v4)(v3, 0, 0, v4, this->f0x10_32, this->f0x14_32, 0x3f800000) /* likely */;
    v5 = *(ptr_u *)&g_1424f43b0;
    VCALL(v5, 155)(v5, 0) /* likely */;
    v6 = sub_140450350();
    v7 = *(ptr_u *)&g_1424f43b0;
    VCALL(v7, 150)(v7, v6) /* likely */;
    sub_140a17c80(this->f0x70_64, (void *)this + 48, this->f0x10_32, this->f0x14_32, this->f0x20_32 & 1, 0x3f800000);
    *(ptr_u *)shadow_0 = (void *)&g_141ba44f0;
    v8 = sub_140a8f700();
    v9 = (void *)this->f0x18_64;
    v10 = *(uint64_u *)v8;
    v11 = VCALL(v9, 1)(v9) /* likely */;
    v12 = *(ptr_u *)&g_1424f43b0;
    VCALL(v12, 153)(v12, *(uint64_u *)v11, v10) /* likely */;
    v13 = *(ptr_u *)&g_1424f43b0;
    v14 = *(uint64_u *)(*(uint64_u *)v13 + 744);
    ((fn_t)v14)(v13, 0, 0, v14, this->f0x10_32, this->f0x14_32, 0x3f800000) /* likely */;
    v15 = *(ptr_u *)&g_1424f43b0;
    VCALL(v15, 155)(v15, 1) /* likely */;
    v16 = sub_1404502d0();
    v17 = *(ptr_u *)&g_1424f43b0;
    VCALL(v17, 150)(v17, v16) /* likely */;
    v18 = (struct s_140438d50_0 *)this->f0x70_64;
    if (v18 != NULL) {
        sub_140438d50(v18);
        sub_14038f780();
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 128;
}
