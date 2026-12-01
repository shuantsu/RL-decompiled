/* class_141f24758::vf2 @ 0x1410b2920
 * name: class_141f24758::vf2 (vtable); C name class_141f24758__vf2
 * 578 bytes, 34 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b2988 (indirect)
 *   0x1410b2991 sub_1410679f0
 *   0x1410b29e0 memcpy (import)
 *   0x1410b2a26 sub_1410b22c0
 *   0x1410b2a78 sub_1410b34c0
 *   0x1410b2aa7 void AK::MemoryMgr::Free(int, void*)
 *   0x1410b2ade sub_1410b2c30
 *   0x1410b2b33 sub_1410b2ec0
 * structure: 19 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519d00 g_142519d00 arg
 * class: class_141f24758 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f24758 vtable_141f24758 [code]
 * interface:
 *   signature: i64@rax class_141f24758__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b2920_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[18];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b2920_2) == 63, "");

struct class_141f24758; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x30_64, f0x68_8, f0x84_32, f0xa8_64, f0xb0_32, f0xb8_64, f0xc0_64, f0xd8_16, f0xda_8 */

struct s_1410b2920_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b2920_1) == 8, "");

// 0x1410b2920 class_141f24758__vf2 (578 bytes)
// likely: the result (heuristic)
struct s_1410b2920_1 *class_141f24758__vf2(struct class_141f24758 *this, struct s_1410b2920_1 *a2, struct s_1410b2920_2 *a3)
{
    uint8_t v1;
    void *v2, *v13, *v16;
    uint32_t v3, v7, v8, v9, v10, v11, v15;
    int32_t v4, v6;
    bool v5;
    uint64_t v12, v14;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)this->f0x10_32 <= 2) {
        for (;;) {
            if (a3->f0x20_32 == 0) {
                v1 = a3->f0x3e_8;
                if ((v1 & 1) != 0) {
                    a2->f0x0_64 = 2;
                    return a2;
                }
                if ((v1 & 0x38) != 16) {
                    v2 = (void *)a3->f0x0_64;
                    if (v2 != NULL) {
                        VCALL(v2, 16)(v2) /* likely */;
                    }
                } else {
                    a3->f0x3e_8 = (v1 & 0xdf) | 0x18;
                }
                v3 = (uint32_t)sub_1410679f0(a3);
                if (v3 == 46) break;
                if (v3 != 45) {
                    a2->f0x0_32 = v3;
                    a2->f0x4_32 = 0;
                    return a2;
                }
            }
            v4 = this->f0x10_32;
            if (v4 > 1) {
                v5 = v4 == 2;
                v6 = v4;
            } else {
                v7 = this->f0xb0_32;
                v8 = this->f0x84_32;
                if (v7 >= v8) {
                    v6 = v4;
                } else {
                    v9 = a3->f0x20_32;
                    v10 = v8 - v7;
                    v11 = v9 >= v10 ? v10 : v9;
                    memcpy(v7 + this->f0xa8_64, a3->f0x18_64, v11) /* likely */;
                    this->f0xb0_32 = this->f0xb0_32 + v11;
                    a3->f0x18_64 = a3->f0x18_64 + v11;
                    a3->f0x20_32 = a3->f0x20_32 - v11;
                    a3->f0x28_32 = a3->f0x28_32 + v11;
                    v6 = this->f0x10_32;
                }
                if (this->f0xb0_32 == this->f0x84_32) {
                    this->f0x10_32 = 2;
                    v6 = 2;
                }
                v5 = v6 == 2;
            }
            if (!v5) goto continue_b26;
            do {
                v12 = sub_1410b22c0(this, a3);
                if ((uint32_t)v12 == 46) {
                    a2->f0x0_64 = 63;
                    return a2;
                }
                if ((uint32_t)v12 <= 52 && ((uint64_t)0x10000000020004 >> (v12 & 0x3f)) & 1) {
                    a2->f0x0_64 = 2;
                    return a2;
                }
                v13 = (void *)this->f0xb8_64;
                local_30 = *(uint16_u *)v13;
                local_38 = (uint64_t)v13 + 2;
                local_28 = 0;
                shadow_0 = 0;
                v14 = sub_1410b34c0(&g_142519d00, (void *)this + 8, &local_38, &shadow_0);
                this->f0x30_64 = v14;
                if (v14 == 0) {
                    a2->f0x4_32 = shadow_0;
                    a2->f0x0_32 = 2;
                    return a2;
                }
                this->f0x10_32 = 3;
                if (this->f0xda_8 == 0) goto continue_b25;
                if (this->f0xb8_64 != 0) {
                    AK__MemoryMgr__Free(5) /* likely */;
                    this->f0xb8_64 = 0;
                    this->f0xda_8 = 0;
                    this->f0xc0_64 = 0;
                }
            continue_b25:
                v15 = this->f0x10_32;
            } while (v15 == 2);
            v6 = v15;
        continue_b26:
            if (v6 >= 3) goto L_b27;
        }
        a2->f0x0_64 = 63;
        return a2;
    }
L_b27:
    v16 = (void *)this + 24;
    if ((uint32_t)sub_1410b2c30(v16, this->f0x68_8) == 0) {
        sub_1410b2ec0(v16, 0, *(uint16_u *)((void *)this + (this->f0xd8_16 == 1 ? (uint32_t)142 : 130)));
        this->f0x10_32 = 3;
        a2->f0x0_64 = 1;
        return a2;
    }
    a2->f0x0_64 = 2;
    return a2;
}
