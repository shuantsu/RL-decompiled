/* sub_140f41120 @ 0x140f41120
 * 487 bytes, 24 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f41150 (indirect)
 *   0x140f4117c sub_1402d7bd0
 *   0x140f4119c sub_140324c10
 *   0x140f411b8 memset (import)
 *   0x140f411ef sub_1403c4d50
 *   0x140f411fd sub_14038f7b0
 *   0x140f41228 sub_1403a6150
 *   0x140f41242 sub_140324820
 *   0x140f4126f (indirect)
 *   0x140f41288 (indirect)
 *   0x140f4129b (indirect)
 *   0x140f412c0 (indirect)
 *   0x140f412d9 (indirect)
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140f41120(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140f41120_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64; /* pointer */
            uint8_t f0x38_8;
            uint8_t _pad_0x39[3];
            uint32_t f0x3c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41120_1) == 64, "");

struct s_140f41120_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41120_0) == 84, "");

struct s_140f41120_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41120_32) == 8, "");

// 0x140f41120 sub_140f41120 (487 bytes)
// likely: that there is no result (heuristic)
void sub_140f41120(struct s_140f41120_0 *a1, struct s_140f41120_1 *a2)
{
    uint8_t v1, v3;
    int32_t v2, v4, v5, v8, v12, v13, v15, v16, v17;
    uint64_t v6, v7, v10;
    void *v9, *v11, *v14;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    shadow_0 = a2->f0x38_8;
    VCALL(a1, 1)(a1, &shadow_0, 1) /* likely */;
    v1 = shadow_0;
    v2 = a2->f0x38_32;
    if (v2 >= v1) {
        v3 = v1;
    } else {
        a2->f0x38_32 = v1;
        v4 = a2->f0x3c_32;
        if (v1 > v4) {
            v5 = (uint32_t)sub_1402d7bd0(v1, (uint32_t)v4, 56);
            a2->f0x3c_32 = v5;
            v6 = a2->f0x30_64;
            if (v6 != 0 || v5 >= 1) {
                a2->f0x30_64 = sub_140324c10(v6, (uint32_t)(v5 * 56), 8) /* likely */;
            }
        }
        memset((int64_t)v2 * 56 + a2->f0x30_64, 0, (int64_t)(int32_t)(v1 - (uint32_t)v2) * 56) /* likely */;
        v3 = shadow_0;
    }
    if (v3 == 0) {
        return;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = (void *)(a2->f0x30_64 + v7);
        sub_1403c4d50(v9, &local_48);
        sub_14038f7b0(a1, &local_48);
        if (a1->f0x18_32 != 0) {
            *(uint64_u *)v9 = *(uint64_u *)sub_1403a6150(shadow_1, *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, 1);
        }
        *(uint64_u *)local_40 = 0;
        v10 = local_48;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            local_48 = 0;
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, v9 + 8, 4) /* likely */;
        } else {
            v11 = v9 + 11;
            v12 = 3;
            do {
                VCALL(a1, 1)(a1, v11, 1) /* likely */;
                v13 = v12 - 1;
                v11 = v11 - 1;
                v12 = v13;
            } while (v12 > -1);
        }
        VCALL(a1, 1)(a1, v9 + 12, 1) /* likely */;
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, v9 + 16, 4) /* likely */;
        } else {
            v14 = v9 + 19;
            v15 = 3;
            do {
                VCALL(a1, 1)(a1, v14, 1) /* likely */;
                v16 = v15 - 1;
                v14 = v14 - 1;
                v15 = v16;
            } while (v15 > -1);
        }
        v17 = v8 + 1;
        v7 = v7 + 56;
        v8 = v17;
    } while (v8 < shadow_0);
    return;
}
