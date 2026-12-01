/* sub_1413c3470 @ 0x1413c3470
 * 198 bytes, 7 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c3492 sub_14135f680
 *   0x1413c349f sub_14135f700
 *   0x1413c34ad (indirect)
 *   0x1413c34fc sub_140004510
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142010590 "1.2.7"
 * interface:
 *   signature: i64@rax sub_1413c3470(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c3470_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3470_1) == 8, "");

struct s_1413c3470_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413c3470_1 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* struct s_1413c3470_0 * */
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[3];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint64_t f0x74_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3470_0) == 124, "");

// 0x1413c3470 sub_1413c3470 (198 bytes)
// likely: the result (heuristic)
struct s_1413c3470_0 *sub_1413c3470(struct s_1413c3470_0 *a1, struct s_1413c3470_1 *a2)
{
    struct s_1413c3470_1 *v1;
    uint64_t v2;

    a1->f0x0_64 = 0;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    v1 = (struct s_1413c3470_1 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    a1->f0x0_64 = (uint64_t)a2;
    v2 = VCALL(a2, 4)(a2) /* likely */;
    a1->f0x64_32 = 0;
    a1->f0x60_32 = v2;
    a1->f0x68_8 = 0;
    a1->f0x6c_32 = 0;
    a1->f0x38_64 = (uint64_t)sub_1413c3c80;
    a1->f0x40_64 = (uint64_t)sub_1413c3ca0;
    a1->f0x48_64 = (uint64_t)a1;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    if ((uint32_t)sub_140004510((void *)a1 + 8, "1.2.7", 88) == 0) {
        a1->f0x74_64 = 0;
        a1->f0x70_32 = 0;
        return a1;
    }
    a1->f0x6c_32 = 1;
    return a1;
}
