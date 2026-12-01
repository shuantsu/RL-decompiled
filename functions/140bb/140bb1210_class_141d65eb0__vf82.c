/* class_141d65eb0::vf82 @ 0x140bb1210
 * name: class_141d65eb0::vf82 (vtable); C name class_141d65eb0__vf82
 * 370 bytes, 17 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb1245 sub_14038f7b0
 *   0x140bb1273 (indirect)
 *   0x140bb1291 (indirect)
 *   0x140bb12b6 sub_1403a6130
 *   0x140bb12e7 sub_1403ac8f0
 *   0x140bb12f0 sub_1403ac980
 *   0x140bb1301 sub_14038f7b0
 *   0x140bb1333 (indirect)
 *   0x140bb1351 (indirect)
 *   0x140bb1364 sub_140324820
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f1f18 g_1424f1f18 read 8
 * class: class_141d65eb0 (slot 82, overrides sub_140374d80) [likely]
 * vtable slots:
 *   slot 82 of 0x141d65eb0 vtable_141d65eb0 [code]
 * interface:
 *   signature: i32@rax class_141d65eb0__vf82(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rsi, rdi, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb1210_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1210_2) == 8, "");

struct s_140bb1210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1210_1) == 32, "");

struct s_140bb1210_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1210_32) == 84, "");

struct s_140bb1210_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1210_33) == 8, "");

struct s_1403ac8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb1210_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1210_34) == 84, "");

// 0x140bb1210 class_141d65eb0__vf82 (370 bytes)
// likely: the result (heuristic)
int32_t class_141d65eb0__vf82(uint64_t a1, struct s_140bb1210_1 *a2, struct s_140bb1210_2 *a3)
{
    struct s_140bb1210_34 *v1;
    uint64_t v2, v6, v9;
    int32_t v3, v4, v7, v8;
    struct s_140bb1210_32 *v5;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (a2->f0x18_32 == 0) {
        if (a2->f0x1c_32 == 0) {
            return 1;
        }
        sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)(int32_t)a3->f0x0_32 << 3)), &local_28);
        *(uint32_u *)shadow_1 = (uint32_t)sub_1403ac980(a3);
        v1 = (struct s_140bb1210_34 *)sub_14038f7b0(a2, &local_28);
        if (v1->f0x50_32 == 0) {
            VCALL(v1, 1)(v1, shadow_1, 4) /* likely */;
        } else {
            v2 = (uint64_t)&shadow_1[3];
            v3 = 3;
            do {
                VCALL(v1, 1)(v1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        *(uint64_u *)local_20 = 0;
    } else {
        local_28 = 0;
        *(uint64_u *)local_20 = 0;
        v5 = (struct s_140bb1210_32 *)sub_14038f7b0(a2, &local_28);
        if (v5->f0x50_32 == 0) {
            VCALL(v5, 1)(v5, shadow_1, 4) /* likely */;
        } else {
            v6 = (uint64_t)&shadow_1[3];
            v7 = 3;
            do {
                VCALL(v5, 1)(v5, v6, 1) /* likely */;
                v8 = v7 - 1;
                v6 = v6 - 1;
                v7 = v8;
            } while (v7 > -1);
        }
        a3->f0x0_64 = *(uint64_u *)sub_1403a6130(shadow_3, *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, *(uint32_u *)shadow_1, 1);
        *(uint64_u *)local_20 = 0;
    }
    v9 = local_28;
    if (v9 == 0) {
        return 1;
    }
    sub_140324820(v9) /* likely */;
    return 1;
}
