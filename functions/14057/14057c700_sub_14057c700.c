/* sub_14057c700 @ 0x14057c700
 * 507 bytes, 30 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057c73f (indirect)
 *   0x14057c750 (indirect)
 *   0x14057c7a3 (indirect)
 *   0x14057c7b1 (indirect)
 *   0x14057c7f9 sub_140300940
 *   0x14057c80e sub_140324820
 *   0x14057c824 sub_140300940
 *   0x14057c84c (indirect)
 *   0x14057c865 (indirect)
 *   0x14057c872 sub_14037a890
 *   0x14057c881 sub_140560d70
 *   0x14057c890 sub_14038f790
 *   0x14057c8aa sub_14057a170
 *   0x14057c8cc (indirect)
 *   0x14057c8e5 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8bc80 slot 10, class_141ba3ad8 slot 10, class_141e3fc50 slot 10
 * vtable slots:
 *   slot 10 of 0x141b8bc80 vtable_141b8bc80 [code]
 *   slot 10 of 0x141ba3ad8 vtable_141ba3ad8 [code]
 *   slot 10 of 0x141e3fc50 vtable_141e3fc50 [code]
 * interface:
 *   signature: i32@rax sub_14057c700(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14057c700_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[36];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057c700_1) == 84, "");

struct s_14057c700_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint8_t f0x50_8;
            uint8_t _pad_0x51[55];
            uint64_t f0x88_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint32_t f0x50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057c700_0) == 144, "");

struct s_14057c700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14057c700_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057c700_32) == 104, "");

struct s_14057c700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057c700_33) == 297, "");

struct s_140300940_1; /* likely: accessed elsewhere (types.h) */

struct s_14037a890_0; /* likely: accessed elsewhere (types.h) */

// 0x14057c700 sub_14057c700 (507 bytes)
// likely: the result (heuristic)
int32_t sub_14057c700(struct s_14057c700_0 *a1, struct s_14057c700_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v3, v4, v5;
    struct s_140300940_1 *v6;
    uint64_t v7;
    void *v8, *v11, *v12;
    int32_t v9, v10, v13, v14;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x50_32;
    shadow_0 = (uint8_t)(v1 >> 3) & 0xf;
    shadow_1 = (uint8_t)v1 & 7;
    VCALL(a2, 1)(a2, &shadow_0, 1) /* likely */;
    VCALL(a2, 1)(a2, &shadow_1, 1) /* likely */;
    v2 = ((((uint32_t)shadow_0 << 3) ^ a1->f0x50_32) & 0x78) ^ a1->f0x50_32;
    v3 = ((shadow_1 ^ v2) & 7) ^ v2;
    a1->f0x50_32 = v3;
    if (*(uint32_u *)&g_1423b8e04 == 0) {
        v4 = 0;
    } else {
        v5 = v3 & 0x78;
        if (v5 == 16 || v5 - 64 <= 32) {
            v4 = a2->f0x44_32 != 0;
        } else {
            v4 = 0;
        }
    }
    if (VCALL(a2, 10)(a2) /* likely */ != 0) {
        if ((*(uint8_t *)(*(uint64_u *)(VCALL(a2, 10)(a2) /* likely */ + 96) + 296) & 8) != 0 && *(uint32_u *)&g_1423b8e04 != 0 && (*(uint32_u *)&g_1423b0ce0 & 0xb80) != 0) {
            v4 = (a1->f0x50_8 & 0x78) == 0 ? 1 : v4;
        }
    }
    if (a2->f0x1c_32 == 0 || v4 == 0) {
        v6 = (void *)a1 + 48;
        sub_140300940(a2, v6);
    } else {
        local_38 = 0;
        local_30 = 0;
        sub_140300940(a2, &local_38);
        local_30 = 0;
        v7 = local_38;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        v6 = (void *)a1 + 48;
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)v6 + 16, 4) /* likely */;
    } else {
        v8 = (void *)v6 + 19;
        v9 = 3;
        do {
            VCALL(a2, 1)(a2, v8, 1) /* likely */;
            v10 = v9 - 1;
            v8 = v8 - 1;
            v9 = v10;
        } while (v9 > -1);
    }
    sub_140560d70(sub_14037a890(a2, (void *)a1 + 144) /* likely */, (void *)a1 + 136);
    sub_14038f790(a2, (void *)a1 + 240) /* likely */;
    if (a2->f0x18_32 != 0) {
        v11 = (void *)a1->f0x88_64;
        if (v11 != NULL) {
            sub_14057a170(v11, a1);
        }
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 268, 4) /* likely */;
    } else {
        v12 = (void *)a1 + 271;
        v13 = 3;
        do {
            VCALL(a2, 1)(a2, v12, 1) /* likely */;
            v14 = v13 - 1;
            v12 = v12 - 1;
            v13 = v14;
        } while (v13 > -1);
    }
    return 0;
}
