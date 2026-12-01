/* class_14205c5a0::vf11 @ 0x1416bc2e0
 * name: class_14205c5a0::vf11 (vtable); C name class_14205c5a0__vf11
 * 730 bytes, 22 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bc346 (indirect)
 *   0x1416bc34f sub_1413f62c0
 *   0x1416bc38a memset (import)
 *   0x1416bc3cd GetKeyboardLayout (import)
 *   0x1416bc3dd ImmGetProperty (import)
 *   0x1416bc426 ImmGetContext (import)
 *   0x1416bc487 (indirect)
 *   0x1416bc4b0 sub_1413f5cd0
 *   0x1416bc4c8 (indirect)
 *   0x1416bc4ef GetWindowInfo (import)
 *   0x1416bc506 sub_14135f700
 *   0x1416bc512 ImmSetCompositionWindow (import)
 *   0x1416bc51f ImmSetCandidateWindow (import)
 *   0x1416bc52b ImmReleaseContext (import)
 *   0x1416bc56e (indirect)
 *   0x1416bc58c sub_14135f700
 *   0x1416bc5aa __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14205c5a0 (slot 11, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 11 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: i32@rax class_14205c5a0__vf11(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c5a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_64, f0x40_64, f0x58_64, f0x64_32, f0x98_32, f0xb8_64, f0xd4_32, f0xdc_32, f0x5a8_32, f0x5ac_32 */

struct s_1416bc2e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bc2e0_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1416bc2e0_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bc2e0_33) == 10, "");

struct s_1416bc2e0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bc2e0_34) == 16, "");

// 0x1416bc2e0 class_14205c5a0__vf11 (730 bytes)
// likely: the result (heuristic)
int32_t class_14205c5a0__vf11(struct class_14205c5a0 *this)
{
    struct s_1416bc2e0_32 *v1, *v9, *v12;
    struct s_14135f700_0 *v2;
    uint64_t v3, v4, v6, v8;
    uint32_t v5, v7, v16;
    struct s_14135f700_0 *v10;
    bool v11, v14;
    struct s_1416bc2e0_34 *v13;
    void *v15;
    uint8_t local_128[8];
    uint8_t local_120[16];
    uint64_t local_110;
    uint32_t local_108;
    uint64_t local_100;
    uint128_t local_e8;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint32_t local_b8;
    uint64_t local_b4;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[64];

    v1 = (struct s_1416bc2e0_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_14135f700_0 *)VCALL(&v1->f0x10_64, 3)((void *)v1 + 16, 24) /* likely */;
        sub_1413f62c0(v2);
        v3 = this->f0x40_64;
        this->f0xd4_32 = 0;
        this->f0x64_32 = 0;
        this->f0xdc_32 = 0;
        local_110 = 0;
        local_108 = 0;
        this->f0x5ac_32 = 1;
        memset(v3, 0, 256) /* likely */;
        *(uint16_u *)this->f0xb8_64 = 32;
        *(uint16_u *)(this->f0xb8_64 + 2) = 32;
        *(uint16_u *)(this->f0xb8_64 + 4) = 32;
        *(uint16_u *)(this->f0xb8_64 + 6) = 32;
        *(uint16_u *)(this->f0xb8_64 + 8) = 0;
        v4 = GetKeyboardLayout(0) /* likely */;
        this->f0x58_64 = v4;
        this->f0x5a8_32 = ((uint32_t)ImmGetProperty(v4, 4) /* likely */ >> 18) & 1;
        v5 = this->f0x98_32;
        if (v5 == 0xd00001) {
            this->f0x5a8_32 = 0;
        }
        if (v5 == 0xa10000 || v5 == 0xb10000 || v5 == 6) {
            this->f0x5a8_32 = 1;
        }
        v6 = ImmGetContext(this->f0x28_64) /* likely */;
        v7 = this->f0x98_32;
        *(uint32_u *)local_128 = 0xfffffc18;
        *(uint32_u *)&local_128[4] = 0xfffffc18;
        v8 = *(uint64_u *)local_128;
        local_d0 = v8;
        local_b4 = v8;
        local_d8 = 0;
        local_d4 = 64;
        local_b8 = 32;
        if (v7 == 0x1000000) {
            v9 = (struct s_1416bc2e0_32 *)this->f0x8_64;
            if (v9 != NULL) {
                v10 = (struct s_14135f700_0 *)VCALL(&v9->f0x10_64, 3)((void *)v9 + 16, 24) /* likely */;
                local_98 = 0;
                local_e8 = 0;
                v11 = v10 == NULL;
                if (!v11) {
                    sub_1413f5cd0(v10, &local_98, &local_e8, 0);
                    v12 = (struct s_1416bc2e0_32 *)this->f0x8_64;
                    v13 = (struct s_1416bc2e0_34 *)VCALL(v12, 54)(v12, local_88, &local_e8, 0) /* likely */;
                    *(uint32_u *)local_128 = f32_to_i32_trunc(v13->f0x0_f32);
                    *(uint32_u *)&local_128[4] = f32_to_i32_trunc(v13->f0xc_f32);
                    v8 = *(uint64_u *)local_128;
                }
                GetWindowInfo(this->f0x28_64, local_78) /* likely */;
                local_d0 = v8;
                local_b4 = v8;
                if (!v11) {
                    sub_14135f700(v10);
                }
            }
        }
        ImmSetCompositionWindow(v6, &local_b8) /* likely */;
        ImmSetCandidateWindow(v6, &local_d8) /* likely */;
        ImmReleaseContext(this->f0x28_64, v6) /* likely */;
        v14 = this->f0x98_32 != 0x1000000;
        if (((uint8_t)(local_108 >> 6) & 1) != 0) {
            v15 = (void *)local_110;
            VCALL(v15, 2)(v15, local_120, local_100) /* likely */;
            local_110 = 0;
        }
        local_108 = 0;
        if (v2 != NULL) {
            sub_14135f700(v2);
        }
        v16 = v14;
    } else {
        v16 = 0;
    }
    return v16;
}
