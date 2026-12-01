/* sub_1402d2f70 @ 0x1402d2f70
 * 240 bytes, 18 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d2fac sub_140324c10
 *   0x1402d3032 sub_140324c10
 *   0x1402d3047 memcpy (import)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402d2f70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2f70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402d2f70_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1402d2f70_0) == 16, "");

struct s_1402d2f70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d2f70_1) == 12, "");

// 0x1402d2f70 sub_1402d2f70 (240 bytes)
// likely: the result (heuristic)
struct s_1402d2f70_0 *sub_1402d2f70(struct s_1402d2f70_0 *a1, struct s_1402d2f70_1 *a2, uint32_t a3)
{
    int32_t v1, v4, v5, v7, v8;
    uint64_t v2, v6;
    uint32_t v3;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    v1 = a2->f0x8_32 + a3;
    if (v1 == 0) {
        v2 = 0;
    } else {
        a1->f0xc_32 = v1;
        if (v1 < 1) {
            v2 = 0;
        } else {
            v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            a1->f0x0_64 = v2;
        }
    }
    v3 = a2->f0x8_32;
    if (v3 == 0) {
        return a1;
    }
    v4 = a1->f0x8_32 + v3;
    a1->f0x8_32 = v4;
    v5 = a1->f0xc_32;
    if (v4 <= v5) {
        memcpy(v2, a2->f0x0_64, (int64_t)(int32_t)a1->f0x8_32 << 1) /* likely */;
        return a1;
    }
    if (v4 < 1) {
        v6 = 0;
    } else if (v5 != 0 || v4 > 4) {
        v7 = v4 * 3 / 8;
        if (v7 > 2147483647 - v4) {
            v6 = 0x7fffffff;
        } else {
            v8 = v4 + v7;
            if (v8 < 1 || 2147483647 - v8 >= 16) {
                v6 = (uint32_t)(v8 + 16);
            } else {
                v6 = 0x7fffffff;
            }
        }
    } else {
        v6 = 4;
    }
    a1->f0xc_32 = v6;
    v2 = a1->f0x0_64;
    if (v2 != 0 || (int32_t)v6 >= 1) {
        v2 = sub_140324c10(v2, (uint32_t)(v6 << 1), 8) /* likely */;
        a1->f0x0_64 = v2;
    }
    memcpy(v2, a2->f0x0_64, (int64_t)(int32_t)a1->f0x8_32 << 1) /* likely */;
    return a1;
}
