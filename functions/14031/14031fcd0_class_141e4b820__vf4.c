/* class_141e4b820::vf4 @ 0x14031fcd0
 * name: class_141e4b820::vf4 (vtable); C name class_141e4b820__vf4
 * 719 bytes, 32 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031fd09 TryEnterCriticalSection (import)
 *   0x14031fd16 EnterCriticalSection (import)
 *   0x14031fda4 sub_140ddc960
 *   0x14031fdc0 (indirect)
 *   0x14031fdeb memcpy (import)
 *   0x14031fe2e sub_140ddc960
 *   0x14031fe4b (indirect)
 *   0x14031fe89 sub_14031e370
 *   0x14031fea0 sub_140ddc960
 *   0x14031feb2 (indirect)
 *   0x14031fedf sub_1402d7bd0
 *   0x14031ff05 sub_140ddc960
 *   0x14031ff21 (indirect)
 *   0x14031ff34 sub_140312040
 *   0x14031ff43 (indirect)
 *   0x14031ff58 sub_140ddc960
 *   0x14031ff6e (indirect)
 *   0x14031ff75 LeaveCriticalSection (import)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423db754 g_1423db754 read 4
 * class: class_141e4b820 (slot 4, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 4 of 0x141e4b820 vtable_141e4b820 [code]
 *   slot 4 of 0x141e4b8f0 vtable_141e4b8f0 [code]
 *   slot 4 of 0x141e4b9c8 vtable_141e4b9c8 [code]
 * interface:
 *   signature: i64@rax class_141e4b820__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14031fcd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031fcd0_1) == 12, "");

struct class_141e4b820; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x78_64, f0x80_32, f0x84_32, f0x88_64, f0x98_64 */

struct s_14031fcd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031fcd0_32) == 52, "");

// 0x14031fcd0 class_141e4b820__vf4 (719 bytes)
// likely: the result (heuristic)
uint64_t class_141e4b820__vf4(struct class_141e4b820 *this, struct s_14031fcd0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v7, v9, v17;
    uint32_t v3;
    int32_t v6, v13, v14, v15, v16;
    void *v8, *v10, *v12, *v18, *v19, *v20;
    struct s_14031fcd0_32 *v11;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x20_64;
    shadow_0 = v1;
    v2 = v1 + 8;
    if ((uint32_t)TryEnterCriticalSection(v2) /* likely */ == 0) {
        EnterCriticalSection(v2) /* likely */;
    }
    local_90 = 0xffffffff;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    local_78 = 0xffffffffffffffff;
    local_70 = 0xffffffffffffffff;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_48 = 0;
    v3 = local_44 & 0xfffffffa;
    local_44 = v3;
    local_30 = 0;
    local_40 = 0;
    local_38 = 0;
    v4 = this->f0x98_64;
    local_98 = v4;
    this->f0x98_64 = v4 + 1;
    if ((void *)&local_88 == a2) {
        v5 = 0;
    } else {
        v6 = a2->f0x8_32;
        *(uint32_u *)&local_80[4] = v6;
        *(uint32_u *)local_80 = v6;
        if (v6 < 1) {
            v7 = 0;
            v5 = 0;
        } else {
            v8 = *(ptr_u *)&g_1423b8e90;
            if (v8 == NULL) {
                sub_140ddc960();
                v8 = *(ptr_u *)&g_1423b8e90;
            }
            v7 = VCALL(v8, 3)(v8, 0, (uint32_t)(v6 << 1), 8) /* likely */;
            local_88 = v7;
            v5 = v7;
        }
        if (v6 != 0) {
            if (a2->f0x8_32 == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = a2->f0x0_64;
            }
            memcpy(v7, v9, (int64_t)v6 << 1) /* likely */;
        }
    }
    local_50 = 0;
    local_48 = 1;
    local_44 = v3 | 1;
    if (*(uint32_u *)&g_1423db754 == 1) {
        local_a8 = 0;
        local_a0 = 26;
        local_9c = 26;
        v10 = *(ptr_u *)&g_1423b8e90;
        if (v10 == NULL) {
            sub_140ddc960();
            v10 = *(ptr_u *)&g_1423b8e90;
        }
        v11 = (struct s_14031fcd0_32 *)VCALL(v10, 3)(v10, 0, 52, 8) /* likely */;
        local_a8 = (uint64_t)v11;
        *(uint64_u *)v11 = 0x75006500750051;
        *(uint64_u *)((void *)v11 + 8) = 0x73006500440065;
        *(uint64_u *)((void *)v11 + 16) = 0x79006f00720074;
        *(uint64_u *)((void *)v11 + 24) = 0x64006e00610048;
        *(uint64_u *)((void *)v11 + 32) = 0x6500520065006c;
        *(uint64_u *)((void *)v11 + 40) = 0x73006500750071;
        v11->f0x30_32 = 116;
        sub_14031e370(this, &local_a8, &local_98);
        if (v11 != NULL) {
            v12 = *(ptr_u *)&g_1423b8e90;
            if (v12 == NULL) {
                sub_140ddc960();
                v12 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v12, 4)(v12, v11) /* likely */;
        }
        v5 = local_88;
        v4 = local_98;
    }
    v13 = this->f0x80_32;
    v14 = v13 + 1;
    this->f0x80_32 = v14;
    v15 = this->f0x84_32;
    if (v14 > v15) {
        v16 = (uint32_t)sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 112);
        this->f0x84_32 = v16;
        v17 = this->f0x78_64;
        if (v17 != 0 || v16 >= 1) {
            v18 = *(ptr_u *)&g_1423b8e90;
            if (v18 == NULL) {
                sub_140ddc960();
                v18 = *(ptr_u *)&g_1423b8e90;
            }
            this->f0x78_64 = VCALL(v18, 3)(v18, v17, (uint32_t)(v16 * 112), 8) /* likely */;
        }
    }
    sub_140312040((int64_t)v13 * 112 + this->f0x78_64, &local_98);
    v19 = (void *)this->f0x88_64;
    VCALL(v19, 2)(v19) /* likely */;
    if (v5 != 0) {
        v20 = *(ptr_u *)&g_1423b8e90;
        if (v20 == NULL) {
            sub_140ddc960();
            v20 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v20, 4)(v20, v5) /* likely */;
    }
    LeaveCriticalSection(v2) /* likely */;
    return v4;
}
