/* class_141f1a728::vf1 @ 0x140fef080
 * name: class_141f1a728::vf1 (vtable); C name class_141f1a728__vf1
 * 477 bytes, 23 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fef089 class_141f1a6b8::vf1
 *   0x140fef09e void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fef14e CreateEventW (import)
 *   0x140fef184 CreateThread (import)
 *   0x140fef1a4 sub_140fa3770
 *   0x140fef1b6 SetThreadPriority (import)
 *   0x140fef1d3 CloseHandle (import)
 *   0x140fef1fa GetCurrentProcess (import)
 *   0x140fef20d GetProcessAffinityMask (import)
 *   0x140fef224 SetThreadAffinityMask (import)
 *   0x140fef236 ResumeThread (import)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1a778 "AK::BankManager"
 * globals:
 *   0x142518560 g_142518560 read 4
 *   0x142518564 g_142518564 read 4
 *   0x142518568 g_142518568 read 4
 *   0x1425188d0 g_1425188d0 read|write 8
 * class: class_141f1a728 (slot 1, overrides class_141f1a6b8::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x141f1a728 vtable_141f1a728 [code]
 * interface:
 *   signature: i32@rax class_141f1a728__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140f98250 at 0x140f9853c, through class_141f1a6b8::vf1
 */
struct class_141f1a728; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x100_8, f0x140_64, f0x148_64, f0x150_32 */

struct s_140fef080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fef080_32) == 40, "");

// 0x140fef080 class_141f1a728__vf1 (477 bytes)
// likely: the result (heuristic)
int32_t class_141f1a728__vf1(struct class_141f1a728 *this)
{
    uint64_t v1, v6, v7, v9;
    void *v2;
    struct s_140fef080_32 *v3;
    uint32_t v4, v5, v8, v10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = class_141f1a6b8__vf1((struct class_141f1a6b8 *)this);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (void *)AK__MemoryMgr__Malloc(0, 880) /* likely */;
    this->f0x148_64 = (uint64_t)v2;
    if (v2 == NULL) {
        return 52;
    }
    this->f0x150_32 = 10;
    this->f0x140_64 = (uint64_t)v2;
    v3 = v2 + 16;
    v4 = 0;
    for (;;) {
        if ((uint64_t)v3 != 8) {
            *(uint32_u *)((void *)v3 - 8) = 0xffffffff;
            *(uint64_u *)((void *)v3 - 4) = 0;
            v3->f0x8_64 = 0;
            v3->f0x10_8 = 0;
            v3->f0x18_64 = 0;
            v3->f0x20_64 = 0;
        }
        v5 = v4 + 1;
        *(ptr_u *)v2 = (void *)v3 + 72;
        if (v5 < this->f0x150_32) {
            v3 = (void *)v3 + 88;
            v2 = v2 + 88;
            v4 = v5;
        } else {
            break;
        }
    }
    *(uint64_u *)v2 = 0;
    if (*(uint64_u *)&g_1425188d0 != 0) {
        return 2;
    }
    this->f0x100_8 = 0;
    v6 = CreateEventW(0, 0, 0, 0) /* likely */;
    this->f0xf8_64 = v6;
    if (v6 == 0) {
        return 2;
    }
    v7 = CreateThread(0, *(uint32_u *)&g_142518568, sub_140feeec0, this, 4, &shadow_1) /* likely */;
    *(uint64_u *)&g_1425188d0 = v7;
    if (v7 == 0) {
        *(uint64_u *)&g_1425188d0 = 0;
        return 2;
    }
    sub_140fa3770(__noarg, shadow_1, "AK::BankManager");
    if ((uint32_t)SetThreadPriority(*(uint64_u *)&g_1425188d0, *(uint32_u *)&g_142518560) /* likely */ != 0 || *(uint32_u *)&g_142518560 == 0x10000) {
        v8 = *(uint32_u *)&g_142518564;
        if (v8 != 0) {
            v9 = GetCurrentProcess() /* likely */;
            if ((uint32_t)GetProcessAffinityMask(v9, &shadow_2, shadow_3) /* likely */ == 0) {
                v10 = v8;
            } else {
                v10 = v8 & shadow_2;
            }
            if (SetThreadAffinityMask(*(uint64_u *)&g_1425188d0, v10) /* likely */ == 0) {
                CloseHandle(*(uint64_u *)&g_1425188d0) /* likely */;
                *(uint64_u *)&g_1425188d0 = 0;
                return 2;
            }
        }
        if ((uint32_t)ResumeThread(*(uint64_u *)&g_1425188d0) /* likely */ != 0) {
            if (*(uint64_u *)&g_1425188d0 == 0) {
                return 2;
            }
            return 1;
        }
        CloseHandle(*(uint64_u *)&g_1425188d0) /* likely */;
    } else {
        CloseHandle(*(uint64_u *)&g_1425188d0) /* likely */;
    }
    *(uint64_u *)&g_1425188d0 = 0;
    return 2;
}
