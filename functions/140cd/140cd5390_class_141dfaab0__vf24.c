/* class_141dfaab0::vf24 @ 0x140cd5390
 * name: class_141dfaab0::vf24 (vtable); C name class_141dfaab0__vf24
 * 818 bytes, 14 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd53d4 class_141dfa818::class_141dfa818 (3)
 *   0x140cd5426 (indirect)
 *   0x140cd5435 (indirect)
 *   0x140cd54ac class_141dfa818::vf6
 *   0x140cd54bf (indirect)
 *   0x140cd54f6 (indirect)
 *   0x140cd5503 (indirect)
 *   0x140cd55b3 sub_1402d2e70
 *   0x140cd55e1 (indirect)
 *   0x140cd5628 (indirect)
 *   0x140cd5646 sub_140cd5cf0
 *   0x140cd566a sub_140c6d030
 *   0x140cd567c sub_14135f700
 *   0x140cd5686 class_141dfa7f0::~class_141dfa7f0
 *   0x140cd5698 (indirect)
 *   0x140cd56a6 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b5a40 g_1422b5a40 arg
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dfaab0 (slot 24, overrides _purecall) [likely]
 * vtable slots:
 *   slot 24 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: void class_141dfaab0__vf24(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dfaab0::vf44 at 0x140cd4f72, through class_141dfaab0::vf24 (vf24__purecall)
 * virtual caller (likely): class_141dfaab0::vf47 at 0x140cda3c0, through class_141dfaab0::vf24 (vf24__purecall)
 */
struct s_140cd5390_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_140cd5390_32 * */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd5390_2) == 64, "");

struct s_140cd5390_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd5390_1) == 16, "");

struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x28_64, f0x44_32, f0x260_64, f0x268_64, f0x2f8_64, f0x300_32, f0x304_32, f0x308_32, f0x30c_32, f0x310_32 */

struct class_141dfa818; /* likely: a class, its layout is in types.h; fields used here: f0x1c0_32, f0x1c4_32, f0x1c8_32, f0x1cc_32, f0x280_8 */

