/* sub_1416253e0 @ 0x1416253e0
 * 275 bytes, 17 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141625473 sub_1413c9220
 *   0x141625481 sub_1413c9200
 * structure: 6 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416253e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416253e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64; /* struct s_1416253e0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416253e0_0) == 24, "");

struct s_1416253e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416253e0_32) == 36, "");

// 0x1416253e0 sub_1416253e0 (275 bytes)
// likely: the result (heuristic)
int32_t sub_1416253e0(struct s_1416253e0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1416253e0_32 *v4;

    v1 = 0;
    v2 = a1->f0x0_32 & 0x1f;
    if (v2 > 17) {
        return v1;
    }
    switch ((uint64_t)v2) {
    case 0: case 11:
        return 0;
    case 1:
        return a1->f0x10_8;
    case 2: case 3:
        return a1->f0x10_32 != 0;
    case 4:
        v3 = a1->f0x10_64;
        if ((v3 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v3 & 0xfffffffffffff) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1413c9220(v3) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1413c9200(a1->f0x10_64) != 0) {
            return 0;
        }
        break;
    case 5: case 7: case 16: case 17:
        break;
    case 6: case 8: case 9:
        return v1;
    case 10:
        v4 = (struct s_1416253e0_32 *)a1->f0x10_64;
        if (v4 == NULL) {
            return 0;
        }
        return v4->f0x20_32 != 0;
    case 12: case 13: case 14: case 15:
        if (v2 - 12 > 3) {
            return 1;
        }
        return (a1->f0x10_64 == 0) ^ 1;
    default:
        __unreachable();
    }
    return 1;
}
