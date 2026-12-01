/* sub_140c16dd0 @ 0x140c16dd0
 * 344 bytes, 17 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c16e1c memcpy (import)
 *   0x140c16e51 sub_140324c10
 *   0x140c16e6e memcpy (import)
 *   0x140c16e87 sub_140324820
 *   0x140c16eac memmove (import)
 *   0x140c16ec9 sub_1402d7bd0
 *   0x140c16ef7 sub_140324c10
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140c16dd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c16dd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c16dd0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c16dd0_1) == 16, "");

struct s_140c16dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_140c16dd0_32 * */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c16dd0_0) == 200, "");

struct s_140c16dd0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c16dd0_32) == 16, "");

// 0x140c16dd0 sub_140c16dd0 (344 bytes)
// likely: the result (heuristic)
struct s_140c16dd0_1 *sub_140c16dd0(struct s_140c16dd0_0 *a1, struct s_140c16dd0_1 *a2)
{
    struct s_140c16dd0_32 *v1, *v5;
    int32_t v2, v9;
    uint64_t v3, v4, v6, v8, v10;
    uint32_t v7;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;

    if (a1->f0xc0_32 != 0) {
        v1 = (struct s_140c16dd0_32 *)a1->f0xb8_64;
        v2 = v1->f0x8_32;
        local_30 = 0;
        local_28 = v2;
        local_24 = v2;
        if (v2 < 1) {
            v3 = 0;
            v4 = 0;
        } else {
            v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_30 = v3;
            v4 = v3;
        }
        if (v2 != 0) {
            memcpy(v3, v1->f0x0_64, (int64_t)v2 << 1) /* likely */;
        }
        v5 = (struct s_140c16dd0_32 *)a1->f0xb8_64;
        v5->f0x8_64 = 0;
        v6 = v5->f0x0_64;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            v5->f0x0_64 = 0;
        }
        v7 = a1->f0xc0_32;
        if (v7 != 1) {
            v8 = a1->f0xb8_64;
            memmove(v8, v8 + 16, (int64_t)(int32_t)(v7 - 1) << 4) /* likely */;
        }
        a1->f0xc0_32 = a1->f0xc0_32 - 1;
        v9 = (uint32_t)sub_1402d7bd0(a1->f0xc0_32, a1->f0xc4_32, 16);
        if ((uint32_t)v9 != a1->f0xc4_32) {
            a1->f0xc4_32 = v9;
            v10 = a1->f0xb8_64;
            if (v10 != 0 || v9 >= 1) {
                a1->f0xb8_64 = sub_140324c10(v10, (uint32_t)(v9 << 4), 8) /* likely */;
            }
        }
        a2->f0x0_64 = v4;
        a2->f0x8_32 = v2;
        a2->f0xc_32 = v2;
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    }
    return a2;
}
