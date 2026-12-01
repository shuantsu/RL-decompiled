/* sub_140599760 @ 0x140599760
 * 98 bytes, 8 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140599760(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140599760_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[668];
            uint32_t f0x29c_32;
            uint32_t f0x2a0_32;
            uint8_t f0x2a4_8;
            uint8_t _pad_0x2a5[11];
            uint32_t f0x2b0_32;
            uint32_t f0x2b4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[688];
            uint64_t f0x2b0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140599760_0) == 696, "");

// 0x140599760 sub_140599760 (98 bytes)
// likely: the result (heuristic)
int32_t sub_140599760(struct s_140599760_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x2a4_8;
    if (v1 > 7) {
        return (uint32_t)v1;
    }
    switch ((uint64_t)v1) {
    case 0: case 1:
        a1->f0x2b0_64 = 0;
        return 0;
    case 2: case 3:
        v2 = 0;
        break;
    case 4: case 5:
        a1->f0x2b0_32 = a1->f0x2a0_32 - 1;
        a1->f0x2b4_32 = 0;
        return 0;
    case 6: case 7:
        v2 = a1->f0x2a0_32 - 1;
        break;
    default:
        __unreachable();
    }
    a1->f0x2b0_32 = v2;
    v3 = a1->f0x29c_32 - 1;
    a1->f0x2b4_32 = v3;
    return v3;
}
