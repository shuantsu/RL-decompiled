/* class_141d0da40::vf83 @ 0x1409d7da0
 * name: class_141d0da40::vf83 (vtable); C name class_141d0da40__vf83
 * 294 bytes, 14 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d7de9 sub_1403a6150
 *   0x1409d7df8 sub_1409d2850
 *   0x1409d7e23 sub_1403a6150
 *   0x1409d7ea8 sub_1402d3fe0
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 * class: class_141d0da40 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x141d0da40 vtable_141d0da40 [code]
 * interface:
 *   signature: void class_141d0da40__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409d7da0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d7da0_1) == 12, "");

struct class_141d0da40; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

struct s_1409d7da0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d7da0_32) == 8, "");

struct s_1409d7da0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d7da0_33) == 76, "");

struct s_1409d7da0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d7da0_34) == 8, "");

// 0x1409d7da0 class_141d0da40__vf83 (294 bytes)
// likely: that there is no result (heuristic)
void class_141d0da40__vf83(struct class_141d0da40 *this, struct s_1409d7da0_1 *a2, struct s_1402d3fe0_0 *a3)
{
    struct s_1409d7da0_33 *v1;
    int32_t v2, v5, v9;
    uint64_t v3, v4, v6, v12;
    uint32_t v7, v11;
    void *v8, *v10;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    local_38 = 0;
    local_30 = 0;
    v1 = (struct s_1409d7da0_33 *)sub_1409d2850((void *)this + 184, *(uint64_u *)sub_1403a6150(shadow_0, &g_141a682c0, 1));
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        if (a2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = a2->f0x0_64;
        }
        v4 = *(uint64_u *)sub_1403a6150(shadow_3, v3, 1);
        v5 = v1->f0x48_32;
        if (v5 == 0) {
            v2 = 0xffffffff;
        } else {
            v6 = v1->f0x40_64;
            v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)v1 + 56 : 0) | v6) + ((((int64_t)v5 - 1) & (int32_t)v4) << 2));
            if (v7 == -1) {
                v2 = 0xffffffff;
            } else {
                v8 = (void *)v1->f0x0_64;
                v9 = v7;
                for (;;) {
                    v10 = v8 + (int64_t)v9 * 20;
                    if (*(uint64_u *)v10 == v4) break;
                    v11 = *(uint32_u *)(v10 + 12);
                    if (v11 == -1) {
                        v2 = 0xffffffff;
                        goto L_b11;
                    }
                    v9 = v11;
                }
                v12 = v10 == NULL ? 0 : (uint64_t)v10 + 8;
                if (v12 == 0) {
                    v2 = 0xffffffff;
                } else {
                    v2 = *(uint32_u *)v12;
                }
            }
        }
    }
L_b11:
    if (v2 != -1) {
        sub_1402d3fe0(a3, ((int64_t)v2 << 5) + (this->f0xa8_64 + 16));
    }
    return;
}
