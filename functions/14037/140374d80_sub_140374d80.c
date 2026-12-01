/* sub_140374d80 @ 0x140374d80
 * 525 bytes, 24 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140374dba (indirect)
 *   0x140374dd3 (indirect)
 *   0x140374e15 sub_14038f7b0
 *   0x140374e43 (indirect)
 *   0x140374e60 (indirect)
 *   0x140374e81 sub_1403a6130
 *   0x140374eba (indirect)
 *   0x140374ed9 (indirect)
 *   0x140374ef3 sub_1403ac8f0
 *   0x140374efc sub_1403ac980
 *   0x140374f0b sub_14038f7b0
 *   0x140374f43 (indirect)
 *   0x140374f60 (indirect)
 *   0x140374f71 sub_140324820
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f1f18 g_1424f1f18 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b62698 slot 82, class_141d65bd8 slot 82
 * vtable slots:
 *   slot 82 of 0x141b62698 vtable_141b62698 [code]
 *   slot 82 of 0x141d65bd8 vtable_141d65bd8 [code]
 * interface:
 *   signature: i32@rax sub_140374d80(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rsi, rdi, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140374d80_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140374d80_2) == 8, "");

struct s_140374d80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140374d80_1) == 32, "");

struct s_140374d80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140374d80_32) == 84, "");

struct s_140374d80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140374d80_33) == 8, "");

struct s_1403ac8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140374d80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140374d80_34) == 84, "");

// 0x140374d80 sub_140374d80 (525 bytes)
// likely: the result (heuristic)
int32_t sub_140374d80(uint64_t a1, struct s_140374d80_1 *a2, struct s_140374d80_2 *a3)
{
    struct s_140374d80_34 *v1;
    uint64_t v2, v7, v10;
    int32_t v3, v4, v8, v9;
    uint32_t v5;
    struct s_140374d80_32 *v6;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    if (a2->f0x18_32 == 0) {
        if (a2->f0x1c_32 == 0) {
            return 1;
        }
        *(uint8_t *)shadow_1 = a3->f0x0_32 < 1251;
        VCALL(a2, 3)(a2, shadow_1, 1) /* likely */;
        if (*(uint8_t *)shadow_1 != 0) {
            *(uint32_u *)shadow_3 = a3->f0x0_32;
            VCALL(a2, 4)(a2, shadow_3, 1251) /* likely */;
            return 1;
        }
        sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)(int32_t)a3->f0x0_32 << 3)), &local_40);
        *(uint32_u *)shadow_3 = (uint32_t)sub_1403ac980(a3);
        v1 = (struct s_140374d80_34 *)sub_14038f7b0(a2, &local_40);
        if (v1->f0x50_32 == 0) {
            VCALL(v1, 1)(v1, shadow_3, 4) /* likely */;
        } else {
            v2 = (uint64_t)&shadow_3[3];
            v3 = 3;
            do {
                VCALL(v1, 1)(v1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        *(uint64_u *)local_38 = 0;
    } else {
        *(uint8_t *)shadow_1 = 0;
        VCALL(a2, 3)(a2, shadow_1, 1) /* likely */;
        if (*(uint8_t *)shadow_1 != 0) {
            VCALL(a2, 4)(a2, shadow_3, 1251) /* likely */;
            v5 = *(uint32_u *)shadow_3;
            if ((int32_t)v5 < 0 || v5 > 1250) {
                *(uint64_u *)shadow_1 = 0;
                a3->f0x0_64 = 0;
                return 1;
            }
            *(uint32_u *)shadow_1 = v5;
            *(uint32_u *)&shadow_1[4] = 0;
            a3->f0x0_64 = *(uint64_u *)shadow_1;
            return 1;
        }
        local_40 = 0;
        *(uint64_u *)local_38 = 0;
        v6 = (struct s_140374d80_32 *)sub_14038f7b0(a2, &local_40);
        if (v6->f0x50_32 == 0) {
            VCALL(v6, 1)(v6, shadow_3, 4) /* likely */;
        } else {
            v7 = (uint64_t)&shadow_3[3];
            v8 = 3;
            do {
                VCALL(v6, 1)(v6, v7, 1) /* likely */;
                v9 = v8 - 1;
                v7 = v7 - 1;
                v8 = v9;
            } while (v8 > -1);
        }
        a3->f0x0_64 = *(uint64_u *)sub_1403a6130(local_48, *(uint32_u *)local_38 != 0 ? local_40 : (uint64_t)&g_141a682c0, *(uint32_u *)shadow_3, 1);
        *(uint64_u *)local_38 = 0;
    }
    v10 = local_40;
    if (v10 == 0) {
        return 1;
    }
    sub_140324820(v10) /* likely */;
    return 1;
}
