/* class_141b769c8::vf89 @ 0x1403cb8e0
 * name: class_141b769c8::vf89 (vtable); C name class_141b769c8__vf89
 * 345 bytes, 18 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bd840, unwind sub_1419bd870
 * calls:
 *   0x1403cb951 sub_140324c10
 *   0x1403cb9a0 sub_1403c4d50
 *   0x1403cb9ba sub_1402d5010
 *   0x1403cb9db sub_140324820
 *   0x1403cb9fd sub_1403a21c0
 *   0x1403cba09 sub_1402d5010
 *   0x1403cba1e sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141b769c8 (slot 89, overrides class_141a8bc00::vf89) [likely]
 * vtable slots:
 *   slot 89 of 0x141b769c8 vtable_141b769c8 [code]
 * interface:
 *   signature: void class_141b769c8__vf89(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d5010_0; /* likely: accessed elsewhere (types.h) */

struct class_141b769c8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403cb8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb8e0_32) == 124, "");

struct s_1403cb8e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb8e0_33) == 20, "");

struct s_1402d5010_1; /* likely: accessed elsewhere (types.h) */

// 0x1403cb8e0 class_141b769c8__vf89 (345 bytes)
// likely: that there is no result (heuristic)
void class_141b769c8__vf89(struct class_141b769c8 *this, struct s_1402d5010_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    struct s_1403cb8e0_32 *v1;
    struct s_1403cb8e0_33 *v2;
    int32_t v3;
    uint8_t v4;
    uint64_t v5, v8;
    uint32_t v6, v7;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (struct s_1403cb8e0_32 *)this->f0xc8_64;
    if (v1 == NULL) {
        sub_1402d5010(a2, sub_1403a21c0(&local_20, *(uint8_t *)a3));
        local_18 = 0;
        v2 = (struct s_1403cb8e0_33 *)local_20;
        if (v2 == NULL) {
            return;
        }
    } else {
        v3 = v1->f0x78_32;
        v4 = *(uint8_t *)a3;
        if (v4 < v3 - 1) {
            if (v4 >= v3) {
                local_38 = 0;
                v5 = sub_1403c4d50(&local_38, &local_20);
                v6 = 2;
                v2 = (struct s_1403cb8e0_33 *)local_30;
            } else {
                local_38 = *(uint64_u *)(v1->f0x70_64 + ((uint64_t)v4 << 3));
                v5 = sub_1403c4d50(&local_38, &local_20);
                v6 = 2;
                v2 = (struct s_1403cb8e0_33 *)local_30;
            }
        } else if ((a6 & 0x800) == 0 || v4 >= v3) {
            local_30 = 0;
            local_28 = 10;
            local_24 = 10;
            v2 = (struct s_1403cb8e0_33 *)sub_140324c10(0, 20, 8) /* likely */;
            local_30 = (uint64_t)v2;
            *(uint64_u *)v2 = 0x56004e00490028;
            *(uint64_u *)((void *)v2 + 8) = 0x440049004c0041;
            v2->f0x10_32 = 41;
            v6 = 1;
            v5 = (uint64_t)&local_30;
        } else {
            local_38 = *(uint64_u *)(v1->f0x70_64 + ((uint64_t)v4 << 3));
            v5 = sub_1403c4d50(&local_38, &local_20);
            v6 = 2;
            v2 = (struct s_1403cb8e0_33 *)local_30;
        }
        shadow_0 = v6;
        sub_1402d5010(a2, v5);
        if (((uint8_t)v6 & 2) != 0) {
            v7 = v6 & 0xfffffffd;
            shadow_0 = v7;
            local_18 = 0;
            v8 = local_20;
            if (v8 == 0) {
                v6 = v7;
            } else {
                sub_140324820(v8) /* likely */;
                local_20 = 0;
                v6 = v7;
            }
        }
        if (((uint8_t)v6 & 1) == 0 || v2 == NULL) {
            return;
        }
    }
    sub_140324820(v2) /* likely */;
    return;
}
