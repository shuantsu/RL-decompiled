/* sub_1410279f0 @ 0x1410279f0
 * 362 bytes, 25 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141027af8 memmove (import)
 *   0x141027b24 sub_1410290f0
 *   0x141027b40 sub_141028930
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1410279f0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb5f0_2 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1410279f0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410279f0_2) == 12, "");

struct s_1410279f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410279f0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410279f0_0) == 12, "");

struct s_1410279f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410279f0_32) == 12, "");

// 0x1410279f0 sub_1410279f0 (362 bytes)
// likely: the result (heuristic)
int8_t sub_1410279f0(struct s_1410279f0_0 *a1, float a2, struct s_1410279f0_2 *a3, uint8_t a4)
{
    bool v1, v8;
    struct s_1410279f0_32 *v2, *v9, *v10;
    uint64_t v3, v11;
    uint32_t v4, v5, v6;
    void *v7;
    uint8_t local_38[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = as_u32(a2);
    v1 = a4 == 0;
    if (!v1) {
        v2 = (struct s_1410279f0_32 *)a1->f0x0_64;
        v3 = a3->f0x0_64;
        v4 = a1->f0x8_32;
        v5 = a3->f0x8_32 & 1;
        v6 = (v5 ^ 1) | (*(uint32_u *)&local_38[8] & 0xfffffffc);
        v7 = (void *)v2 + (uint64_t)v4 * 24;
        v8 = v2 == v7;
        if (v8) {
            v9 = v2;
        } else {
            v9 = v2;
            while (v9->f0x0_64 != v3 || ((uint8_t)(v6 ^ v9->f0x8_32) & 1) != 0) {
                v9 = (void *)v9 + 24;
                if (v9 == v7) break;
            }
        }
        if ((v9 == v7 ? 0 : (uint64_t)v9 + 16) != 0) {
            if (v5 != 0) {
                return 0;
            }
            if (v8) {
                v10 = v2;
            } else {
                v10 = v2;
                while (v10->f0x0_64 != v3 || ((uint8_t)(v6 ^ v10->f0x8_32) & 1) != 0) {
                    v10 = (void *)v10 + 24;
                    if (v10 == v7) break;
                }
            }
            if (v10 != v7) {
                v11 = (uint64_t)v2 + (uint64_t)(v4 - 1) * 24;
                if ((uint64_t)v10 < v11) {
                    memmove(v10, (void *)v10 + 24, (uint32_t)((int64_t)(v11 - (uint64_t)v10) / 24 * 3) << 3, v2) /* likely */;
                }
                a1->f0x8_32 = a1->f0x8_32 - 1;
            }
        }
    }
    if (f32_lessgreater(a2, 1.0f) || (!v1 && (a3->f0x8_8 & 1) == 0)) {
        *(uint128_u *)local_38 = *(uint128_u *)a3;
        sub_141028930(a1, local_38, &shadow_1);
    } else {
        *(uint128_u *)local_38 = *(uint128_u *)a3;
        sub_1410290f0(a1, local_38);
    }
    return 1;
}
