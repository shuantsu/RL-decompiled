/* sub_14038f340 @ 0x14038f340
 * 115 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038f37f sub_1417096b8
 *   0x14038f3ac _invoke_watson (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14038f340(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038f340_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[14];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038f340_0) == 32, "");

// 0x14038f340 sub_14038f340 (115 bytes)
// likely: the result (heuristic)
int32_t sub_14038f340(struct s_14038f340_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x18_64;
    if (v1 >= 8) {
        v2 = (void *)a1->f0x0_64;
        if ((v1 << 1) + 2 >= 4096) {
            if ((uint64_t)v2 - *(uint64_u *)(v2 - 8) - 8 > 31) {
                _invoke_watson(0, 0, 0, 0, 0) /* likely */;
                __trap("bp");
            }
        }
        sub_14038f780();
    }
    a1->f0x18_64 = 7;
    a1->f0x10_64 = 0;
    a1->f0x0_16 = 0;
    return 0;
}
