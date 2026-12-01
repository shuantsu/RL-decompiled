/* sub_1418a9c80 @ 0x1418a9c80
 * 384 bytes, 9 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a9ce5 (indirect)
 *   0x1418a9d48 sub_1418d2730
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1418a9c80(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a9c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1492];
    union { uint32_t f0x5d4_32; float f0x5d4_f32; };
    union { uint32_t f0x5d8_32; float f0x5d8_f32; };
    union { uint32_t f0x5dc_32; float f0x5dc_f32; };
    union { uint32_t f0x5e0_32; float f0x5e0_f32; };
    union { uint32_t f0x5e4_32; float f0x5e4_f32; };
    union { uint32_t f0x5e8_32; float f0x5e8_f32; };
    uint8_t _pad_0x5ec[28];
    uint64_t f0x608_64; /* pointer */
    uint32_t f0x610_32;
    uint8_t _pad_0x614[324];
    uint64_t f0x758_64; /* pointer */
    uint64_t f0x760_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9c80_0) == 1896, "");

struct s_1418d2730_0; /* likely: accessed elsewhere (types.h) */

// 0x1418a9c80 sub_1418a9c80 (384 bytes)
// likely: the result (heuristic)
uint64_t sub_1418a9c80(struct s_1418a9c80_0 *a1)
{
    void *v1, *v6;
    int64_t v2;
    uint64_t v3, v4, v5, v7;

    a1->f0x5d4_32 = 0x7f7fffff;
    a1->f0x5d8_32 = 0x7f7fffff;
    a1->f0x5dc_32 = 0x7f7fffff;
    a1->f0x5e0_32 = 0xff7fffff;
    a1->f0x5e4_32 = 0xff7fffff;
    a1->f0x5e8_32 = 0xff7fffff;
    if (a1->f0x608_64 == 0) {
        v1 = *(ptr_u *)&g_1425578d0;
        a1->f0x608_64 = VCALL(v1, 2)(v1, 0x81f0, 0) /* likely */;
    }
    v2 = a1->f0x760_64 - a1->f0x758_64;
    a1->f0x610_32 = 0;
    if ((uint32_t)((uint64_t)v2 >> 3) == 0) {
        return v2 >> 3;
    }
    v3 = 0;
    v4 = 0;
    v5 = (uint32_t)((uint64_t)v2 >> 3);
    do {
        v6 = (void *)(a1->f0x608_64 + v3);
        v7 = sub_1418d2730(*(uint64_u *)(v4 + a1->f0x758_64), v6);
        if ((uint8_t)v7 != 0) {
            a1->f0x610_32 = a1->f0x610_32 + 1;
        }
        a1->f0x5d4_f32 = f32_min_x86(*(float_u *)v6, a1->f0x5d4_f32);
        a1->f0x5d8_f32 = f32_min_x86(*(float_u *)(v6 + 4), a1->f0x5d8_f32);
        a1->f0x5dc_f32 = f32_min_x86(*(float_u *)(v6 + 8), a1->f0x5dc_f32);
        a1->f0x5e0_f32 = f32_max_x86(*(float_u *)(v6 + 12), a1->f0x5e0_f32);
        a1->f0x5e4_f32 = f32_max_x86(*(float_u *)(v6 + 16), a1->f0x5e4_f32);
        a1->f0x5e8_f32 = f32_max_x86(*(float_u *)(v6 + 20), a1->f0x5e8_f32);
        v3 = v3 + 36;
        v4 = v4 + 8;
        v5 = v5 - 1;
    } while (v5 != 0);
    return v7;
}
