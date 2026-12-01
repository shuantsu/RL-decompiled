/* class_141f1ed40::vf77 @ 0x141056ca0
 * name: class_141f1ed40::vf77 (vtable); C name class_141f1ed40__vf77
 * 490 bytes, 26 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141056cc6 sub_141027dd0
 *   0x141056cfc void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141056d10 sub_141055380
 *   0x141056d92 sub_14104dca0
 *   0x141056dd0 sub_141056440
 *   0x141056de9 (indirect)
 *   0x141056dfe (indirect)
 *   0x141056e0a sub_141055f30
 *   0x141056e35 sub_1410568d0
 *   0x141056e56 sub_141056e90
 *   0x141056e80 sub_141055f30
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518d40 g_142518d40 read|write 8
 * class: class_141f1ed40 (slot 77, overrides _purecall) [likely]
 * vtable slots:
 *   slot 77 of 0x141f1ed40 vtable_141f1ed40 [code]
 * interface:
 *   signature: i32@rax class_141f1ed40__vf77(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141027dd0_0; /* likely: accessed elsewhere (types.h) */

struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x120_64, f0x128_8 */

struct s_141056ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17408];
    uint64_t f0x4400_64; /* struct s_141056ca0_32 * */
    uint32_t f0x4408_32;
    uint8_t _pad_0x440c[4];
    uint64_t f0x4410_64; /* struct s_141056ca0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056ca0_32) == 17432, "");

struct s_141056ca0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056ca0_33) == 136, "");

struct s_141056ca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[212];
    uint16_t f0xd4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056ca0_34) == 214, "");

// 0x141056ca0 class_141f1ed40__vf77 (490 bytes)
// likely: the result (heuristic)
int32_t class_141f1ed40__vf77(struct class_141f1ed40 *this, struct s_141027dd0_0 *a2)
{
    struct s_141056ca0_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    struct s_141056ca0_33 *v3;
    struct s_141056ca0_34 *v7, *v10;
    int16_t v8, v11;

    sub_141027dd0(a2, this);
    v1 = *(ptr_u *)&g_142518d40;
    while (v1 != NULL) {
        if (v1->f0x4410_64 != 0) goto L_b8;
        v1 = (struct s_141056ca0_32 *)v1->f0x4400_64;
    }
    v1 = (struct s_141056ca0_32 *)AK__MemoryMgr__Malloc(0, 0x4418) /* likely */;
    if (v1 == NULL) {
        return 2;
    }
    sub_141055380(v1);
    v2 = *(uint64_u *)&g_142518d40;
    if (v2 != 0) {
        v1->f0x4400_64 = v2;
        *(ptr_u *)&g_142518d40 = v1;
    } else {
        *(ptr_u *)&g_142518d40 = v1;
        v1->f0x4400_64 = 0;
    }
L_b8:
    v3 = (struct s_141056ca0_33 *)v1->f0x4410_64;
    if (v3 == NULL) {
        return 2;
    }
    v4 = v3->f0x0_64;
    v1->f0x4410_64 = v4 == 0 ? 0 : v4;
    v3->f0x0_64 = 0;
    v1->f0x4408_32 = v1->f0x4408_32 - 1;
    v3->f0x0_64 = 0;
    v3->f0x10_64 = 0;
    v3->f0x18_32 = 0;
    v3->f0x20_32 = 0;
    v3->f0x28_8 = 255;
    v3->f0x30_8 = 255;
    v3->f0x38_64 = 0;
    v3->f0x50_64 = 0;
    v3->f0x48_64 = 0;
    v3->f0x40_64 = 0;
    sub_14104dca0((void *)v3 + 96);
    v3->f0x70_32 = 0;
    v3->f0x78_64 = 0;
    v3->f0x80_64 = 0;
    v5 = this->f0x120_64;
    if (v5 != 0) {
        v3->f0x0_64 = v5;
        this->f0x120_64 = (uint64_t)v3;
    } else {
        this->f0x120_64 = (uint64_t)v3;
        v3->f0x0_64 = 0;
    }
    sub_141056440(v3, this, a2);
    if (this->f0x128_8 != 0) {
        if ((uint8_t)this->vt->vf35(this, 1) /* likely */ != 0) {
            v6 = sub_1410568d0(this, a2, v3);
            return v6;
        }
        this->vt->vf36(this, 1) /* likely */;
        sub_141055f30(this, v3);
        return 2;
    }
    v7 = (struct s_141056ca0_34 *)this->f0x68_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0xd4_16;
    }
    v9 = sub_141056e90(this, a2);
    v10 = (struct s_141056ca0_34 *)this->f0x68_64;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = v10->f0xd4_16;
    }
    if (v11 <= v8) {
        sub_141055f30(this, v3);
        return (uint64_t)(uint32_t)v9;
    }
    return 1;
}
