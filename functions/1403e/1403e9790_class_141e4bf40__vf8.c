/* class_141e4bf40::vf8 @ 0x1403e9790
 * name: class_141e4bf40::vf8 (vtable); C name class_141e4bf40__vf8
 * 487 bytes, 29 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e97e4 sub_1402d86e0
 *   0x1403e9937 (indirect)
 *   0x1403e9948 sub_1402d86e0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4bf40 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x141e4bf40 vtable_141e4bf40 [code]
 * interface:
 *   signature: i64@rax class_141e4bf40__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bf40; /* likely: a class, its layout is in types.h; fields used here: f0x30_32 */

struct s_1403e9790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e9790_32) == 28, "");

// 0x1403e9790 class_141e4bf40__vf8 (487 bytes)
// likely: the result (heuristic)
uint64_t class_141e4bf40__vf8(struct class_141e4bf40 *this, void *a2, void *a3)
{
    void *v1, *v7, *v8;
    int32_t v2;
    uint16_t v3, v10, v11, v12;
    uint64_t v4, v5, v6, v9;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_2c[8];

    local_48 = (uint64_t)this + 8;
    local_40 = 0;
    local_3c = 1;
    v1 = (void *)this + 24;
    local_38 = (uint64_t)v1;
    local_30 = 0xffffffff;
    *(uint64_u *)local_2c = 0;
    if (this->f0x30_32 == 0) {
        v2 = 0;
    } else {
        v1 = (void *)sub_1402d86e0(&local_40);
        v2 = *(uint32_u *)local_2c;
    }
    for (;;) {
        if (v2 < 0) break;
        v1 = (void *)local_38;
        if (v2 >= *(int32_u *)(v1 + 24)) break;
        v3 = *(uint16_u *)a3;
        v4 = ((int64_t)v2 << 5) + *(uint64_u *)local_48;
        v5 = *(uint64_u *)(v4 + 16);
        v6 = *(uint64_u *)v4;
        if (v3 == 0) {
            v7 = a3;
            VCALL(a2, 0)(a2, v6, v5, v7) /* likely */;
        } else {
            v8 = a3;
            v9 = v3;
            for (;;) {
                v10 = *(uint16_u *)(v8 + (v6 - (uint64_t)a3));
                if ((uint32_t)((uint64_t)v10 - 140) <= 196) {
                    __unreachable();
                }
                if ((uint16_t)(v10 - 192) < 31 || (uint16_t)(v10 - 65) < 26) {
                    v11 = (uint64_t)v10 + 32;
                } else {
                    v11 = v10;
                }
                if ((uint32_t)(uint16_t)v9 - 140 <= 196) {
                    __unreachable();
                }
                if ((uint16_t)((uint16_t)v9 - 192) < 31 || (uint16_t)(v9 - 65) <= 25) {
                    v9 = (v9 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v9 + 32);
                }
                if (v11 != (uint16_t)v9) break;
                v8 = v8 + 2;
                v12 = *(uint16_u *)v8;
                if (v12 == 0) {
                    VCALL(a2, 0)(a2, v6, v5, v8) /* likely */;
                    break;
                }
                v9 = v12;
            }
        }
        local_30 = local_30 & ~local_3c;
        v1 = (void *)sub_1402d86e0(&local_40);
        v2 = *(uint32_u *)local_2c;
    }
    return (uint64_t)v1;
}
