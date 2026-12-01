/* sub_1403e9ed0 @ 0x1403e9ed0
 * 244 bytes, 13 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e9f51 sub_1402d7bd0
 *   0x1403e9f6e sub_140324c10
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403e9ed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e9ed0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e9ed0_0) == 16, "");

// 0x1403e9ed0 sub_1403e9ed0 (244 bytes)
// likely: the result (heuristic)
struct s_1403e9ed0_0 *sub_1403e9ed0(struct s_1403e9ed0_0 *a1, void *a2)
{
    void *v1;
    uint16_t v2, v3, v11;
    int32_t v4, v6, v7;
    bool v5;
    uint64_t v8, v9, v10;
    uint32_t local_28;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_28 = 1;
    v1 = *(ptr_u *)a2;
    v2 = *(uint16_u *)v1;
    v3 = v2;
    while (v3 != 0) {
        if (v3 == 32) break;
        *(ptr_u *)a2 = v1 + 2;
        if (v3 == 0) goto continue_b9;
        v4 = a1->f0x8_32;
        v5 = v4 < 1;
        v6 = v4 + ((uint32_t)v5 + 1);
        a1->f0x8_32 = v6;
        v7 = a1->f0xc_32;
        if (v6 > v7) {
            v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 2);
            a1->f0xc_32 = v8;
            v9 = a1->f0x0_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                a1->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 1), 8) /* likely */;
            }
        }
        v10 = (int64_t)(v5 ? 0 : v4 - 1) << 1;
        *(uint16_u *)(a1->f0x0_64 + v10) = v3;
        *(uint16_u *)(a1->f0x0_64 + v10 + 2) = 0;
    continue_b9:
        v1 = *(ptr_u *)a2;
        v11 = *(uint16_u *)v1;
        v3 = v11;
    }
    while (*(uint16_u *)v1 == 32) {
        v1 = v1 + 2;
        *(ptr_u *)a2 = v1;
    }
    return a1;
}
