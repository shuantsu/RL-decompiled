/* sub_1417d8fc0 @ 0x1417d8fc0
 * 257 bytes, 17 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d8ff6 sub_14038f5c0
 *   0x1417d9008 class_141cfd328::class_141cfd328
 *   0x1417d9023 sub_14038f5c0
 *   0x1417d9035 class_141cfd2f8::class_141cfd2f8
 *   0x1417d9056 sub_14038f5c0
 *   0x1417d9068 class_141cfd310::class_141cfd310
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417d8fc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d8fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d8fc0_0) == 92, "");

struct class_141cfd328; /* likely: a class, its layout is in types.h */

struct class_141cfd2f8; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x40_64, f0x48_64, f0x50_32, f0x54_32, f0x58_32 */

struct class_141cfd310; /* likely: a class, its layout is in types.h */

// 0x1417d8fc0 sub_1417d8fc0 (257 bytes)
// likely: the result (heuristic)
uint64_t sub_1417d8fc0(struct s_1417d8fc0_0 *a1)
{
    uint32_t v1;
    struct class_141cfd310 *v2;
    struct class_141cfd2f8 *v3;
    struct class_141cfd2f8 *v4;
    struct class_141cfd328 *v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x8_32;
    if (v1 == 1) {
        v2 = (struct class_141cfd310 *)sub_14038f5c0(88) /* likely */;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct class_141cfd2f8 *)class_141cfd310__ctor(v2);
        }
        v3->f0x50_32 = a1->f0x50_32;
    } else if (v1 == 2) {
        v4 = (struct class_141cfd2f8 *)sub_14038f5c0(96) /* likely */;
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct class_141cfd2f8 *)class_141cfd2f8__ctor(v4);
        }
        v3->f0x50_32 = a1->f0x50_32;
        v3->f0x54_32 = a1->f0x54_32;
        v3->f0x58_32 = a1->f0x58_32;
    } else {
        if (v1 != 3) {
            return 0;
        }
        v5 = (struct class_141cfd328 *)sub_14038f5c0(88) /* likely */;
        if (v5 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct class_141cfd2f8 *)class_141cfd328__ctor(v5);
        }
        v3->f0x50_32 = a1->f0x50_32;
        v3->f0x54_32 = a1->f0x54_32;
    }
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    *(uint128_u *)((void *)v3 + 12) = *(uint128_u *)((void *)a1 + 12);
    *(uint128_u *)((void *)v3 + 28) = *(uint128_u *)((void *)a1 + 28);
    v3->f0x2c_32 = a1->f0x2c_32;
    v3->f0x30_32 = a1->f0x30_32;
    v3->f0x34_32 = a1->f0x34_32;
    v3->f0x38_32 = a1->f0x38_32;
    v3->f0x48_64 = a1->f0x48_64;
    v3->f0x40_64 = a1->f0x40_64;
    return (uint64_t)v3;
}
