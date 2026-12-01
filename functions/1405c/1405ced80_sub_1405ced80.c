/* sub_1405ced80 @ 0x1405ced80
 * 192 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cee02 sub_14038e730
 *   0x1405cee1c memcpy (import)
 *   0x1405cee3a sub_14039be60
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405ced80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ced80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ced80_0) == 32, "");

struct s_1405ced80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1405ced80_1 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ced80_1) == 32, "");

// 0x1405ced80 sub_1405ced80 (192 bytes)
// likely: the result (heuristic)
struct s_1405ced80_0 *sub_1405ced80(struct s_1405ced80_0 *a1, struct s_1405ced80_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    v1 = a2->f0x10_64;
    if (a2->f0x18_64 >= 16) {
        a2 = (struct s_1405ced80_1 *)a2->f0x0_64;
    }
    if (v1 > 0x7fffffffffffffff) {
        sub_14039be60();
        __trap("bp");
    }
    if (v1 > 15) {
        v2 = v1 | 0xf;
        if (v2 > 0x7fffffffffffffff) {
            v3 = 0x7fffffffffffffff;
        } else {
            v3 = v2 < 22 ? 22 : v2;
        }
        v4 = (void *)sub_14038e730(v3 + 1);
        a1->f0x0_64 = (uint64_t)v4;
        a1->f0x10_64 = v1;
        a1->f0x18_64 = v3;
        memcpy(v4, a2, v1 + 1) /* likely */;
    } else {
        a1->f0x10_64 = v1;
        a1->f0x18_64 = 15;
        *(uint128_u *)a1 = *(uint128_u *)a2;
    }
    return a1;
}
