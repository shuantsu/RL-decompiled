/* sub_14058b400 @ 0x14058b400
 * 243 bytes, 3 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c6770
 * calls:
 *   0x14058b41c sub_14038f5c0
 *   0x14058b438 class_141ba3ad8::class_141ba3ad8
 *   0x14058b468 sub_140944700
 *   0x14058b48a sub_140437a00
 *   0x14058b4c7 sub_1409ae9a0
 *   0x14058b4d3 sub_140a8bda0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8bc80 g_141b8bc80 stored
 *   0x141b8bce8 g_141b8bce8 stored
 *   0x141c09320 g_141c09320 stored
 *   0x141c09388 g_141c09388 stored
 * interface:
 *   signature: void sub_14058b400(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_14058b400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140944700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058b400_0) == 48, "");

struct s_14058b400_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[906];
    uint16_t f0x3ba_16;
    uint8_t _pad_0x3bc[4];
    uint16_t f0x3c0_16;
    uint8_t _pad_0x3c2[4];
    uint16_t f0x3c6_16;
    uint8_t _pad_0x3c8[2];
    uint64_t f0x3ca_64;
    uint64_t f0x3d2_64;
    uint16_t f0x3da_16;
    uint8_t _pad_0x3dc[2];
    uint16_t f0x3de_16;
    uint8_t _pad_0x3e0[2];
    uint32_t f0x3e2_32;
    uint16_t f0x3e6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058b400_32) == 1000, "");

struct s_140944700_1; /* likely: accessed elsewhere (types.h) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x14058b400 sub_14058b400 (243 bytes)
// likely: that there is no result (heuristic)
void sub_14058b400(struct s_14058b400_0 *a1)
{
    struct s_14058b400_32 *v1;
    void *v2;

    v1 = (struct s_14058b400_32 *)sub_14038f5c0(1000) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->f0x0_64 = (uint64_t)&g_141b8bc80;
        v1->f0x28_64 = (uint64_t)&g_141b8bce8;
        sub_140944700((void *)v1 + 280, a1->f0x28_64, a1->f0x18_64, 3) /* likely */;
        v1->f0x0_64 = (uint64_t)&g_141c09320;
        v1->f0x28_64 = (uint64_t)&g_141c09388;
        v2 = (void *)v1 + 320;
        sub_140437a00(v2);
        v1->f0x3ba_16 = 0;
        v1->f0x3c0_16 = 0;
        v1->f0x3c6_16 = 0;
        v1->f0x3ca_64 = 0;
        v1->f0x3d2_64 = 0;
        v1->f0x3da_16 = 0;
        v1->f0x3de_16 = 0;
        v1->f0x3e2_32 = 0;
        v1->f0x3e6_16 = 0;
        sub_1409ae9a0(v2, a1->f0x18_64);
        sub_140a8bda0((void *)v1 + 952, a1->f0x18_64);
    }
    return;
}
