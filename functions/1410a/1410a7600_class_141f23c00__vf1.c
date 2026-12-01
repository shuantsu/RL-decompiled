/* class_141f23c00::vf1 @ 0x1410a7600
 * name: class_141f23c00::vf1 (vtable); C name class_141f23c00__vf1
 * 688 bytes, 25 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a7626 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410a76e9 wcslen (import)
 *   0x1410a76fb void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410a7720 sub_140da41a0
 *   0x1410a775b EnterCriticalSection (import)
 *   0x1410a776f void AK::MemoryMgr::Free(int, void*)
 *   0x1410a777b wcslen (import)
 *   0x1410a7799 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410a77ba sub_140da41a0
 *   0x1410a77e6 sub_140da9b70
 *   0x1410a77ef EnterCriticalSection (import)
 *   0x1410a7803 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a7811 wcslen (import)
 *   0x1410a782f void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410a784e sub_140da41a0
 *   0x1410a785a sub_140da41a0
 *   0x1410a787f LeaveCriticalSection (import)
 *   0x1410a7888 sub_1410a71b0
 * structure: 11 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b794c8 u"%u"
 * class: class_141f23c00 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141f23c00 vtable_141f23c00 [code]
 * interface:
 *   signature: i64@rax class_141f23c00__vf1(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a7600_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64; /* struct s_1410a7600_33 * */
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7600_1) == 24, "");

struct class_141f23c00; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x68_64, f0x7c_32 */

struct s_1410a7600_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint64_t f0xc_64; /* pointer */
            uint32_t f0x14_32;
            uint64_t f0x18_64; /* pointer */
            uint64_t f0x20_64; /* struct class_3569 * */
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint8_t f0x58_8;
            uint8_t f0x59_8;
            uint8_t _pad_0x5a[2];
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint16_t f0x58_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7600_32) == 112, "");

struct s_1410a7600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7600_33) == 40, "");

struct s_1410a7600_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7600_34) == 6, "");

// 0x1410a7600 class_141f23c00__vf1 (688 bytes)
// likely: the result (heuristic)
uint64_t class_141f23c00__vf1(struct class_141f23c00 *this, struct s_1410a7600_1 *a2, uint8_t a3)
{
    struct s_1410a7600_32 *v1, *v10;
    uint64_t v2, v8, v11, v12, v13, v15, v16;
    struct s_1410a7600_33 *v3;
    uint32_t v4, v5, v6, v7;
    void *v9;
    struct s_1410a7600_34 *v14;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (struct s_1410a7600_32 *)AK__MemoryMgr__Malloc(7, 112) /* likely */;
    if (v1 == NULL) {
        this->f0x20_64 = 0;
        v2 = 52;
    } else {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0xffffffff;
        v1->f0xc_64 = 0;
        v1->f0x14_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_64 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        v1->f0x50_64 = 0;
        v1->f0x58_16 = 0;
        v1->f0x5c_32 = 0xffffffff;
        v1->f0x60_64 = 0;
        this->f0x20_64 = (uint64_t)v1;
        v1->f0x14_32 = a2->f0x14_32;
        v1->f0xc_64 = (uint64_t)&v1->f0x40_64;
        v1->f0x68_32 = 0xffffffff;
        v3 = (struct s_1410a7600_33 *)a2->f0xc_64;
        if (v3 != NULL) {
            *(uint128_u *)&v1->f0x40_64 = *(uint128_u *)v3;
            *(uint128_u *)&v1->f0x50_64 = *(uint128_u *)((void *)v3 + 16);
            v1->f0x60_64 = v3->f0x20_64;
        }
        v4 = (uint32_t)v1->f0x58_8 << 1;
        v1->f0x8_32 = a2->f0x8_32;
        v5 = (v4 ^ v1->f0x6c_32) & 2;
        v1->f0x0_64 = 0;
        v6 = v5 ^ v1->f0x6c_32;
        v7 = a2->f0x14_32;
        v1->f0x6c_32 = v6;
        v1->f0x14_32 = v7;
        if (a2->f0x0_64 != 0) {
            v1->f0x6c_32 = v6 | 1;
            v8 = wcslen(a2->f0x0_64) /* likely */ + 1;
            v9 = (void *)AK__MemoryMgr__Malloc(7, v8 << 1) /* likely */;
            v1->f0x0_64 = (uint64_t)v9;
            if (v9 == NULL) {
                return 52;
            }
            sub_140da41a0(v9, a2->f0x0_64, v8);
        }
        *(uint8_t *)(this->f0x20_64 + 89) = a3;
        *(ptr_u *)(this->f0x20_64 + 24) = (void *)sub_1410a7390;
        *(ptr_u *)(this->f0x20_64 + 32) = this;
        v10 = (struct s_1410a7600_32 *)this->f0x20_64;
        this->f0x7c_32 = 2;
        v11 = v10->f0x0_64;
        if (v11 == 0) {
            sub_140da9b70(local_38, 11, u"%u", v10->f0x8_32) /* likely */;
            EnterCriticalSection((void *)this + 48) /* likely */;
            if (this->f0x68_64 != 0) {
                AK__MemoryMgr__Free(7) /* likely */;
                this->f0x68_64 = 0;
            }
            v12 = wcslen(local_38) /* likely */ + 1;
            v13 = v12 < 64 ? v12 : 64;
            v14 = (struct s_1410a7600_34 *)AK__MemoryMgr__Malloc(7, v13 << 1) /* likely */;
            this->f0x68_64 = (uint64_t)v14;
            if (v14 == NULL) goto L_b21;
            if (v12 <= 63) {
                sub_140da41a0(v14, local_38, v13);
                goto L_b21;
            }
            v15 = (uint64_t)local_58 + (v12 << 1) - 96;
        } else {
            EnterCriticalSection((void *)this + 48, __noarg, __noarg, v10) /* likely */;
            if (this->f0x68_64 != 0) {
                AK__MemoryMgr__Free(7) /* likely */;
                this->f0x68_64 = 0;
            }
            v16 = wcslen(v11) /* likely */ + 1;
            v13 = v16 < 64 ? v16 : 64;
            v14 = (struct s_1410a7600_34 *)AK__MemoryMgr__Malloc(7, v13 << 1) /* likely */;
            this->f0x68_64 = (uint64_t)v14;
            if (v14 == NULL) goto L_b21;
            if (v16 <= 63) {
                sub_140da41a0(v14, v11, v13);
                goto L_b21;
            }
            v15 = v11 - 128 + (v16 << 1);
        }
        sub_140da41a0(v14, v15, v13);
        *(uint16_u *)this->f0x68_64 = 46;
        *(uint16_u *)(this->f0x68_64 + 2) = 46;
        *(uint16_u *)(this->f0x68_64 + 4) = 46;
    L_b21:
        LeaveCriticalSection((void *)this + 48) /* likely */;
        v2 = sub_1410a71b0(this);
    }
    return v2;
}
