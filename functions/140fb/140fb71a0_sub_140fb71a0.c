/* sub_140fb71a0 @ 0x140fb71a0
 * 176 bytes, 15 blocks, 52 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140fb71a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb70f0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140fb71a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64; /* struct s_140fb71a0_16 * */
            uint64_t f0x20_64; /* struct s_140fb71a0_16 * */
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[138];
            uint32_t f0xb4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb71a0_0) == 184, "");

struct s_140fb71a0_16 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb71a0_16) == 4, "");

// 0x140fb71a0 sub_140fb71a0 (176 bytes)
// likely: the result (heuristic)
void *sub_140fb71a0(struct s_140fb71a0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_140fb71a0_16 *v2, *v5, *v6, *v8;
    uint64_t v3, v4;
    bool v7, v9;

    a1->f0xb4_32 = a1->f0xb4_32 + 1;
    *(uint32_u *)a2 = (*(uint32_u *)a2 + 3) & 0xfffffffc;
    for (;;) {
        v1 = *(uint32_u *)a2;
        v2 = (struct s_140fb71a0_16 *)a1->f0x18_64;
        v3 = a1->f0x10_64;
        v4 = v1 + 4;
        if (v3 <= (uint64_t)v2) {
            if (v4 >= a1->f0x28_64 - (uint64_t)v2) {
                v5 = (struct s_140fb71a0_16 *)a1->f0x20_64;
                if (v4 >= v3 - (uint64_t)v5) {
                    v2 = NULL;
                    a1->f0xb4_32 = a1->f0xb4_32 - 1;
                    return (void *)v2;
                }
                v6 = (struct s_140fb71a0_16 *)a1->f0x18_64;
                v7 = v2 == v6;
                a1->f0x18_64 = v7 ? (uint64_t)v5 + v1 : (uint64_t)v6;
                if ((v7 ? (uint64_t)v2 : (uint64_t)v6) != (uint64_t)v2) continue;
                if ((uint64_t)v2 + 4 <= a1->f0x28_64) {
                    v2->f0x2_16 = 63;
                    v2->f0x0_16 = a1->f0x28_16 - (uint16_t)(uint64_t)v2;
                }
                v2 = (struct s_140fb71a0_16 *)a1->f0x20_64;
                break;
            }
        } else if (v4 >= v3 - (uint64_t)v2) {
            v2 = NULL;
            a1->f0xb4_32 = a1->f0xb4_32 - 1;
            return (void *)v2;
        }
        v8 = (struct s_140fb71a0_16 *)a1->f0x18_64;
        v9 = v2 == v8;
        a1->f0x18_64 = v9 ? (uint64_t)v2 + v1 : (uint64_t)v8;
        if ((v9 ? (uint64_t)v2 : (uint64_t)v8) == (uint64_t)v2) break;
    }
    if (v2 == NULL) {
        a1->f0xb4_32 = a1->f0xb4_32 - 1;
        return (void *)v2;
    }
    return (void *)v2;
}
