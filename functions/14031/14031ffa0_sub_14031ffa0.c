/* sub_14031ffa0 @ 0x14031ffa0
 * 838 bytes, 34 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031ffde TryEnterCriticalSection (import)
 *   0x14031ffeb EnterCriticalSection (import)
 *   0x140320079 sub_140ddc960
 *   0x140320095 (indirect)
 *   0x1403200bf memcpy (import)
 *   0x14032016a sub_140ddc960
 *   0x140320187 (indirect)
 *   0x1403201c9 sub_14031e370
 *   0x1403201e0 sub_140ddc960
 *   0x1403201f2 (indirect)
 *   0x140320224 sub_1402d7bd0
 *   0x14032024a sub_140ddc960
 *   0x140320266 (indirect)
 *   0x140320279 sub_140312040
 *   0x140320288 (indirect)
 *   0x14032029d sub_140ddc960
 *   0x1403202b3 (indirect)
 *   0x1403202ba LeaveCriticalSection (import)
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423db754 g_1423db754 read 4
 * class: class_141e4b820 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14031ffa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i64 a11@stack+0x60)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14031ffa0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031ffa0_1) == 12, "");

struct class_141e4b820; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x78_64, f0x80_32, f0x84_32, f0x88_64, f0x98_64 */

struct s_14031ffa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031ffa0_32) == 12, "");

struct s_14031ffa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031ffa0_33) == 30, "");

// 0x14031ffa0 sub_14031ffa0 (838 bytes)
// likely: the result (heuristic)
uint64_t sub_14031ffa0(struct class_141e4b820 *this, struct s_14031ffa0_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint64_t a12)
{
    uint64_t v1, v2, v4, v5, v7, v9, v19;
    uint32_t v3, v10;
    int32_t v6, v15, v16, v17, v18;
    void *v8, *v12, *v14, *v20, *v21, *v22;
    struct s_14031ffa0_32 *v11;
    struct s_14031ffa0_33 *v13;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    v1 = this->f0x20_64;
    shadow_0 = v1;
    v2 = v1 + 8;
    if ((uint32_t)TryEnterCriticalSection(v2) /* likely */ == 0) {
        EnterCriticalSection(v2) /* likely */;
    }
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    local_98 = 0xffffffffffffffff;
    *(uint64_u *)local_90 = 0xffffffffffffffff;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_68 = 0;
    v3 = local_64 & 0xfffffffa;
    local_64 = v3;
    local_50 = 0;
    local_60 = 0;
    local_58 = 0;
    v4 = this->f0x98_64;
    local_b8 = v4;
    this->f0x98_64 = v4 + 1;
    local_b0 = 0xffffffff;
    if ((void *)&local_a8 == a2) {
        v5 = 0;
    } else {
        v6 = a2->f0x8_32;
        *(uint32_u *)&local_a0[4] = v6;
        *(uint32_u *)local_a0 = v6;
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
            local_a8 = v7;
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
    local_98 = shadow_2;
    *(uint32_u *)local_90 = shadow_3;
    *(uint32_u *)&local_90[4] = a5;
    local_88 = a6;
    local_80 = a7;
    local_78 = a8;
    local_70 = a9;
    local_68 = a10;
    v10 = a11;
    local_64 = ((v10 & 1) << 2) | v3;
    if (v10 != 0) {
        v11 = (struct s_14031ffa0_32 *)a12;
        if (v11 != NULL) {
            local_60 = v11->f0x0_64;
            local_58 = v11->f0x8_32;
        }
    }
    if (*(uint32_u *)&g_1423db754 == 1) {
        local_c8 = 0;
        local_c0 = 15;
        local_bc = 15;
        v12 = *(ptr_u *)&g_1423b8e90;
        if (v12 == NULL) {
            sub_140ddc960();
            v12 = *(ptr_u *)&g_1423b8e90;
        }
        v13 = (struct s_14031ffa0_33 *)VCALL(v12, 3)(v12, 0, 30, 8) /* likely */;
        local_c8 = (uint64_t)v13;
        *(uint64_u *)v13 = 0x75006500750051;
        *(uint64_u *)((void *)v13 + 8) = 0x52004f00490065;
        v13->f0x10_64 = 0x65007500710065;
        v13->f0x18_32 = 0x740073;
        v13->f0x1c_16 = 0;
        sub_14031e370(this, &local_c8, &local_b8);
        if (v13 != NULL) {
            v14 = *(ptr_u *)&g_1423b8e90;
            if (v14 == NULL) {
                sub_140ddc960();
                v14 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v14, 4)(v14, v13) /* likely */;
        }
        v5 = local_a8;
        v4 = local_b8;
    }
    local_50 = 0;
    v15 = this->f0x80_32;
    v16 = v15 + 1;
    this->f0x80_32 = v16;
    v17 = this->f0x84_32;
    if (v16 > v17) {
        v18 = (uint32_t)sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 112);
        this->f0x84_32 = v18;
        v19 = this->f0x78_64;
        if (v19 != 0 || v18 >= 1) {
            v20 = *(ptr_u *)&g_1423b8e90;
            if (v20 == NULL) {
                sub_140ddc960();
                v20 = *(ptr_u *)&g_1423b8e90;
            }
            this->f0x78_64 = VCALL(v20, 3)(v20, v19, (uint32_t)(v18 * 112), 8) /* likely */;
        }
    }
    sub_140312040((int64_t)v15 * 112 + this->f0x78_64, &local_b8);
    v21 = (void *)this->f0x88_64;
    VCALL(v21, 2)(v21) /* likely */;
    if (v5 != 0) {
        v22 = *(ptr_u *)&g_1423b8e90;
        if (v22 == NULL) {
            sub_140ddc960();
            v22 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v22, 4)(v22, v5) /* likely */;
    }
    LeaveCriticalSection(v2) /* likely */;
    return v4;
}
