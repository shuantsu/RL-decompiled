/* class_14205c3f8::vf11 @ 0x1416b83f0
 * name: class_14205c3f8::vf11 (vtable); C name class_14205c3f8__vf11
 * 548 bytes, 17 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b842e (indirect)
 *   0x1416b843e sub_1413f62c0
 *   0x1416b844c GetKeyboardLayout (import)
 *   0x1416b845a ImmGetContext (import)
 *   0x1416b846b ImmGetProperty (import)
 *   0x1416b8512 (indirect)
 *   0x1416b8543 sub_1413f5cd0
 *   0x1416b855f (indirect)
 *   0x1416b8590 sub_14135f700
 *   0x1416b85a5 ImmSetCompositionWindow (import)
 *   0x1416b85b2 ImmSetCandidateWindow (import)
 *   0x1416b85be ImmReleaseContext (import)
 *   0x1416b85f1 sub_14135f700
 *   0x1416b8604 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14205c3f8 (slot 11, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 11 of 0x14205c3f8 vtable_14205c3f8 [code]
 * interface:
 *   signature: i8@rax class_14205c3f8__vf11(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c3f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_64, f0x58_64, f0x98_32, f0xc0_8, f0xe4_32 */

struct s_1416b83f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b83f0_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1416b83f0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b83f0_33) == 16, "");

// 0x1416b83f0 class_14205c3f8__vf11 (548 bytes)
// likely: the result (heuristic)
int8_t class_14205c3f8__vf11(struct class_14205c3f8 *this)
{
    void *v1;
    struct s_14135f700_0 *v2;
    uint64_t v3, v4, v5, v6, v8;
    uint32_t v7;
    struct s_1416b83f0_32 *v9, *v12;
    struct s_14135f700_0 *v10;
    bool v11, v14;
    struct s_1416b83f0_33 *v13;
    uint8_t local_a8[8];
    uint128_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint32_t local_68;
    uint64_t local_64;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (void *)(this->f0x8_64 + 16);
    v2 = (struct s_14135f700_0 *)VCALL(v1, 3)(v1, 24) /* likely */;
    this->f0xc0_8 = 1;
    sub_1413f62c0(v2);
    this->f0xc0_8 = 1;
    v3 = GetKeyboardLayout(0) /* likely */;
    v4 = this->f0x28_64;
    this->f0x58_64 = v3;
    v5 = ImmGetContext(v4) /* likely */;
    v6 = ImmGetProperty(this->f0x58_64, 4) /* likely */;
    v7 = this->f0x98_32;
    this->f0xe4_32 = ((uint32_t)v6 >> 18) & 1;
    if (v7 == 0xd00001 || v7 == 5) {
        this->f0xe4_32 = 0;
    }
    if (((v7 + 0xff5f0000) & 0xffefffff) == 0) {
        this->f0xe4_32 = 1;
    }
    *(uint32_u *)local_a8 = 0xfffffc18;
    *(uint32_u *)&local_a8[4] = 0xfffffc18;
    v8 = *(uint64_u *)local_a8;
    local_80 = v8;
    local_64 = v8;
    local_88 = 0;
    local_84 = 64;
    local_68 = 32;
    if (v7 == 0x1000000) {
        v9 = (struct s_1416b83f0_32 *)this->f0x8_64;
        if (v9 != NULL) {
            v10 = (struct s_14135f700_0 *)VCALL(&v9->f0x10_64, 3)((void *)v9 + 16, 24) /* likely */;
            local_48 = 0;
            local_98 = 0;
            v11 = v10 == NULL;
            if (!v11) {
                sub_1413f5cd0(v10, &local_48, &local_98, 0);
                v12 = (struct s_1416b83f0_32 *)this->f0x8_64;
                v13 = (struct s_1416b83f0_33 *)VCALL(v12, 54)(v12, local_38, &local_98, 0) /* likely */;
                *(uint32_u *)local_a8 = f32_to_i32_trunc(v13->f0x0_f32);
                *(uint32_u *)&local_a8[4] = f32_to_i32_trunc(v13->f0xc_f32);
                v8 = *(uint64_u *)local_a8;
            }
            local_80 = v8;
            local_64 = v8;
            if (!v11) {
                sub_14135f700(v10);
            }
        }
    }
    ImmSetCompositionWindow(v5, &local_68) /* likely */;
    ImmSetCandidateWindow(v5, &local_88) /* likely */;
    ImmReleaseContext(this->f0x28_64, v5) /* likely */;
    v14 = this->f0x98_32 != 0x1000000;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    return v14;
}
