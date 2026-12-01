/* class_141e1e418::class_141e1e418 @ 0x140d13e20
 * name: class_141e1e418::class_141e1e418 (vtable); C name class_141e1e418__ctor
 * 613 bytes, 37 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d13ead sub_14038eaa0
 *   0x140d13ec9 wcslen (import)
 *   0x140d13ef5 sub_140324c10
 *   0x140d13f12 memcpy (import)
 *   0x140d13f2a sub_140324820
 *   0x140d13f45 sub_140324820
 *   0x140d13f6e sub_14038f780
 *   0x140d13f87 sub_14038eaa0
 *   0x140d13fa3 wcslen (import)
 *   0x140d13fcf sub_140324c10
 *   0x140d13fec memcpy (import)
 *   0x140d14004 sub_140324820
 *   0x140d1401f sub_140324820
 *   0x140d1404b sub_14038f780
 *   0x140d1405f __security_check_cookie
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141e1e418 g_141e1e418 stored
 * constructor candidate of class_141e1e418 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141e1e418__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1e418; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x28_64, f0x2c_32, f0x30_64, f0x38_32, f0x38_64, f0x3c_32, f0x40_32 */

struct s_140d13e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d13e20_32) == 264, "");

struct s_140d13e20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d13e20_33) == 264, "");

// 0x140d13e20 class_141e1e418__ctor (613 bytes)
// likely: the result (heuristic)
struct class_141e1e418 *class_141e1e418__ctor(struct class_141e1e418 *this, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3, *v7, *v8, *v12;
    uint64_t v4, v5, v6, v9, v10, v11;
    uint64_t local_288;
    uint32_t local_280;
    uint32_t local_27c;
    uint64_t local_278;
    uint32_t local_270;
    uint32_t local_26c;
    uint64_t local_268;
    uint8_t local_258[256];
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    local_268 = (uint64_t)this;
    v1 = (void *)a5;
    v2 = (void *)a6;
    this->f0x8_64 = 0;
    this->vt = (void *)&g_141e1e418;
    this->f0x10_64 = a2;
    this->f0x18_64 = (uint64_t)a3;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = a4;
    if (v1 != NULL) {
        v3 = *(ptr_u *)(sub_14038eaa0(local_258, v1) + 256);
        if (v3 == NULL || *(uint16_u *)v3 == 0) {
            v4 = 0;
        } else {
            v4 = (uint32_t)(wcslen(v3) /* likely */ + 1);
        }
        local_288 = 0;
        local_280 = v4;
        local_27c = v4;
        if ((int32_t)v4 < 1) {
            v5 = 0;
        } else {
            v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
            local_288 = v5;
        }
        if ((uint32_t)v4 != 0) {
            memcpy(v5, v3, (int64_t)(int32_t)v4 << 1) /* likely */;
        }
        if ((void *)&this->f0x20_64 != &local_288) {
            v6 = this->f0x20_64;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
            }
            this->f0x20_64 = v5;
            this->f0x28_32 = v4;
            this->f0x2c_32 = v4;
            v5 = 0;
        }
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        v7 = (void *)local_158;
        if (v7 != NULL) {
            *(uint16_u *)v7 = 0;
            if (local_158 != (uint64_t)local_258) {
                sub_14038f780();
            }
        }
    }
    if (v2 == NULL) {
        return this;
    }
    v8 = *(ptr_u *)(sub_14038eaa0(local_148, v2) + 256);
    if (v8 == NULL || *(uint16_u *)v8 == 0) {
        v9 = 0;
    } else {
        v9 = (uint32_t)(wcslen(v8) /* likely */ + 1);
    }
    local_278 = 0;
    local_270 = v9;
    local_26c = v9;
    if ((int32_t)v9 < 1) {
        v10 = 0;
    } else {
        v10 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
        local_278 = v10;
    }
    if ((uint32_t)v9 != 0) {
        memcpy(v10, v8, (int64_t)(int32_t)v9 << 1) /* likely */;
    }
    if ((void *)&this->f0x30_64 != &local_278) {
        v11 = this->f0x30_64;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        this->f0x30_64 = v10;
        this->f0x38_32 = v9;
        this->f0x3c_32 = v9;
        v10 = 0;
    }
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    v12 = (void *)local_48;
    if (v12 != NULL) {
        *(uint16_u *)v12 = 0;
        if (local_48 != (uint64_t)local_148) {
            sub_14038f780();
        }
    }
    return this;
}