struct s_140cd5390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64; /* struct s_140cd5390_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd5390_32) == 136, "");

struct s_140cd5390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd5390_33) == 144, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140cd5390 class_141dfaab0__vf24 (818 bytes)
// likely: that there is no result (heuristic)
void class_141dfaab0__vf24(struct class_141dfaab0 *this, struct s_140cd5390_1 *a2, struct s_140cd5390_2 *a3)
{
    bool v1;
    void *v2, *v3, *v4, *v8, *v10, *v14, *v19;
    struct class_141dfa818 *v5, *v15;
    struct s_140cd5390_32 *v6;
    struct s_140cd5390_33 *v7;
    uint64_t v9;
    uint32_t v11, v12, v13, v16, v17;
    struct s_14135f700_0 *v18;
    uint32_t local_388;
    uint8_t local_384[16];
    uint8_t local_374[16];
    uint64_t local_364;
    uint8_t local_358[16];
    uint64_t local_348;
    uint8_t local_338[648];
    uint64_t local_b0;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;
    uint32_t local_40;

    this->f0x10_32 = this->f0x10_32 | 0x10;
    local_348 = 0;
    class_141dfa818__ctor_3((struct class_141dfa818 *)local_338);
    *(uint128_u *)local_78 = 0;
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = 0;
    *(uint32_u *)&local_58[4] = 1;
    *(uint32_u *)local_58 = 1;
    local_48 = 0;
    *(uint64_u *)&local_58[8] = 0;
    local_40 = 0;
    v1 = a3 == NULL;
    if (!v1) {
        VCALL(a3, 1)(a3) /* likely */;
    }
    v2 = (void *)local_348;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    local_348 = (uint64_t)a3;
    v3 = (void *)this + 728;
    *(uint128_u *)local_68 = *(uint128_u *)v3;
    v4 = (void *)this + 744;
    *(uint128_u *)local_58 = *(uint128_u *)v4;
    local_48 = this->f0x2f8_64;
    local_40 = this->f0x300_32;
    *(uint32_u *)local_78 = this->f0x304_32;
    *(uint32_u *)&local_78[4] = this->f0x308_32;
    *(uint32_u *)&local_78[8] = this->f0x30c_32;
    *(uint32_u *)&local_78[12] = this->f0x310_32;
    class_141dfa818__vf6((struct class_141dfa818 *)local_338, this->f0x28_64) /* likely */;
    v5 = (struct class_141dfa818 *)this->f0x28_64;
    v5->vt->vf3(v5, &g_1422b5a40) /* likely */;
    if (!v1) {
        v6 = (struct s_140cd5390_32 *)a3->f0x20_64;
        this->f0x44_32 = this->f0x44_32 + 1;
        v7 = (struct s_140cd5390_33 *)v6->f0x80_64;
        v8 = *(ptr_u *)&g_1424f43b0;
        v9 = v6->f0x78_64;
        v10 = *(ptr_u *)v8;
        if (v7 == NULL) {
            VTCALL(v10, 153)(v8, v9, v7) /* likely */;
            v11 = 0;
        } else {
            VTCALL(v10, 153)(v8, v9, v7->f0x88_64) /* likely */;
            v11 = 1;
        }
        v12 = a3->f0x34_32;
        v13 = a3->f0x30_32;
        *(uint32_u *)local_384 = a3->f0x28_32;
        *(uint32_u *)&local_384[4] = a3->f0x2c_32;
        *(uint32_u *)&local_384[8] = v13;
        *(uint32_u *)&local_384[12] = v12;
        *(uint32_u *)local_374 = a3->f0x38_32 - v13;
        *(uint32_u *)&local_374[4] = a3->f0x3c_32 - v12;
        local_364 = 0;
        *(uint64_u *)&local_374[8] = 0;
        *(uint128_u *)v3 = *(uint128_u *)local_384;
        *(uint128_u *)v4 = *(uint128_u *)local_374;
        this->f0x2f8_64 = local_364;
        this->f0x300_32 = 0;
        this->f0x300_32 = this->f0x300_32 | 1;
        this->f0x304_32 = f32_to_i32_trunc(a2->f0x0_f32);
        this->f0x308_32 = f32_to_i32_trunc(a2->f0x4_f32);
        this->f0x30c_32 = f32_to_i32_trunc(a2->f0x8_f32);
        this->f0x310_32 = f32_to_i32_trunc(a2->f0xc_f32);
        local_388 = 0;
        sub_1402d2e70(local_358, &local_388);
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 176)(v14, 1, local_358, 0, 0, v11, 0) /* likely */;
        v15 = (struct class_141dfa818 *)this->f0x28_64;
        v16 = *(uint32_u *)&local_68[12];
        v17 = *(uint32_u *)&local_68[8];
        v15->f0x1c0_32 = v15->f0x1c0_32 - v17;
        v15->f0x1c8_32 = v15->f0x1c8_32 - v17;
        v15->f0x1c4_32 = v15->f0x1c4_32 - v16;
        v15->f0x1cc_32 = v15->f0x1cc_32 - v16;
        *(uint8_t *)(this->f0x28_64 + 640) = 1;
        this->f0x10_32 = this->f0x10_32 | 0x20;
        this->vt->vf17__purecall(this) /* likely */;
    }
    sub_140cd5cf0((void *)this + 608, (void *)this + 608, this->f0x268_64 + 1);
    sub_140c6d030(this->f0x268_64 * 784 + (this->f0x260_64 - 784), &local_348);
    v18 = (struct s_14135f700_0 *)local_b0;
    if (v18 != NULL) {
        sub_14135f700(v18);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)local_338);
    v19 = (void *)local_348;
    if (v19 != NULL) {
        VCALL(v19, 2)(v19) /* likely */;
    }
    return;
}
