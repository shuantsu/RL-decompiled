/* class_141f1a728::vf3 @ 0x140fef2a0
 * name: class_141f1a728::vf3 (vtable); C name class_141f1a728__vf3
 * 543 bytes, 28 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fef2c7 EnterCriticalSection (import)
 *   0x140fef2e2 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fef3c1 sub_141050d10
 *   0x140fef45c void AK::MemoryMgr::Free(int, void*)
 *   0x140fef473 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140fef47f SetEvent (import)
 *   0x140fef490 sub_140fedc50
 *   0x140fef49c LeaveCriticalSection (import)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a728 (slot 3, overrides class_141f1a6b8::vf3) [likely]
 * vtable slots:
 *   slot 3 of 0x141f1a728 vtable_141f1a728 [code]
 * interface:
 *   signature: i32@rax class_141f1a728__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a728; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x130_64, f0x138_64, f0x140_64, f0x148_64, f0x150_32, f0x154_32 */

struct s_140fef2a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fef2a0_1) == 48, "");

struct s_140fef2a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fef2a0_32 * */
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fef2a0_32) == 56, "");

// 0x140fef2a0 class_141f1a728__vf3 (543 bytes)
// likely: the result (heuristic)
int32_t class_141f1a728__vf3(struct class_141f1a728 *this, struct s_140fef2a0_1 *a2)
{
    void *v1;
    struct s_140fef2a0_32 *v2, *v4, *v5, *v6, *v11, *v12, *v13;
    uint32_t v3, v7, v8, v9, v10, v14;
    uint64_t v15, v16;

    v1 = (void *)this + 264;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_140fef2a0_32 *)this->f0x140_64;
    if (v2 == NULL) {
        v2 = (struct s_140fef2a0_32 *)AK__MemoryMgr__Malloc(0, 88) /* likely */;
        if (v2 == NULL) {
            v3 = 52;
            sub_140fedc50((void *)a2 + 16);
            LeaveCriticalSection(v1) /* likely */;
            return v3;
        }
        if ((uint64_t)v2 != 0xfffffffffffffff8) {
            v2->f0x8_32 = 0xffffffff;
            v2->f0xc_64 = 0;
            v2->f0x18_64 = 0;
            v2->f0x20_8 = 0;
            v2->f0x28_64 = 0;
            v2->f0x30_64 = 0;
        }
        v2->f0x0_64 = this->f0x140_64;
        this->f0x140_64 = (uint64_t)v2;
    }
    v4 = (struct s_140fef2a0_32 *)this->f0x138_64;
    if (v4 != NULL) {
        v4->f0x0_64 = (uint64_t)v2;
    } else {
        this->f0x130_64 = (uint64_t)v2;
    }
    v5 = (struct s_140fef2a0_32 *)this->f0x140_64;
    this->f0x138_64 = (uint64_t)v5;
    this->f0x140_64 = v5->f0x0_64;
    v5->f0x0_64 = 0;
    this->f0x154_32 = this->f0x154_32 + 1;
    v6 = (struct s_140fef2a0_32 *)this->f0x138_64;
    v7 = (uint64_t)v6 != 0xfffffffffffffff8 ? (uint32_t)1 : 52;
    *(uint128_u *)&v6->f0x8_32 = *(uint128_u *)a2;
    *(uint128_u *)&v6->f0x18_64 = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)&v6->f0x28_64 = *(uint128_u *)&a2->f0x20_64;
    *(uint128_u *)((void *)v6 + 56) = *(uint128_u *)((void *)a2 + 48);
    *(uint128_u *)((void *)v6 + 72) = *(uint128_u *)((void *)a2 + 64);
    if ((uint64_t)v6 == 0xfffffffffffffff8 || a2->f0x20_64 == 0) {
        if (v7 != 1) {
            v3 = v7;
            sub_140fedc50((void *)a2 + 16);
            LeaveCriticalSection(v1) /* likely */;
            return v3;
        }
        v3 = v7;
    } else {
        v8 = (uint32_t)sub_141050d10((void *)this + 240, a2->f0x28_64);
        if (v8 != 1) {
            v9 = this->f0x154_32;
            v10 = v9 - 1;
            if (v10 >= v9) {
                v3 = v8;
                sub_140fedc50((void *)a2 + 16);
                LeaveCriticalSection(v1) /* likely */;
                return v3;
            }
            v11 = (struct s_140fef2a0_32 *)this->f0x130_64;
            if (v9 == 1) {
                v12 = v11;
                v13 = NULL;
            } else {
                v13 = v11;
                v14 = v10;
                for (;;) {
                    v12 = (struct s_140fef2a0_32 *)v13->f0x0_64;
                    if (v14 != 1) {
                        v13 = v12;
                        v14 = v14 - 1;
                    } else {
                        break;
                    }
                }
            }
            v15 = v12->f0x0_64;
            if (v12 != v11) {
                v13->f0x0_64 = v15;
            } else {
                this->f0x130_64 = v15;
            }
            if ((uint64_t)v12 == this->f0x138_64) {
                this->f0x138_64 = (uint64_t)v13;
            }
            v16 = this->f0x148_64;
            if ((uint64_t)v12 < v16 || (uint64_t)v12 >= (uint64_t)this->f0x150_32 * 88 + v16) {
                AK__MemoryMgr__Free(0) /* likely */;
                this->f0x154_32 = this->f0x154_32 - 1;
                v3 = v8;
                sub_140fedc50((void *)a2 + 16);
                LeaveCriticalSection(v1) /* likely */;
                return v3;
            }
            v12->f0x0_64 = this->f0x140_64;
            this->f0x154_32 = this->f0x154_32 - 1;
            this->f0x140_64 = (uint64_t)v12;
            v3 = v8;
            sub_140fedc50((void *)a2 + 16);
            LeaveCriticalSection(v1) /* likely */;
            return v3;
        }
        v3 = v8;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    SetEvent(this->f0xf8_64, a2) /* likely */;
    LeaveCriticalSection(v1) /* likely */;
    return v3;
}
