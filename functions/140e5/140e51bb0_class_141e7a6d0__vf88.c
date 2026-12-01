/* class_141e7a6d0::vf88 @ 0x140e51bb0
 * name: class_141e7a6d0::vf88 (vtable); C name class_141e7a6d0__vf88
 * 518 bytes, 34 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e51c02 sub_140324c10
 *   0x140e51c25 memcpy (import)
 *   0x140e51c35 sub_1403c4d50
 *   0x140e51c64 sub_140396550
 *   0x140e51c79 sub_140324820
 *   0x140e51ca6 sub_140324c10
 *   0x140e51cd9 sub_140324c10
 *   0x140e51cef memcpy (import)
 *   0x140e51d00 (indirect)
 *   0x140e51d33 sub_140324c10
 *   0x140e51d6f sub_140324c10
 *   0x140e51d94 sub_140324c10
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e5e598 u"%s ReadBunch payload=%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e7a6d0 (slot 88, overrides class_141e7a3a0::vf88) [likely]
 * vtable slots:
 *   slot 88 of 0x141e7a6d0 vtable_141e7a6d0 [code]
 * interface:
 *   signature: i32@rax class_141e7a6d0__vf88(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e7a3a0::vf85 at 0x140e51ddd, through class_141e7a3a0::vf88
 * virtual caller (likely): class_141e7a3a0::vf87 at 0x140e5261f, through class_141e7a3a0::vf88
 */
struct s_140e51bb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e51bb0_1) == 16, "");

struct class_141e7a6d0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0xe8_64, f0xf0_32, f0xf4_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e51bb0 class_141e7a6d0__vf88 (518 bytes)
// likely: the result (heuristic)
int32_t class_141e7a6d0__vf88(struct class_141e7a6d0 *this, struct s_140e51bb0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v7, v10, v13, v15, v16;
    int32_t v4, v6, v8, v9, v11, v12, v14;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        if (this->f0x38_32 != -1) {
            sub_1403c4d50((void *)this + 72, &local_18);
            v2 = *(uint32_u *)local_10;
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 16;
            *(uint32_u *)&local_10[4] = 16;
            v3 = sub_140324c10(0, 32, 8) /* likely */;
            local_18 = v3;
            v4 = *(uint32_u *)local_10;
            if (v4 == 0) {
                v2 = v4;
            } else {
                memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                v2 = *(uint32_u *)local_10;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"%s ReadBunch payload=%d", v2 != 0 ? local_18 : (uint64_t)&g_141a682c0, v1) /* likely */;
        *(uint64_u *)local_10 = 0;
        v5 = local_18;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        v6 = a2->f0x8_32;
        this->f0xf0_32 = 0;
        if (v6 > (int32_t)this->f0xf4_32) {
            this->f0xf4_32 = v6;
            v7 = this->f0xe8_64;
            if (v7 != 0 || v6 >= 1) {
                this->f0xe8_64 = sub_140324c10(v7, (uint32_t)v6, 8) /* likely */;
            }
        }
        if ((void *)&this->f0xe8_64 != a2) {
            v8 = a2->f0x8_32;
            if (v8 >= 1) {
                v9 = this->f0xf0_32 + v8;
                if (v9 > (int32_t)this->f0xf4_32) {
                    this->f0xf4_32 = v9;
                    v10 = this->f0xe8_64;
                    if (v10 != 0 || v9 >= 1) {
                        this->f0xe8_64 = sub_140324c10(v10, (uint32_t)v9, 8) /* likely */;
                    }
                }
                memcpy((int32_t)this->f0xf0_32 + this->f0xe8_64, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32) /* likely */;
                this->f0xf0_32 = this->f0xf0_32 + a2->f0x8_32;
            }
        }
        this->vt->vf89(this) /* likely */;
        v11 = a2->f0x8_32;
        v12 = a2->f0xc_32;
        a2->f0x8_32 = 0;
        if (v11 < 8193) {
            if (v12 <= -1) {
                a2->f0xc_32 = 0;
                v13 = a2->f0x0_64;
                if (v13 != 0) {
                    a2->f0x0_64 = sub_140324c10(v13, 0, 8) /* likely */;
                }
            }
            v14 = this->f0xf4_32;
            this->f0xf0_32 = 0;
            if (v14 > -1) {
                return 1;
            }
            this->f0xf4_32 = 0;
            v15 = this->f0xe8_64;
            if (v15 == 0) {
                return 1;
            }
            v16 = 0;
        } else {
            if (v12 != 8192) {
                a2->f0xc_32 = 8192;
                a2->f0x0_64 = sub_140324c10(a2->f0x0_64, 8192, 8) /* likely */;
            }
            this->f0xf0_32 = 0;
            if (this->f0xf4_32 == 8192) {
                return 1;
            }
            this->f0xf4_32 = 8192;
            v15 = this->f0xe8_64;
            v16 = 8192;
        }
        this->f0xe8_64 = sub_140324c10(v15, v16, 8) /* likely */;
        return 1;
    }
    return 0;
}
