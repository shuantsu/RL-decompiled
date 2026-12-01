/* sub_141205ad0 @ 0x141205ad0
 * source (likely, from 2 reporter calls): crypto\packet.c:355
 * contains code of (likely; no name: none is this function's alone): WPACKET_start_sub_packet_len__ (crypto\packet.c:355, in 2 functions)
 * 154 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141205ad7 __chkstk
 *   0x141205af9 sub_1411e1a00
 *   0x141205b06 sub_1411f1920
 *   0x141205b1e sub_1411f1a40
 *   0x141205b2f sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82be8 "crypto\\packet.c"
 *   0x141f82c10 "WPACKET_start_sub_packet_len__"
 * interface:
 *   signature: i32@rax sub_141205ad0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_141205ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_141205ad0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205ad0_0) == 48, "");

struct s_141205ad0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205ad0_32) == 32, "");

// 0x141205ad0 sub_141205ad0 (154 bytes)
// likely: the result (heuristic)
int32_t sub_141205ad0(struct s_141205ad0_0 *a1)
{
    struct s_141205ad0_32 *v1;
    uint64_t v2;

    __chkstk();
    if (a1->f0x28_64 != 0) {
        v1 = (struct s_141205ad0_32 *)sub_1411e1a00(40);
        if (v1 != NULL) {
            v1->f0x0_64 = a1->f0x28_64;
            v2 = a1->f0x18_64;
            a1->f0x28_64 = (uint64_t)v1;
            v1->f0x18_64 = v2;
            v1->f0x10_64 = 0;
            v1->f0x8_64 = 0;
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\packet.c", 355, "WPACKET_start_sub_packet_len__");
        sub_1411f1b40(15, 0xc0100, 0) /* likely */;
    }
    return 0;
}
