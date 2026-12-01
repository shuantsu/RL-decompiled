/* sub_141344550 @ 0x141344550
 * 158 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141344557 __chkstk
 *   0x1413445b8 sub_14134d5a0
 *   0x1413445d0 sub_1411f5980
 *   0x1413445de sub_1411f5980
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141344550(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141344550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141344550_0) == 120, "");

struct s_141344550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* struct s_1411f5980_0 * */
    uint64_t f0x60_64; /* struct s_1411f5980_0 * */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141344550_1) == 120, "");

struct s_1411f5980_0; /* likely: accessed elsewhere (types.h) */

// 0x141344550 sub_141344550 (158 bytes)
// likely: the result (heuristic)
int32_t sub_141344550(struct s_141344550_0 *a1, struct s_141344550_1 *a2)
{
    uint64_t v1;
    struct s_1411f5980_0 *v2;
    struct s_1411f5980_0 *v3;

    __chkstk();
    *(uint128_u *)a2 = *(uint128_u *)a1;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)a1 + 16);
    *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)((void *)a1 + 32);
    *(uint128_u *)((void *)a2 + 48) = *(uint128_u *)((void *)a1 + 48);
    *(uint128_u *)&a2->f0x40_64 = *(uint128_u *)((void *)a1 + 64);
    *(uint128_u *)((void *)a2 + 80) = *(uint128_u *)((void *)a1 + 80);
    *(uint128_u *)&a2->f0x60_64 = *(uint128_u *)((void *)a1 + 96);
    a2->f0x70_64 = a1->f0x70_64;
    a2->f0x38_64 = 0;
    a2->f0x48_64 = 0;
    a2->f0x40_64 = 0;
    v1 = sub_14134d5a0((void *)a2 + 24, (void *)a1 + 24);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_1411f5980_0 *)a2->f0x60_64;
    if (v2 != NULL) {
        sub_1411f5980(v2);
    }
    v3 = (struct s_1411f5980_0 *)a2->f0x58_64;
    if (v3 != NULL) {
        sub_1411f5980(v3);
    }
    return 1;
}
