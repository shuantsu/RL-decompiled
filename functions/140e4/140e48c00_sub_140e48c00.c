/* sub_140e48c00 @ 0x140e48c00
 * 598 bytes, 34 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e48c25 (indirect)
 *   0x140e48c5b sub_140389860
 *   0x140e48c75 sub_140389070
 *   0x140e48caf (indirect)
 *   0x140e48ccd (indirect)
 *   0x140e48cef (indirect)
 *   0x140e48d0d (indirect)
 *   0x140e48d3f (indirect)
 *   0x140e48d60 (indirect)
 *   0x140e48d8b sub_140386ae0
 *   0x140e48dc4 sub_140389930
 *   0x140e48de4 sub_140389930
 *   0x140e48dfa sub_140389930
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: void sub_140e48c00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e48c00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e48c00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint64_t f0x1c_64;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e48c00_0) == 60, "");

struct s_140e48c00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e48c00_1) == 84, "");

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x140e48c00 sub_140e48c00 (598 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140e48c00(struct s_140e48c00_0 *a1, struct s_140e48c00_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v6, v9;
    uint128_t v2, v13;
    int32_t v4, v5, v7, v8, v10, v11;
    void *v12;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_38[16];
    uint8_t shadow_0[2]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[2]; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[2]; // in the caller's frame: entry sp + 32

    v1 = VCALL(a2, 2)(a2, a1->f0x38_32 & 1, a3) /* likely */;
    a1->f0x38_32 = a1->f0x38_32 ^ ((a1->f0x38_32 ^ (uint32_t)v1) & 1);
    if ((a2->f0xc_32 & 0x7fffffff) > 2) {
        v2 = 0x42c80000;
    } else {
        v2 = 0x3f800000;
    }
    sub_140389860((void *)a1 + 16, a2, v2);
    if ((a2->f0xc_32 & 0x7fffffff) < 6) {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, shadow_0, 2) /* likely */;
        } else {
            v3 = (uint64_t)&shadow_0[1];
            v4 = 1;
            do {
                VCALL(a2, 1)(a2, v3, 1) /* likely */;
                v5 = v4 - 1;
                v3 = v3 - 1;
                v4 = v5;
            } while (v4 > -1);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, shadow_1, 2) /* likely */;
        } else {
            v6 = (uint64_t)&shadow_1[1];
            v7 = 1;
            do {
                VCALL(a2, 1)(a2, v6, 1) /* likely */;
                v8 = v7 - 1;
                v6 = v6 - 1;
                v7 = v8;
            } while (v7 > -1);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, shadow_3, 2) /* likely */;
        } else {
            v9 = (uint64_t)&shadow_3[1];
            v10 = 1;
            do {
                VCALL(a2, 1)(a2, v9, 1) /* likely */;
                v11 = v10 - 1;
                v9 = v9 - 1;
                v10 = v11;
            } while (v10 > -1);
        }
        local_48 = *(int16_u *)shadow_0;
        local_44 = *(int16_u *)shadow_1;
        local_40 = *(int16_u *)shadow_3;
        *(uint128_u *)a1 = *(uint128_u *)sub_140386ae0(&local_48, local_38);
    } else {
        sub_140389070(a1, a2, 18);
    }
    if ((a1->f0x38_8 & 1) != 0) {
        if (a2->f0x18_32 == 0) {
            v12 = (void *)a2 + 24;
        } else {
            a1->f0x1c_64 = *(uint64_u *)&g_1423e7980;
            a1->f0x24_32 = *(uint32_u *)&g_1423e7988;
            a1->f0x28_64 = *(uint64_u *)&g_1423e7980;
            a1->f0x30_32 = *(uint32_u *)&g_1423e7988;
            v12 = (void *)a2 + 24;
        }
    } else {
        if ((a2->f0xc_32 & 0x7fffffff) > 2) {
            v13 = 0x42c80000;
        } else {
            v13 = 0x41200000;
        }
        sub_140389930((void *)a1 + 28, a2, v13);
        if ((a2->f0xc_32 & 0x7fffffff) > 4) {
            sub_140389930((void *)a1 + 40, a2, 10000.0f);
            v12 = (void *)a2 + 24;
        } else {
            sub_140389930((void *)a1 + 40, a2, 1000.0f);
            v12 = (void *)a2 + 24;
        }
    }
    if (*(uint32_u *)v12 != 0) {
        a1->f0x38_32 = a1->f0x38_32 | 2;
    }
    return;
}
