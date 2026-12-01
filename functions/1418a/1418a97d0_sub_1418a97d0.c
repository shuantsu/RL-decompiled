/* sub_1418a97d0 @ 0x1418a97d0
 * 172 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a9855 sub_141862430
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i16@rax sub_1418a97d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a97d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[140];
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[1216];
            uint32_t f0x550_32;
            uint8_t _pad_0x554[4];
            uint32_t f0x558_32;
            uint8_t _pad_0x55c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1360];
            uint64_t f0x550_64;
            uint64_t f0x558_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a97d0_0) == 1376, "");

// 0x1418a97d0 sub_1418a97d0 (172 bytes)
// likely: the result (heuristic)
int16_t sub_1418a97d0(struct s_1418a97d0_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t v3;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_18;

    v1 = (uint16_t)((a1->f0x558_32 - a1->f0x550_32) >> 5);
    if (v1 != 0) {
        v2 = a1->f0x550_64;
        v3 = a1->f0x8c_32;
        local_68 = v2;
        local_60 = v2 + 12;
        local_58 = v2 + 24;
        local_48 = v2 + 28;
        local_50 = 0;
        local_40 = 0;
        local_38 = 0;
        local_28 = 32;
        local_24 = 32;
        local_20 = 32;
        local_18 = 32;
        sub_141862430(v3, v1, &local_68) /* likely */;
    }
    a1->f0x558_64 = a1->f0x550_64;
    return v1;
}
