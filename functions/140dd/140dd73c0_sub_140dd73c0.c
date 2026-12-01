/* sub_140dd73c0 @ 0x140dd73c0
 * 497 bytes, 18 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd73f6 (indirect)
 *   0x140dd7426 sub_140324c10
 *   0x140dd7447 memcpy (import)
 *   0x140dd7456 sub_1403c4d50
 *   0x140dd747f sub_140396550
 *   0x140dd7492 sub_140324820
 *   0x140dd74b3 (indirect)
 *   0x140dd74c1 sub_14038f5c0
 *   0x140dd757b sub_140dd9270
 *   0x140dd7589 sub_140ddad20
 *   0x140dd7591 sub_140625220
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e465f0 u"Waiting for sound to decompress: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140dd73c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd73c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[236];
    uint64_t f0x128_64; /* pointer */
    uint64_t f0x130_64;
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd73c0_1) == 316, "");

struct class_141e483c8; /* likely: a class, its layout is in types.h */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd73c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_2749 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[44];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd73c0_32) == 144, "");

// 0x140dd73c0 sub_140dd73c0 (497 bytes)
// likely: the result (heuristic)
uint64_t sub_140dd73c0(struct class_141e483c8 *a1, struct s_140dd73c0_1 *a2)
{
    void *v1, *v6;
    uint32_t v2;
    uint64_t v3, v5;
    int32_t v4;
    struct s_140dd73c0_32 *v7;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[88];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x128_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 9)(v1) /* likely */ == 0) {
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_b8);
                v2 = *(uint32_u *)local_b0;
            } else {
                local_b8 = 0;
                *(uint32_u *)local_b0 = 16;
                *(uint32_u *)&local_b0[4] = 16;
                v3 = sub_140324c10(0, 32, 8) /* likely */;
                local_b8 = v3;
                v4 = *(uint32_u *)local_b0;
                if (v4 == 0) {
                    v2 = v4;
                } else {
                    memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                    v2 = *(uint32_u *)local_b0;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 775, u"Waiting for sound to decompress: %s", v2 != 0 ? local_b8 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_b0 = 0;
            v5 = local_b8;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
            }
            return 0;
        }
        v6 = (void *)a2->f0x128_64;
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1) /* likely */;
        }
        a2->f0x128_64 = 0;
    }
    v7 = (struct s_140dd73c0_32 *)sub_14038f5c0(144) /* likely */;
    shadow_1 = (uint64_t)v7;
    if (v7 != NULL) {
        v7->f0x0_64 = (uint64_t)a1;
        v7->f0x8_32 = 1;
        v7->f0x68_64 = 0;
        v7->f0x70_64 = 0;
        v7->f0x78_64 = 0;
        v7->f0x80_64 = 0;
        v7->f0x88_64 = 0;
        *(uint16_u *)local_a8 = 0;
        *(uint128_u *)&local_a8[2] = 0;
        *(uint128_u *)&local_a8[18] = 0;
        *(uint128_u *)&local_a8[34] = 0;
        *(uint128_u *)&local_a8[50] = 0;
        *(uint128_u *)&local_a8[66] = 0;
        *(uint32_u *)&local_a8[82] = 0;
        *(uint16_u *)&local_a8[86] = 0;
        *(uint128_u *)((void *)v7 + 16) = *(uint128_u *)local_a8;
        *(uint128_u *)((void *)v7 + 32) = *(uint128_u *)&local_a8[16];
        *(uint128_u *)&v7->f0x30_32 = *(uint128_u *)&local_a8[32];
        *(uint128_u *)((void *)v7 + 64) = *(uint128_u *)&local_a8[48];
        *(uint128_u *)((void *)v7 + 80) = *(uint128_u *)&local_a8[64];
        v7->f0x60_64 = *(uint64_u *)&local_a8[80];
    }
    v7->f0x28_64 = a2->f0x130_64;
    v7->f0x30_32 = a2->f0x138_32;
    a2->f0x130_64 = 0;
    sub_140dd9270(v7, 1, a2, 1);
    sub_140ddad20(a1, a2, v7);
    sub_140625220(a2);
    return (uint64_t)v7;
}
