/* sub_1403dc820 @ 0x1403dc820
 * 266 bytes, 16 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dc830 (indirect)
 *   0x1403dc88f sub_1403a6150
 *   0x1403dc8b0 sub_1403ad9a0
 *   0x1403dc8bc sub_1403ae6f0
 *   0x1403dc8cb sub_140338d40
 *   0x1403dc8e8 sub_1403ad9a0
 *   0x1403dc8f4 sub_1403ae6f0
 *   0x1403dc903 sub_140338d40
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: i32@rax sub_1403dc820(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403dc820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[60];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[4];
    uint64_t f0x84_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dc820_0) == 140, "");

struct s_1403dc820_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dc820_32) == 8, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140338d40_0; /* likely: accessed elsewhere (types.h) */

// 0x1403dc820 sub_1403dc820 (266 bytes)
// likely: the result (heuristic)
int32_t sub_1403dc820(struct s_1403dc820_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_1403dc820_32 *v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((int32_t)VCALL(a1, 108)(a1) /* likely */ < 1) {
        return 0;
    }
    if (a1->f0x84_64 == 0) {
        v1 = a1->f0x78_64;
        if ((v1 & 0x80001000) == 4096 || (v1 >> 13) & 1) {
            return 0;
        }
    }
    if (a1->f0x38_32 == -1) {
        v2 = (struct s_1403dc820_32 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v2 = (void *)a1 + 72;
    }
    if (v2->f0x0_64 == 677) {
        v3 = *(uint64_u *)&g_142471e78;
        if (v3 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v3 = *(uint64_u *)&g_142471e78;
        }
        if (sub_140338d40(a1) == v3) {
            return 0;
        }
    }
    v4 = *(uint64_u *)&g_142471e78;
    if (v4 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v4 = *(uint64_u *)&g_142471e78;
    }
    if (sub_140338d40(a1) != v4) {
        return 1;
    }
    return 0;
}
