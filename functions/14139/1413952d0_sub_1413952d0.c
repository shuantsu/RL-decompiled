/* sub_1413952d0 @ 0x1413952d0
 * 330 bytes, 10 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141395323 (indirect)
 *   0x14139533a class_142008130::class_142008130
 *   0x141395362 sub_141395830
 *   0x1413953f5 memcpy (import)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413952d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413952d0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413952d0_3) == 48, "");

struct class_142008130; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x30_64, f0x78_64, f0x80_64, f0xc0_8, f0xc1_8, f0xc8_64 */

struct s_141395830_0; /* likely: accessed elsewhere (types.h) */

// 0x1413952d0 sub_1413952d0 (330 bytes)
// likely: the result (heuristic)
void *sub_1413952d0(void *a1, void *a2, struct class_142008130 *a3, struct s_1413952d0_3 *a4)
{
    uint64_t v1, v2, v4, v11;
    void *v3, *v8;
    struct class_142008130 *v5;
    struct class_142008130 *v6;
    struct s_141395830_0 *v7;
    uint128_t v9;
    uint8_t v10;

    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(a2 + v2) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    v3 = *(ptr_u *)a1;
    v4 = (v1 + 833) & 0xfffffffffffffff0;
    v5 = (struct class_142008130 *)VCALL(v3, 3)(v3, v4, 8) /* likely */;
    if (v5 == NULL) {
        return (void *)v5;
    }
    v6 = (struct class_142008130 *)class_142008130__ctor(v5);
    v7 = (void *)v5 + 216;
    if ((uint64_t)v5 != 0xffffffffffffff28) {
        v7 = (struct s_141395830_0 *)sub_141395830(v7, *(uint64_u *)a1, v6, a4->f0x8_64, a4->f0x28_64);
    }
    v6->f0x18_64 = v4;
    v8 = (void *)v5 + 816;
    v6->f0x20_32 = 1;
    v6->f0x30_64 = 0;
    *(uint128_u *)((void *)v6 + 56) = *(uint128_u *)a4;
    *(uint128_u *)((void *)v6 + 72) = *(uint128_u *)((void *)a4 + 16);
    *(uint128_u *)((void *)v6 + 88) = *(uint128_u *)((void *)a4 + 32);
    v9 = *(uint128_u *)((void *)a4 + 48);
    v6->f0x78_64 = (uint64_t)a3;
    v6->f0x80_64 = (uint64_t)v8;
    *(uint128_u *)((void *)v6 + 104) = v9;
    v6->f0xc0_8 = ~a4->f0x0_8 & 1;
    v10 = ~(uint8_t)(a4->f0x0_32 >> 4);
    v6->f0xc8_64 = (uint64_t)v7;
    v6->f0xc1_8 = v10 & 1;
    v11 = 0xffffffffffffffff;
    for (;;) {
        if (*(uint8_t *)(a2 + v11 + 1) != 0) {
            v11 = v11 + 1;
        } else {
            break;
        }
    }
    memcpy(v8, a2, v11 + 2) /* likely */;
    return (void *)v6;
}
