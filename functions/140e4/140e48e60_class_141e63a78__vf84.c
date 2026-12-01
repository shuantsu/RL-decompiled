/* class_141e63a78::vf84 @ 0x140e48e60
 * name: class_141e63a78::vf84 (vtable); C name class_141e63a78__vf84
 * 393 bytes, 11 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e48ea6 sub_1403a6150
 *   0x140e48ec1 sub_140e48c00
 *   0x140e48f3d sub_140e48c00
 *   0x140e48fcc class_141c737a8::vf84
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x142512fb0 g_142512fb0 read 8
 *   0x142512fb8 g_142512fb8 read 8
 * class: class_141e63a78 (slot 84, overrides class_141c737a8::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141e63a78 vtable_141e63a78 [code]
 * interface:
 *   signature: i32@rax class_141e63a78__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e48e60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e48e60_1) == 60, "");

struct s_140e48e60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e48e60_2) == 28, "");

struct class_141e63a78; /* likely: a class, its layout is in types.h */

struct s_140e48e60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e48e60_32) == 8, "");

struct s_140e48c00_0; /* likely: accessed elsewhere (types.h) */

struct s_140e48e60_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint64_t f0x1c_64;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e48e60_33) == 56, "");

// 0x140e48e60 class_141e63a78__vf84 (393 bytes)
// likely: the result (heuristic)
int32_t class_141e63a78__vf84(struct class_141e63a78 *this, struct s_140e48e60_1 *a2, struct s_140e48e60_2 *a3, void *a4, uint64_t a5)
{
    struct s_140e48e60_32 *v1;
    uint64_t v2, v3, v8, v10, v12;
    struct s_140e48e60_33 *v4;
    uint128_t v5, v14, v16, v17, v19;
    uint32_t v6, v7, v9, v11, v13, v15, v18;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[8];
    uint128_t local_58;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_3c;
    uint32_t local_34;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2->f0x38_32 == -1) {
        v1 = (struct s_140e48e60_32 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v1 = (void *)a2 + 72;
    }
    v2 = v1->f0x0_64;
    if (v2 != *(uint64_u *)&g_142512fb0) {
        if (v2 != *(uint64_u *)&g_142512fb8) {
            v3 = class_141c737a8__vf84((struct class_141c737a8 *)__noarg, a2, a3, a4, a5);
        } else {
            v4 = (struct s_140e48e60_33 *)a5;
            local_24 = 0;
            v5 = *(uint128_u *)v4;
            v6 = v4->f0x34_32;
            local_40 = v4->f0x18_32;
            local_34 = v4->f0x24_32;
            v7 = v4->f0x30_32;
            local_58 = v5;
            v8 = v4->f0x10_64;
            local_28 = v7;
            v9 = local_20;
            local_48 = v8;
            local_3c = v4->f0x1c_64;
            v10 = v4->f0x28_64;
            local_20 = (v6 & 1) | (v9 & 0xfffffffe) | 2;
            local_30 = v10;
            sub_140e48c00(&local_58, a3, a4) /* likely */;
            if (a3->f0x18_32 != 0) {
                v11 = local_40;
                v12 = local_48;
                v13 = *(uint32_u *)&local_68[4] & 0xfffffffe;
                v14 = local_30;
                local_98 = local_58;
                *(uint32_u *)&local_88[8] = v11;
                v15 = local_34;
                *(uint64_u *)&local_88[12] = local_3c;
                v16 = local_98;
                *(uint32_u *)&local_88[20] = v15;
                v17 = *(uint128_u *)local_88;
                *(uint32_u *)local_68 = local_28;
                v18 = local_20;
                *(uint128_u *)v4 = v16;
                v19 = *(uint128_u *)&local_88[16];
                *(uint32_u *)&local_68[4] = v13 | (v18 & 1);
                *(uint128_u *)&v4->f0x10_64 = insert128(v17, v12, 0, 64);
                *(uint128_u *)((void *)v4 + 32) = v_shuffle64x2(v19, v14, 0, 2);
                v4->f0x30_64 = *(uint64_u *)local_68;
            }
            v3 = 1;
        }
    } else {
        sub_140e48c00(a5, a3, a4) /* likely */;
        v3 = 1;
    }
    return v3;
}
