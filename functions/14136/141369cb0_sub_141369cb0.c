/* sub_141369cb0 @ 0x141369cb0
 * 278 bytes, 6 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141369cf1 sub_1413678a0
 *   0x141369d30 sub_141369fa0
 *   0x141369d90 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141369cb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141369cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141369cb0_32 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64; /* struct s_1413678a0_1 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369cb0_0) == 52, "");

struct s_1413678a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413678a0_3; /* likely: accessed elsewhere (types.h) */

struct s_141369cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369cb0_32) == 193, "");

// 0x141369cb0 sub_141369cb0 (278 bytes)
// likely: the result (heuristic)
int8_t sub_141369cb0(struct s_141369cb0_0 *a1, struct s_1413678a0_1 *a2, uint32_t a3, struct s_1413678a0_3 *a4)
{
    uint64_t v1;
    void *v2;
    struct s_141369cb0_32 *v3, *v5;
    uint8_t v4;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((uint8_t)sub_1413678a0(a1->f0x8_64, a2, a3, a4, a1->f0x18_64, &local_40, &local_48, &shadow_0) != 0) {
        local_30 = (uint64_t)&a1->f0x8_64;
        local_28 = 1;
        local_20 = 8;
        v1 = sub_141369fa0((void *)a1 + 8, 1);
        v2 = (void *)a1->f0x10_64;
        local_18 = v1;
        v3 = (struct s_141369cb0_32 *)VCALL(v2, 12)(v2, local_38, (void *)a1 + 56, (void *)a1 + 64, 1, &local_30, local_40, local_48, shadow_0, a1->f0x20_8, 0) /* likely */;
        a1->f0x30_32 = (uint32_t)(uint64_t)v3;
        a1->f0x28_64 = (uint64_t)a2;
        if ((uint32_t)(uint64_t)v3 == 1) {
            v3 = (struct s_141369cb0_32 *)a1->f0x8_64;
            v3->f0xc0_8 = 1;
        }
        v4 = a1->f0x30_32 == 3;
    } else {
        v5 = (struct s_141369cb0_32 *)a1->f0x8_64;
        v5->f0xc0_8 = 1;
        v4 = 0;
    }
    return v4;
}
