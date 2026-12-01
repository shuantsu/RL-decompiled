/* sub_14127ffa0 @ 0x14127ffa0
 * 307 bytes, 13 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127ffbb __chkstk
 *   0x141280016 memcpy (import)
 *   0x141280034 memcpy (import)
 *   0x141280045 sub_14003e8c0
 *   0x14128008d sub_14003e8c0
 *   0x1412800ae memcpy (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14127ffa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14003e8cd_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14127ffa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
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
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127ffa0_0) == 92, "");

// 0x14127ffa0 sub_14127ffa0 (307 bytes)
// likely: the result (heuristic)
int32_t sub_14127ffa0(struct s_14127ffa0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v5;
    uint64_t v6, v7, v9, v10;
    struct s_14127ffa0_0 *v8;

    __chkstk();
    if (a3 == 0) {
        return 1;
    }
    v1 = a1->f0x10_32;
    v2 = a1->f0x14_32;
    v3 = v1 + (a3 << 3);
    if (v3 >= v1) {
        v4 = v2;
    } else {
        v4 = v2 + 1;
    }
    a1->f0x10_32 = v3;
    v5 = a1->f0x58_32;
    a1->f0x14_32 = (uint32_t)(a3 >> 29) + v4;
    if (v5 != 0) {
        if (a3 <= 63 && v5 + a3 <= 63) {
            memcpy((void *)a1 + 24 + v5) /* likely */;
            a1->f0x58_32 = a1->f0x58_32 + (uint32_t)a3;
            return 1;
        }
        v6 = 64 - (uint64_t)v5;
        memcpy((void *)a1 + 24 + v5, a2, v6) /* likely */;
        sub_14003e8c0(a1, (void *)a1 + 24, 1, /*out rdi*/ &v7, /*out rsi*/ &v8);
        v8->f0x58_32 = 0;
        a1->f0x18_64 = 0;
        a1->f0x20_64 = 0;
        a1->f0x28_64 = 0;
        a1->f0x30_64 = 0;
        a1->f0x38_64 = 0;
        a1->f0x40_64 = 0;
        a1->f0x48_64 = 0;
        a1->f0x50_64 = 0;
        a3 = v7 - v6;
        a2 = a2 + v6;
        a1 = v8;
    }
    v9 = a3 >> 6;
    if (v9 != 0) {
        sub_14003e8c0(a1, a2, v9, /*out rsi*/ &a1, /*out rdi*/ &v10);
        a3 = v10 - (a3 & 0xffffffffffffffc0);
    }
    if (a3 != 0) {
        a1->f0x58_32 = a3;
        memcpy((void *)a1 + 24) /* likely */;
    }
    return 1;
}
