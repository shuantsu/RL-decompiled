/* class_141d60e88::vf5 @ 0x140b8b6d0
 * name: class_141d60e88::vf5 (vtable); C name class_141d60e88__vf5
 * 517 bytes, 27 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8b6ef sub_14038f5c0
 *   0x140b8b707 sub_140434b30
 *   0x140b8b71e sub_140534190
 *   0x140b8b747 TryEnterCriticalSection (import)
 *   0x140b8b758 EnterCriticalSection (import)
 *   0x140b8b7dc sub_140324c10
 *   0x140b8b7f7 memcpy (import)
 *   0x140b8b843 sub_140324c10
 *   0x140b8b862 memcpy (import)
 *   0x140b8b87e sub_140b9c4f0
 *   0x140b8b899 sub_140324820
 *   0x140b8b8ad sub_140b8b8e0
 *   0x140b8b8ba LeaveCriticalSection (import)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d60e88 (slot 5, overrides class_141be4af0::vf5) [likely]
 * vtable slots:
 *   slot 5 of 0x141d60e88 vtable_141d60e88 [code]
 * interface:
 *   signature: void class_141d60e88__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140434b30_1; /* likely: accessed elsewhere (types.h) */

struct class_141d60e88; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x78_64, f0x80_32, f0x110_64, f0x148_32 */

struct s_140434b30_0; /* likely: accessed elsewhere (types.h) */

struct s_140b8b6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[47];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8b6d0_32) == 68, "");

// 0x140b8b6d0 class_141d60e88__vf5 (517 bytes)
// likely: that there is no result (heuristic)
void class_141d60e88__vf5(struct class_141d60e88 *this, struct s_140434b30_1 *a2)
{
    struct s_140434b30_0 *v1;
    struct s_140434b30_0 *v2;
    void *v3;
    struct s_140b8b6d0_32 *v4, *v15;
    uint32_t v5, v6;
    int32_t v7, v8, v10, v12, v13, v14;
    uint64_t v9, v11;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_140434b30_0 *)sub_14038f5c0(480) /* likely */;
    shadow_2 = (uint64_t)v1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140434b30_0 *)sub_140434b30(v1, a2);
    }
    sub_140534190(this, v2, shadow_0);
    if (this->f0x110_64 == 0) {
        return;
    }
    shadow_2 = (uint64_t)this + 336;
    v3 = (void *)this + 344;
    if ((uint32_t)TryEnterCriticalSection(v3) /* likely */ == 0) {
        EnterCriticalSection(v3) /* likely */;
    }
    v4 = (struct s_140b8b6d0_32 *)this->f0x110_64;
    if (v4->f0xc_32 == 1) {
        v5 = this->f0x148_32;
        if (v4->f0x10_8 == 0) {
            v6 = v5;
        } else {
            v7 = v4->f0x40_32;
            v8 = v5 << 1;
            if (v8 > 0) {
                v6 = v8 < v7 ? v8 : v7;
            } else {
                v6 = 1;
            }
        }
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        if ((void *)&local_48 == &this->f0x68_64) {
            v9 = 0;
            v10 = 0;
            v11 = 0;
        } else {
            v12 = this->f0x70_32;
            if (v12 < 1) {
                v9 = 0;
                v10 = 0;
                v11 = 0;
            } else {
                *(uint32_u *)local_40 = 0;
                *(uint32_u *)&local_40[4] = v12;
                v11 = sub_140324c10(0, (uint32_t)(v12 << 3), 8) /* likely */;
                local_48 = v11;
                memcpy(v11, this->f0x68_64, (int64_t)(int32_t)this->f0x70_32 << 3) /* likely */;
                v9 = this->f0x70_32;
                v10 = v12;
            }
            *(uint32_u *)local_40 = v9;
        }
        if ((void *)&local_48 != &this->f0x78_64) {
            v13 = this->f0x80_32;
            if (v13 >= 1) {
                v14 = (uint32_t)v13 + v9;
                if (v14 > v10) {
                    *(uint32_u *)&local_40[4] = v14;
                    if (v11 != 0 || v14 >= 1) {
                        v11 = sub_140324c10(v11, (uint32_t)(v14 << 3), 8) /* likely */;
                        local_48 = v11;
                    }
                }
                memcpy(v11 + ((int64_t)(int32_t)v9 << 3), this->f0x78_64, (int64_t)(int32_t)this->f0x80_32 << 3) /* likely */;
                *(uint32_u *)local_40 = (uint32_t)v9 + this->f0x80_32;
            }
        }
        sub_140b9c4f0(this->f0x110_64, v6, &local_48);
        *(uint32_u *)(this->f0x110_64 + 12) = 0;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
    }
    v15 = (struct s_140b8b6d0_32 *)this->f0x110_64;
    sub_140b8b8e0(v15, v2, v15->f0x40_32);
    LeaveCriticalSection(v3) /* likely */;
    return;
}
