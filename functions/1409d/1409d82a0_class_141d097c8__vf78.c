/* class_141d097c8::vf78 @ 0x1409d82a0
 * name: class_141d097c8::vf78 (vtable); C name class_141d097c8__vf78
 * 765 bytes, 21 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d82e9 (indirect)
 *   0x1409d82fe (indirect)
 *   0x1409d8312 sub_1402e5da0
 *   0x1409d8321 sub_1402e5da0
 *   0x1409d8330 sub_1402e5da0
 *   0x1409d833f sub_1402e5da0
 *   0x1409d835b sub_1402d7bd0
 *   0x1409d837c sub_140324c10
 *   0x1409d8395 sub_1409db8c0
 *   0x1409d83c2 sub_140324c10
 *   0x1409d83e9 sub_1402dae00
 *   0x1409d848e sub_1409ca9c0
 *   0x1409d84ab (indirect)
 *   0x1409d84c3 sub_1403ada40
 *   0x1409d84f8 sub_1403b9410
 *   0x1409d8519 sub_1403ada40
 *   0x1409d854e sub_1403b9410
 *   0x1409d8572 (indirect)
 *   0x1409d8580 __security_check_cookie
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fcfb8 g_1424fcfb8 arg
 *   0x1424fcfc0 g_1424fcfc0 arg
 *   0x1424fcfc8 g_1424fcfc8 arg
 *   0x1424fcfd0 g_1424fcfd0 arg
 *   0x1424fcfd8 g_1424fcfd8 read 8
 * class: class_141d097c8 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d097c8 vtable_141d097c8 [code]
 * interface:
 *   signature: void class_141d097c8__vf78(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d097c8; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x110_64, f0x118_64, f0x120_64, f0x128_64, f0x130_32, f0x134_32, f0x138_64, f0x170_64, f0x178_32, f0x180_64, f0x188_32, f0x18c_32, f0x1a8_32, f0x1ac_32, f0x1b0_64, … (18 in all) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1409d82a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d82a0_32) == 144, "");

// 0x1409d82a0 class_141d097c8__vf78 (765 bytes)
// likely: that there is no result (heuristic)
void class_141d097c8__vf78(struct class_141d097c8 *this)
{
    void *v1, *v2, *v3, *v23;
    int32_t v4, v5, v6, v10, v11, v12, v14, v15, v17, v22;
    uint64_t v7, v8, v9, v13, v16, v18, v27, v31;
    uint128_t v19, v20;
    uint32_t v21;
    struct s_1403b9410_0 *v24;
    bool v25;
    struct class_141d097c8 *v26, *v29;
    struct s_1403b9410_0 *v28;
    struct s_1409d82a0_32 *v30, *v32;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint32_t local_28;

    v1 = *(ptr_u *)&g_1423b8df0;
    v2 = (void *)(this == NULL ? 0 : (uint64_t)this + 256);
    VCALL(v1, 10)(v1, 50, v2) /* likely */;
    v3 = *(ptr_u *)&g_1423b8df0;
    VCALL(v3, 10)(v3, 55, v2) /* likely */;
    sub_1402e5da0((void *)this + 296, &g_1424fcfb8);
    sub_1402e5da0((void *)this + 296, &g_1424fcfc0);
    sub_1402e5da0((void *)this + 296, &g_1424fcfc8);
    sub_1402e5da0((void *)this + 296, &g_1424fcfd0);
    v4 = this->f0x130_32;
    v5 = this->f0x134_32;
    v6 = v4 + 1;
    this->f0x130_32 = v6;
    if (v6 > v5) {
        v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 8);
        this->f0x134_32 = v7;
        v8 = this->f0x128_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            this->f0x128_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(this->f0x128_64 + ((int64_t)v4 << 3)) = *(uint64_u *)&g_1424fcfd8;
    sub_1409db8c0();
    this->f0x188_32 = 0;
    if (this->f0x18c_32 != 0) {
        this->f0x18c_32 = 0;
        v9 = this->f0x180_64;
        if (v9 != 0) {
            this->f0x180_64 = sub_140324c10(v9, 0, 8) /* likely */;
        }
    }
    this->f0x1b0_64 = 0;
    this->f0x1a8_32 = 0;
    if (this->f0x1ac_32 != 0) {
        this->f0x1ac_32 = 0;
        sub_1402dae00((void *)this + 400, 0);
    }
    v10 = this->f0x1c8_32;
    if (v10 != 0) {
        if (v10 >= 1) {
            v11 = v10;
            v12 = 0;
            do {
                v13 = this->f0x1c0_64;
                v14 = v12 + 1;
                *(uint32_u *)(((v13 == 0 ? (uint64_t)this + 440 : 0) | v13) + ((((int64_t)v11 - 1) & v12) << 2)) = 0xffffffff;
                v15 = this->f0x1c8_32;
                v11 = v15;
                v12 = v14;
            } while (v12 < v11);
        }
    }
    if ((int32_t)this->f0x178_32 >= 1) {
        v16 = 0;
        v17 = 0;
        do {
            v18 = this->f0x170_64 + v16;
            v19 = *(uint128_u *)v18;
            local_50 = *(uint64_u *)v18;
            v20 = *(uint128_u *)(v18 + 16);
            v21 = *(uint32_u *)(v18 + 32);
            local_48 = v19;
            local_28 = v21;
            local_38 = v20;
            sub_1409ca9c0((void *)this + 384, &local_58, &local_50, 0);
            v22 = v17 + 1;
            v16 = v16 + 36;
            v17 = v22;
        } while (v17 < (int32_t)this->f0x178_32);
    }
    v23 = (void *)this + 248;
    VCALL(v23, 1)(v23) /* likely */;
    v24 = (struct s_1403b9410_0 *)this->f0x110_64;
    local_58 = 0;
    v25 = (uint64_t)this != 0xffffffffffffffff;
    if (v25) {
        v26 = this;
    } else {
        v26 = (struct class_141d097c8 *)sub_1403ada40();
    }
    v27 = sub_1403b9410(v24, v26, local_58, 0x400000000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v28 = (struct s_1403b9410_0 *)this->f0x118_64;
    this->f0x108_64 = v27;
    local_58 = 0;
    if (v25) {
        v29 = this;
    } else {
        v29 = (struct class_141d097c8 *)sub_1403ada40();
    }
    v30 = (struct s_1409d82a0_32 *)sub_1403b9410(v28, v29, local_58, 0x400000000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v31 = this->f0x138_64;
    this->f0x120_64 = (uint64_t)v30;
    v30->f0x88_64 = v31;
    v32 = (struct s_1409d82a0_32 *)this->f0x120_64;
    VCALL(v32, 78)(v32) /* likely */;
    return;
}
