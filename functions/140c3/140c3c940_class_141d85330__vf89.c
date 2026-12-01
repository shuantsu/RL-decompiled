/* class_141d85330::vf89 @ 0x140c3c940
 * name: class_141d85330::vf89 (vtable); C name class_141d85330__vf89
 * 378 bytes, 22 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3c981 sub_14038e7a0
 *   0x140c3c997 lstrlenA (import)
 *   0x140c3c9c8 sub_140324c10
 *   0x140c3c9e6 memcpy (import)
 *   0x140c3ca1c sub_140324c10
 *   0x140c3ca2d memcpy (import)
 *   0x140c3ca52 sub_140324c10
 *   0x140c3ca62 sub_140324820
 *   0x140c3ca8a sub_14038f780
 *   0x140c3ca9d __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d85330 (slot 89, overrides class_141c73d28::vf89) [likely]
 * vtable slots:
 *   slot 89 of 0x141d85330 vtable_141d85330 [code]
 * interface:
 *   signature: i64@rax class_141d85330__vf89(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d85330; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_32, f0xb4_32 */

struct s_140c3c940_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3c940_1) == 12, "");

// 0x140c3c940 class_141d85330__vf89 (378 bytes)
// likely: the result (heuristic)
struct class_141d85330 *class_141d85330__vf89(struct class_141d85330 *this, struct s_140c3c940_1 *a2)
{
    void *v1, *v10;
    uint64_t v2, v5, v6, v7, v9;
    uint32_t v3, v8;
    bool v4;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[128];
    uint64_t local_38;

    if (a2->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a2->f0x0_64;
    }
    sub_14038e7a0(local_b8, v1);
    v2 = local_38;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)lstrlenA(v2) /* likely */;
        v2 = local_38;
    }
    local_c8 = 0;
    local_c0 = v3;
    local_bc = v3;
    v4 = (int32_t)v3 < 1;
    if (v4) {
        v5 = 0;
        v6 = 0;
    } else {
        v5 = sub_140324c10(0, v3, 8) /* likely */;
        local_c8 = v5;
        v2 = local_38;
        v6 = v5;
    }
    v7 = (int32_t)v3;
    memcpy(v5, v2, v7) /* likely */;
    if ((void *)&this->f0xa8_64 != &local_c8) {
        this->f0xb0_32 = 0;
        v8 = this->f0xb4_32;
        if (v4) {
            if (v8 != 0) {
                this->f0xb4_32 = 0;
                v9 = this->f0xa8_64;
                if (v9 != 0) {
                    this->f0xa8_64 = sub_140324c10(v9, 0, 8) /* likely */;
                }
            }
        } else {
            if (v8 != v3) {
                this->f0xb4_32 = v3;
                this->f0xa8_64 = sub_140324c10(this->f0xa8_64, v3, 8) /* likely */;
            }
            memcpy(this->f0xa8_64, v6, v7) /* likely */;
            this->f0xb0_32 = v3;
        }
    }
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    v10 = (void *)local_38;
    if (v10 != NULL) {
        *(uint8_t *)v10 = 0;
        if (local_38 != (uint64_t)local_b8) {
            sub_14038f780();
        }
    }
    return this;
}
