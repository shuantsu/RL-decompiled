/* class_141f1ce40::vf5 @ 0x141030e90
 * name: class_141f1ce40::vf5 (vtable); C name class_141f1ce40__vf5
 * 553 bytes, 24 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141030eb1 sub_1410679f0
 *   0x141030f46 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141030f79 void AK::MemoryMgr::Free(int, void*)
 *   0x141030fc5 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141030fea memcpy (import)
 *   0x14103101e memcpy (import)
 *   0x14103105b memcpy (import)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1ce40 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141f1ce40 vtable_141f1ce40 [code]
 * interface:
 *   signature: i64@rax class_141f1ce40__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141030e90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[26];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141030e90_2) == 63, "");

struct s_141030e90_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141030e90_1) == 8, "");

struct class_141f1ce40; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_16, f0x20_64 */

struct s_141030e90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141030e90_32) == 26, "");

// 0x141030e90 class_141f1ce40__vf5 (553 bytes)
// likely: the result (heuristic)
struct s_141030e90_1 *class_141f1ce40__vf5(struct class_141f1ce40 *this, struct s_141030e90_1 *a2, struct s_141030e90_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_141030e90_32 *v1;
    uint16_t v2, v5, v9, v10;
    uint32_t v3, v4, v6, v7, v12, v13, v15, v16, v17;
    uint8_t v8;
    uint64_t v11, v14, v18, v19, v20;
    uint32_t local_48;

    v1 = (struct s_141030e90_32 *)a5;
    if (a3->f0x20_32 != 0) {
        v2 = a4;
    } else {
        v3 = (uint32_t)sub_1410679f0(a3);
        if (v3 != 45) {
            a2->f0x0_32 = v3;
            a2->f0x4_32 = 0;
            return a2;
        }
        v2 = a4;
    }
    v4 = a3->f0x20_32;
    v5 = this->f0x18_16;
    v6 = v4 / v5;
    if (v4 == 0 && (a3->f0x3e_8 & 1) != 0) {
        a2->f0x0_64 = 2;
        return a2;
    }
    v7 = v2;
    v8 = v1->f0x8_8;
    v9 = v7 < v6 ? v2 : (uint16_t)v6;
    v10 = v9;
    local_48 = v8;
    if (this->f0x20_64 == 0) {
        v11 = AK__MemoryMgr__Malloc(5, (v7 * v8) << 1) /* likely */;
        this->f0x20_64 = v11;
        if (v11 == 0) {
            a2->f0x0_64 = 2;
            return a2;
        }
    }
    v12 = this->f0x10_32;
    if (v12 != 0) {
        v13 = v5 - v12;
        if (v13 > a3->f0x20_32) {
            a2->f0x0_64 = 2;
            return a2;
        }
        memcpy(v12 + this->f0x8_64, a3->f0x18_64, v13) /* likely */;
        v14 = this->f0x8_64;
        this->f0x14_32 = (uint16_t)v13;
        this->f0x10_32 = 0;
        v10 = 1;
    } else {
        if (this->f0x8_64 != 0) {
            AK__MemoryMgr__Free(5) /* likely */;
            this->f0x8_64 = 0;
        }
        v14 = a3->f0x18_64;
        v15 = v9 * (uint32_t)v5;
        this->f0x14_32 = v15;
        v16 = a3->f0x20_32;
        v17 = v16 - v15;
        if (v17 < v5 && v16 != v15) {
            v18 = AK__MemoryMgr__Malloc(5, v5) /* likely */;
            this->f0x8_64 = v18;
            if (v18 == 0) {
                a2->f0x0_64 = 2;
                return a2;
            }
            v19 = this->f0x14_32;
            this->f0x10_32 = (uint16_t)v17;
            memcpy(v18, v19 + a3->f0x18_64, (uint16_t)v17) /* likely */;
            this->f0x14_32 = this->f0x14_32 + this->f0x10_32;
        }
    }
    if (v8 != 0) {
        v20 = v8;
        do {
            memcpy(this->f0x20_64, v14, (v10 * (uint32_t)v8) << 1) /* likely */;
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    v1->f0x0_64 = this->f0x20_64;
    v1->f0x10_16 = a4;
    v1->f0x12_16 = v10;
    v1->f0x18_16 = v10;
    a2->f0x0_32 = (uint32_t)(v10 == 0) + 45;
    a2->f0x4_32 = 0;
    return a2;
}
