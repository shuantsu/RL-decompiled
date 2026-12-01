/* sub_1416e7550 @ 0x1416e7550
 * 152 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e759a sub_1416f69d0
 *   0x1416e75b2 sub_1416fd710
 *   0x1416e75c8 __security_check_cookie
 *   0x1416e75dd __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200d294 "%d"
 * interface:
 *   signature: i32@rax sub_1416e7550(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e7550_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1704];
            uint16_t f0x6a8_16;
            uint8_t _pad_0x6aa[3598];
            uint64_t f0x14b8_64; /* struct s_1416fd710_0 * */
            uint8_t _pad_0x14c0[88];
            uint8_t f0x1518_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1704];
            uint32_t f0x6a8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e7550_0) == 5401, "");

struct s_1416e7550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[388];
    uint32_t f0x184_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e7550_1) == 392, "");

struct s_1416fd710_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e7550 sub_1416e7550 (152 bytes)
// likely: the result (heuristic)
int32_t sub_1416e7550(struct s_1416e7550_0 *a1, struct s_1416e7550_1 *a2)
{
    uint16_t v1;
    uint8_t local_28[16];

    if (a1->f0x6a8_32 != 0 && a1->f0x1518_8 != 0) {
        v1 = a1->f0x6a8_16;
        a2->f0x184_32 = v1;
        sub_1416f69d0(local_28, 16, "%d", v1) /* likely */;
        if ((uint32_t)sub_1416fd710(a1->f0x14b8_64, 6, local_28, 0) != 0) {
            return 27;
        }
    }
    return 0;
}
