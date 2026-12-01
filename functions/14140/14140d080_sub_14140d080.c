/* sub_14140d080 @ 0x14140d080
 * 292 bytes, 12 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140d094 sub_141410030
 *   0x14140d146 sub_14140f200
 *   0x14140d16f memmove (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14140d080(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140d080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64; /* struct s_14140d080_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140d080_0) == 80, "");

struct s_14140d080_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14140d080_16 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140d080_16) == 106, "");

struct s_14140d080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140d080_32) == 24, "");

// 0x14140d080 sub_14140d080 (292 bytes)
// likely: the result (heuristic)
struct s_14140d080_16 *sub_14140d080(struct s_14140d080_0 *a1, int32_t a2)
{
    struct s_14140d080_16 *v1;
    int64_t v2, v5;
    uint64_t v3, v6, v7, v8;
    void *v4;

    v1 = (struct s_14140d080_16 *)sub_141410030(a1);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x10_32 = 0xffffffff;
    v1->f0x18_64 = 0;
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    v1->f0x30_64 = 0;
    v1->f0x38_64 = 0;
    v1->f0x40_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = 0;
    v1->f0x58_64 = 0;
    v1->f0x60_64 = 0;
    v1->f0x68_16 = 255;
    v1->f0x0_64 = a1->f0x48_64;
    v1->f0x8_64 = (uint64_t)&a1->f0x48_64;
    *(ptr_u *)(a1->f0x48_64 + 8) = v1;
    a1->f0x48_64 = (uint64_t)v1;
    v1->f0x14_32 = a2;
    v2 = a1->f0x30_64;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x28_64;
        v3 = 0;
        do {
            v5 = v2 >> 1;
            v6 = v5 + v3;
            if (a2 >= *(int32_u *)(*(uint64_u *)(v4 + (v6 << 3)) + 20)) {
                v2 = v2 + (-1 - v5);
                v3 = v6 + 1;
            } else {
                v2 = v5;
            }
        } while (v2 > 0);
    }
    sub_14140f200((void *)a1 + 40, a1->f0x30_64 + 1);
    v7 = a1->f0x30_64;
    if (v3 < v7 - 1) {
        v8 = a1->f0x28_64 + (v3 << 3);
        memmove(v8 + 8, v8, ((v7 - v3) << 3) - 8) /* likely */;
    }
    *(ptr_u *)(a1->f0x28_64 + (v3 << 3)) = v1;
    return v1;
}
