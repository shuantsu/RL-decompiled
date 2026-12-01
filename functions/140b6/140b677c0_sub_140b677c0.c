/* sub_140b677c0 @ 0x140b677c0
 * 121 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6781e sub_140324820
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b677c0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b677c0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b677c0_1) == 65, "");

// 0x140b677c0 sub_140b677c0 (121 bytes)
// likely: the result (heuristic)
int32_t sub_140b677c0(uint64_t a1, struct s_140b677c0_1 *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;

    v1 = (uint32_t)a2->f0x40_8 - 1;
    if (v1 > 10) {
        v2 = 0;
    } else {
        switch ((int64_t)(int32_t)v1) {
        case 0: case 1: case 2: case 3: case 6: case 8:
            v2 = 1;
            break;
        case 4:
            v2 = 0;
            break;
        case 5:
            v2 = 0;
            break;
        case 7:
            v2 = 0;
            break;
        case 9:
            v2 = 0;
            break;
        case 10:
            v3 = a2->f0x38_32;
            v2 = (v3 == 0 ? 0 : v3 - 1) != 0;
            break;
        default:
            __unreachable();
        }
    }
    a2->f0x38_64 = 0;
    v4 = a2->f0x30_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a2->f0x30_64 = 0;
    }
    return v2;
}
