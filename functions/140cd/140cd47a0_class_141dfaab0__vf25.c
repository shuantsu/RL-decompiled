/* class_141dfaab0::vf25 @ 0x140cd47a0
 * name: class_141dfaab0::vf25 (vtable); C name class_141dfaab0__vf25
 * 598 bytes, 24 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd4816 (indirect)
 *   0x140cd4835 sub_14135f700
 *   0x140cd484d (indirect)
 *   0x140cd4862 (indirect)
 *   0x140cd48fe sub_140cd5cf0
 *   0x140cd4915 sub_140c69e10
 *   0x140cd49a6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cd49be (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 11 ifs, 0 switches, 1 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f4bb4 g_1424f4bb4 read 4
 *   0x142506988 g_142506988 read 8
 * class: class_141dfaab0 (slot 25, overrides _purecall) [likely]
 * vtable slots:
 *   slot 25 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: void class_141dfaab0__vf25(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dfaab0::vf47 at 0x140cda594, through class_141dfaab0::vf25 (vf25__purecall)
 * virtual caller (likely): class_141dfaab0::vf46 at 0x140cdb6bf, through class_141dfaab0::vf25 (vf25__purecall)
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x28_64, f0x44_32, f0x260_64, f0x268_64, f0x2f8_64, f0x300_32, f0x304_32, f0x308_32, f0x30c_32, f0x310_32 */

struct s_140cd47a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_140cd47a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd47a0_32) == 40, "");

struct s_140cd47a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[88];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd47a0_33) == 136, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct class_141dfa818; /* likely: a class, its layout is in types.h; fields used here: f0x1c0_32, f0x1c4_32, f0x1c8_32, f0x1cc_32, f0x280_8 */

struct s_140c69e10_0; /* likely: accessed elsewhere (types.h) */

struct s_140cd47a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140cd47a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd47a0_34) == 40, "");

struct s_140cd47a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64; /* struct s_140cd47a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd47a0_35) == 136, "");

struct s_140cd47a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd47a0_36) == 144, "");

struct s_140cd47a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint64_t f0x4c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd47a0_37) == 1232, "");

struct s_140cd47a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2160];
    uint64_t f0x870_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd47a0_38) == 2168, "");

// 0x140cd47a0 class_141dfaab0__vf25 (598 bytes)
// likely: that there is no result (heuristic)
void class_141dfaab0__vf25(struct class_141dfaab0 *this)
{
    uint64_t v1, v2, v6, v17, v18, v20, v21, v25, v27;
    void *v3, *v9, *v24, *v28;
    struct s_140cd47a0_32 *v4;
    struct s_140cd47a0_33 *v5, *v7;
    struct s_14135f700_0 *v8;
    struct class_141dfa818 *v10, *v14;
    uint32_t v11, v12, v13, v15, v16;
    struct s_140c69e10_0 *v19;
    struct s_140cd47a0_35 *v22;
    struct s_140cd47a0_36 *v23;
    struct s_140cd47a0_37 *v26;
    uint128_t local_38;
    uint32_t local_28;
    uint64_t local_20;

    v1 = this->f0x268_64 * 784;
    local_38 = u128(0xffffffffffffffff, 0xffffffff00000000);
    v2 = v1 + this->f0x260_64;
    v3 = *(ptr_u *)&g_1424f43b0;
    local_28 = 0xffffffff;
    v4 = *(ptr_u *)(v2 - 784);
    v5 = (struct s_140cd47a0_33 *)v4->f0x20_64;
    v6 = v5->f0x78_64;
    local_20 = v5->f0x70_64;
    VCALL(v3, 63)(v3, v6, 0, &local_38) /* likely */;
    if (v4->f0x10_32 == 3) {
        v7 = (struct s_140cd47a0_33 *)v4->f0x20_64;
        v8 = (struct s_14135f700_0 *)v7->f0x80_64;
        if (v8 != NULL) {
            sub_14135f700(v8);
            v7->f0x80_64 = 0;
        }
        v9 = (void *)v7->f0x10_64;
        if (v9 != NULL) {
            VCALL(v9, 2)(v9) /* likely */;
        }
        v7->f0x10_64 = 0;
    }
    v10 = (struct class_141dfa818 *)this->f0x28_64;
    v10->vt->vf6(v10, v2 - 768) /* likely */;
    v11 = *(uint32_u *)(v2 - 64);
    v12 = *(uint32_u *)(v2 - 52);
    v13 = *(uint32_u *)(v2 - 56);
    this->f0x308_32 = *(uint32_u *)(v2 - 60);
    this->f0x30c_32 = v13;
    this->f0x310_32 = v12;
    this->f0x304_32 = v11;
    v14 = (struct class_141dfa818 *)this->f0x28_64;
    *(uint128_u *)((void *)this + 728) = *(uint128_u *)(v2 - 48);
    *(uint128_u *)((void *)this + 744) = *(uint128_u *)(v2 - 32);
    this->f0x2f8_64 = *(uint64_u *)(v2 - 16);
    this->f0x300_32 = *(uint32_u *)(v2 - 8);
    v15 = *(uint32_u *)(v2 - 36);
    v16 = *(uint32_u *)(v2 - 40);
    v14->f0x1c4_32 = v14->f0x1c4_32 + v15;
    v14->f0x1cc_32 = v14->f0x1cc_32 + v15;
    v14->f0x1c0_32 = v14->f0x1c0_32 + v16;
    v14->f0x1c8_32 = v14->f0x1c8_32 + v16;
    *(uint8_t *)(this->f0x28_64 + 640) = 1;
    v17 = this->f0x268_64;
    v18 = v17 - 1;
    sub_140cd5cf0((void *)this + 608, (void *)this + 608, v18);
    if (v18 > v17) {
        v19 = (struct s_140c69e10_0 *)(v17 * 784 + this->f0x260_64);
        v20 = 0xffffffffffffffff;
        do {
            sub_140c69e10(v19);
            v19 = (void *)v19 + 784;
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    v21 = this->f0x268_64;
    if (v21 == 0) {
        v22 = NULL;
    } else {
        v22 = *(ptr_u *)(*(uint64_u *)(this->f0x268_64 * 784 + this->f0x260_64 - 784) + 32);
    }
    if (v21 <= 1) {
        this->f0x10_32 = this->f0x10_32 & 0xffffffef;
    }
    if (v22 != NULL) {
        v23 = (struct s_140cd47a0_36 *)v22->f0x80_64;
        if (v23 != NULL) {
            v24 = *(ptr_u *)&g_1424f43b0;
            v25 = v23->f0x88_64;
            v26 = *(ptr_u *)v24;
            if (*(uint32_u *)&g_1424f4bb4 == 0) goto L_b21;
            v27 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 2160);
            goto L_b22;
        }
    }
    if (*(uint32_u *)&g_1424f4bb4 != 0 && v4->f0x10_32 == 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
        goto L_b23;
    }
    v24 = *(ptr_u *)&g_1424f43b0;
    v26 = *(ptr_u *)v24;
    v25 = 0;
L_b21:
    v27 = v22->f0x78_64;
L_b22:
    ((fn_t)v26->f0x4c8_64)(v24, v27, v25) /* likely */;
L_b23:
    v28 = (void *)(uint64_t)this->vt;
    this->f0x44_32 = this->f0x44_32 + 1;
    this->f0x10_32 = this->f0x10_32 | 0x20;
    ((struct class_141dfaab0_vtbl *)v28)->vf17__purecall(this) /* likely */; return;
}
