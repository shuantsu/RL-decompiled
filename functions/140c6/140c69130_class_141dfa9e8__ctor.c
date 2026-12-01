/* class_141dfa9e8::class_141dfa9e8 @ 0x140c69130
 * name: class_141dfa9e8::class_141dfa9e8 (vtable); C name class_141dfa9e8__ctor
 * 790 bytes, 25 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6916c class_141ba3ad8::class_141ba3ad8
 *   0x140c69224 lstrlenA (import)
 *   0x140c6925b sub_14038f5c0
 *   0x140c69277 MultiByteToWideChar (import)
 *   0x140c692b4 sub_1405674f0
 *   0x140c692dd sub_14038f780
 *   0x140c69344 lstrlenA (import)
 *   0x140c6937e sub_14038f5c0
 *   0x140c6939a MultiByteToWideChar (import)
 *   0x140c693d4 sub_140567530
 *   0x140c69400 sub_14038f780
 *   0x140c69426 __security_check_cookie
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b90eb8 g_141b90eb8 stored
 *   0x141dfa9e8 g_141dfa9e8 stored
 *   0x142312280 g_142312280 addr
 *   0x142312310 g_142312310 addr
 *   0x14231c620 g_14231c620 read|addr|indexed 8
 * constructor candidate of class_141dfa9e8 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141dfa9e8__ctor(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14055ef50_1; /* likely: accessed elsewhere (types.h) */

struct class_141dfa9e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x176_16, f0x17c_16 */

struct s_140c69130_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c69130_32) == 6, "");

struct s_140c69130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c69130_33) == 48, "");

struct s_140c69130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c69130_34) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

struct s_140c69130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c69130_35) == 32, "");

// 0x140c69130 class_141dfa9e8__ctor (790 bytes)
// likely: the result (heuristic)
struct class_141dfa9e8 *class_141dfa9e8__ctor(struct class_141dfa9e8 *this, int32_t a2, struct s_14055ef50_1 *a3)
{
    struct s_140c69130_32 *v1;
    uint64_t v2, v3, v7, v8, v13, v17, v18;
    uint32_t v4, v9, v10, v12, v14, v19, v20, v22;
    void *v5, *v6, *v11, *v15, *v16, *v21;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint8_t local_268[256];
    uint64_t local_168;
    uint8_t local_158[256];
    uint64_t local_58;

    local_280 = (uint64_t)a3;
    local_278 = (uint64_t)this;
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a3);
    this->vt = (void *)&g_141dfa9e8;
    this->f0x28_64 = (uint64_t)&g_141b90eb8;
    v1 = (void *)this + 288;
    v2 = 14;
    do {
        v1->f0x0_32 = 0;
        v1->f0x4_16 = 0;
        v1 = (void *)v1 + 6;
        v2 = v2 - 1;
    } while (v2 != 0);
    this->f0x176_16 = 0;
    this->f0x17c_16 = 0;
    this->f0x118_64 = *(uint64_u *)(g_14231c620 + ((int64_t)a2 << 3));
    v3 = 0;
    v4 = 0;
    v5 = (void *)&g_142312310;
    do {
        if (*(int16_u *)(*(uint64_u *)(this->f0x118_64 + 40) + v3) < 0) goto continue_b12;
        v6 = (void *)this + ((uint64_t)v4 + 48) * 6;
        local_288 = (uint64_t)v6;
        v7 = *(uint64_u *)v5;
        if (v7 == 0) {
            local_168 = 0;
            v8 = 0;
        } else {
            v9 = (uint32_t)lstrlenA(v7) /* likely */;
            v10 = v9 + 1;
            if (v10 < 129) {
                v8 = (uint64_t)local_268;
            } else {
                v8 = sub_14038f5c0(mulhi_u64((uint64_t)v10 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v10 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, v7, v9, v8, v10) /* likely */;
            *(uint16_u *)(v8 + ((uint64_t)v9 << 1)) = 0;
            local_168 = v8;
            v6 = (void *)local_288;
        }
        sub_1405674f0(v6, *(uint64_u *)(local_280 + 24), v8);
        v11 = (void *)local_168;
        if (v11 == NULL) goto continue_b12;
        *(uint16_u *)v11 = 0;
        if (local_168 != (uint64_t)local_268) {
            sub_14038f780();
        }
    continue_b12:
        v12 = v4 + 1;
        v3 = v3 + 10;
        v4 = v12;
        v5 = v5 + 8;
    } while (v4 < 14);
    v13 = 0;
    v14 = 0;
    v15 = (void *)&g_142312280;
    do {
        if (*(int16_u *)(*(uint64_u *)(this->f0x118_64 + 24) + v13) < 0) goto continue_b23;
        v16 = (void *)this + ((uint64_t)v14 + 62) * 6;
        local_288 = (uint64_t)v16;
        v17 = *(uint64_u *)v15;
        if (v17 == 0) {
            local_58 = 0;
            v18 = 0;
        } else {
            v19 = (uint32_t)lstrlenA(v17) /* likely */;
            v20 = v19 + 1;
            if (v20 < 129) {
                v18 = (uint64_t)local_158;
            } else {
                v18 = sub_14038f5c0(mulhi_u64((uint64_t)v20 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v20 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, v17, v19, v18, v20) /* likely */;
            *(uint16_u *)(v18 + ((uint64_t)v19 << 1)) = 0;
            local_58 = v18;
            v16 = (void *)local_288;
        }
        sub_140567530(v16, *(uint64_u *)(local_280 + 24), v18);
        v21 = (void *)local_58;
        if (v21 == NULL) goto continue_b23;
        *(uint16_u *)v21 = 0;
        if (local_58 != (uint64_t)local_158) {
            sub_14038f780();
        }
    continue_b23:
        v22 = v14 + 1;
        v13 = v13 + 10;
        v14 = v22;
        v15 = v15 + 8;
    } while (v14 < 2);
    return this;
}
